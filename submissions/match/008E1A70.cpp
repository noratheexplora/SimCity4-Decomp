// Software rasterizer: window procedure of the window-owning GDI driver
// (class layout as in SWWinDrv77.cpp; names inferred).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int i32;

struct sRect77 { i32 l, t, r, b; };
struct sPaint77 { void *hdc; int erase; sRect77 paint; int restore; int incUpdate; u8 reserved[32]; };
struct sMinMax77 { i32 reserved[2]; i32 maxSize[2]; i32 maxPos[2]; i32 minTrack[2]; i32 maxTrack[2]; };

extern "C"
{
	__declspec(dllimport) int __stdcall KillTimer(void *hwnd, u32 id);
	__declspec(dllimport) void *__stdcall GetDC(void *hwnd);
	__declspec(dllimport) int __stdcall ReleaseDC(void *hwnd, void *dc);
	__declspec(dllimport) int __stdcall GetDeviceCaps(void *dc, int index);
	__declspec(dllimport) void *__stdcall BeginPaint(void *hwnd, sPaint77 *ps);
	__declspec(dllimport) int __stdcall EndPaint(void *hwnd, const sPaint77 *ps);
	__declspec(dllimport) void *__stdcall GetMenu(void *hwnd);
	__declspec(dllimport) long __stdcall GetWindowLongA(void *hwnd, int index);
	__declspec(dllimport) int __stdcall AdjustWindowRect(sRect77 *rc, u32 style, int menu);
	__declspec(dllimport) int __stdcall IsIconic(void *hwnd);
	__declspec(dllimport) int __stdcall GetClientRect(void *hwnd, sRect77 *rc);
	__declspec(dllimport) void *__stdcall GetFocus();
	__declspec(dllimport) int __stdcall InvalidateRect(void *hwnd, const sRect77 *rc, int erase);
}

extern u8 gB623E8;   // 0x00B623E8
extern u8 gB623E9;   // 0x00B623E9 (windowed mode)

// The DIB back buffer interface (see f33_dib.cpp); only the slots used here.
class cBackBufIf77
{
public:
	virtual bool QueryInterface(u32 iid, void **ppv) = 0;
	virtual u32 AddRef() = 0;
	virtual u32 Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool v6() = 0;
	virtual int v7() = 0;
	virtual void v8(int, void *) = 0;
	virtual int v9() = 0;
	virtual int Open(void *hwnd, int w, int h, int bpp, u8 fullscreen) = 0;
	virtual void Close() = 0;
	virtual bool IsOpen() = 0;
	virtual bool v13() = 0;
	virtual int v14() = 0;
	virtual bool Lock(void *out) = 0;
	virtual void v16() = 0;
	virtual int v17() = 0;
	virtual void v18(int a) = 0;
	virtual bool Realize(bool a) = 0;
};

// the DirectDraw back buffer (BackBufferDib.cpp), 0x78 bytes
class cDDraw
{
public:
	cDDraw();   // 0x008F4110
	char pad_0x00[0x78];
};

// reference holder: the constructor AddRefs (0x004F20C0), assignment swaps references (0x0054DB10)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q) q->AddRef();
			p = q;
			if (old) old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	T *p;
};

typedef long (__stdcall *tWndProc77)(void *hwnd, u32 msg, u32 wParam, long lParam);

class cWinDrv77
{
public:
	char pad_0x000[0x384];
	cRZAutoRefCount<cBackBufIf77> device;   // +0x384
	u8 keepDevice, deviceOpen;
	u8 pad2[2];
	void *hwnd;             // +0x38c
	u8 pad3[0x398 - 0x390];
	u8 flag398;
	u8 pad3b[0x39c - 0x399];
	tWndProc77 windowProc;    // +0x39c
	u8 pad3c[0x3b4 - 0x3a0];
	u32 width, height, bitsPerPixel;   // +0x3b4
	u8 pad4[0x3d0 - 0x3c0];
	u8 fullscreen;          // +0x3d0
	bool Reopen();          // 0x008E12E0
	void Present(i32 x, i32 y, i32 w, i32 h, bool useList);   // 0x008E18E0
	void ResetSurfaces();   // 0x008DC300
	void ReleaseSurfaces(); // 0x008DCD80
	long WndProc(void *wnd, u32 msg, u32 wParam, long lParam);
};

#pragma code_seg(".text$008E1A70")
long cWinDrv77::WndProc(void *wnd, u32 msg, u32 wParam, long lParam)
{
	switch (msg)
	{
	case 0x02:   // WM_DESTROY
		KillTimer(wnd, 0x39a6);
		break;
	case 0x05:   // WM_SIZE
		if (wParam != 1 && gB623E9 && !fullscreen)
		{
			u32 newWidth = ((u16)lParam + 3) & ~3u;
			u32 newHeight = (u32)lParam >> 16;
			if (width != newWidth || height != newHeight)
			{
				height = newHeight;
				width = newWidth;
				Reopen();
			}
		}
		break;
	case 0x1c:   // WM_ACTIVATEAPP
		if (wParam && !gB623E8 && device->IsOpen() && !device->v9())
		{
			void *dc = GetDC(wnd);
			if (fullscreen || GetDeviceCaps(dc, 0x18) < 0)
			{
				cRZAutoRefCount<cBackBufIf77> holder((cBackBufIf77 *)new cDDraw);
				if (fullscreen)
					device->Close();
				if (!keepDevice)
					holder->Reset();
				if (holder->Init() && holder->Open(wnd, width, height, bitsPerPixel, fullscreen) == 0)
				{
					device->Shutdown();
					device = holder;
					ResetSurfaces();
					ReleaseSurfaces();
				}
				else if (fullscreen)
					device->Open(wnd, width, height, bitsPerPixel, fullscreen);
			}
			ReleaseDC(wnd, dc);
		}
		break;
	case 0x14:   // WM_ERASEBKGND
		return 1;
	case 0x0f:   // WM_PAINT
	{
		sPaint77 ps;
		BeginPaint(wnd, &ps);
		Present(ps.paint.l, ps.paint.t, ps.paint.r - ps.paint.l, ps.paint.b - ps.paint.t, false);
		EndPaint(wnd, &ps);
		if (flag398)
			return 0;
	}
	case 0x06:   // WM_ACTIVATE
		if ((u16)wParam == 0)
			break;
		flag398 = 0;
		InvalidateRect(wnd, 0, 0);
		break;
	case 0x24:   // WM_GETMINMAXINFO
		if (gB623E9)
			break;
		{
			sRect77 rc;
			rc.l = 0;
			rc.t = 0;
			rc.r = width;
			rc.b = height;
			AdjustWindowRect(&rc, GetWindowLongA(wnd, -16), GetMenu(wnd) != 0);
			sMinMax77 *info = (sMinMax77 *)lParam;
			i32 frameWidth = rc.r - rc.l;
			i32 frameHeight = rc.b - rc.t;
			info->maxSize[0] = frameWidth;
			info->minTrack[0] = frameWidth;
			info->maxTrack[0] = frameWidth;
			info->maxSize[1] = frameHeight;
			info->minTrack[1] = frameHeight;
			info->maxTrack[1] = frameHeight;
		}
		return 0;
	case 0x100:  // WM_KEYDOWN
		// The binary keeps this case (sub eax, 0x100; je at 0x008E1D75) and jumps straight to the call below. A case with
		// nothing but a break leaves no compare (181 rows differ). What stood here is not known: an if without a body or
		// an unused local gives the same bytes as this goto (used the same way in the merged 0x007A65D0, case 0).
		goto callPrevious;
	case 0x113:  // WM_TIMER
		if (wParam == 0x39a6)
		{
			if (GetFocus() == wnd && Reopen())
				KillTimer(hwnd, 0x39a6);
			return 0;
		}
		break;
	case 0x232:  // WM_EXITSIZEMOVE
		if (!IsIconic(wnd) && !fullscreen && gB623E9)
		{
			sRect77 rc;
			GetClientRect(wnd, &rc);
			width = (rc.r + 3) & ~3;
			height = rc.b;
			Reopen();
		}
		break;
	case 0x311:  // WM_PALETTECHANGED
		if (wParam == (u32)wnd)
			break;
	case 0x30f:  // WM_QUERYNEWPALETTE
		if (device->Realize(false))
			InvalidateRect(wnd, 0, 0);
		break;
	}
callPrevious:
	// read into a register before the four pushes (0x008E1E51) and called through it (0x008E1E5B)
	tWndProc77 proc = windowProc;
	return proc(wnd, msg, wParam, lParam);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
