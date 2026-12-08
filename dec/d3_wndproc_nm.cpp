// NM 008E1A70: orig 1071 B, ours 1047 B; window proc switch (cWndTarget); -2%
#include <new>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
template <int N> struct Idx {};
template <int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template <class B> struct Pad<0, B> : B {};
struct W0 { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

typedef void *HWND_; typedef void *HDC_;
struct RECT_ { long left, top, right, bottom; };
struct PAINTSTRUCT_ { HDC_ hdc; int fErase; RECT_ rcPaint; int fRestore; int fIncUpdate; unsigned char rgb[32]; };
struct MINMAXINFO_ { long ptReserved[2]; long ptMaxSize[2]; long ptMaxPos[2]; long ptMinTrack[2]; long ptMaxTrack[2]; };
extern "C" {
__declspec(dllimport) int __stdcall KillTimer(HWND_, unsigned);
__declspec(dllimport) HDC_ __stdcall GetDC(HWND_);
__declspec(dllimport) int __stdcall ReleaseDC(HWND_, HDC_);
__declspec(dllimport) int __stdcall GetDeviceCaps(HDC_, int);
__declspec(dllimport) HDC_ __stdcall BeginPaint(HWND_, PAINTSTRUCT_ *);
__declspec(dllimport) int __stdcall EndPaint(HWND_, const PAINTSTRUCT_ *);
__declspec(dllimport) void *__stdcall GetMenu(HWND_);
__declspec(dllimport) long __stdcall GetWindowLongA(HWND_, int);
__declspec(dllimport) int __stdcall AdjustWindowRect(RECT_ *, unsigned long, int);
__declspec(dllimport) int __stdcall IsIconic(HWND_);
__declspec(dllimport) int __stdcall GetClientRect(HWND_, RECT_ *);
__declspec(dllimport) HWND_ __stdcall GetFocus();
__declspec(dllimport) int __stdcall InvalidateRect(HWND_, const RECT_ *, int);
}
extern uint8_t gB623E8;   // 0x00B623E8
extern uint8_t gB623E9;   // 0x00B623E9
void *newSvc(unsigned n);   // 0x005E55E0 (operator new)

struct cDrvIf : Pad<1, W0>   // [this+0x384] (names inferred)
{
	virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0;
	virtual int v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual bool v12() = 0;
	virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0;
	virtual bool v19(int a) = 0;
};
struct cMsgIf : W0 { virtual bool v3() = 0; virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0;
	virtual int v10(HWND_ h, int w, int hh, int bits, int fs) = 0; };
struct cMsgObj { cMsgObj(); char pad[0x78]; };   // 0x008F4110
typedef long (__stdcall *WNDPROC_)(HWND_, unsigned, unsigned, long);

struct cWndTarget
{
	long Fn8E1A70(HWND_ hwnd, unsigned msg, unsigned wParam, long lParam);
	bool Fn8E12E0();                            // 0x008E12E0
	void Fn8E18E0(int l, int t, int w, int h, int z);   // 0x008E18E0
	void Fn8DC300();                            // 0x008DC300
	void Fn8DCD80();                            // 0x008DCD80
};

#pragma code_seg(".text$008E1A70")
long cWndTarget::Fn8E1A70(HWND_ hwnd, unsigned msg, unsigned wParam, long lParam)
{
	switch (msg)
	{
	case 0x02:
		KillTimer(hwnd, 0x39a6);
		break;
	case 0x05:
		if (wParam != 1 && gB623E9 && !FLD(uint8_t, 0x3d0))
		{
			unsigned w = ((uint16_t)lParam + 3) & 0xfffffffc;
			unsigned h = (unsigned)lParam >> 16;
			if (FLD(uint32_t, 0x3b4) != w || FLD(uint32_t, 0x3b8) != h)
			{
				FLD(uint32_t, 0x3b8) = h;
				FLD(uint32_t, 0x3b4) = w;
				Fn8E12E0();
			}
		}
		break;
	case 0x0f:
	{
		PAINTSTRUCT_ ps;
		BeginPaint(hwnd, &ps);
		Fn8E18E0(ps.rcPaint.left, ps.rcPaint.top, ps.rcPaint.right - ps.rcPaint.left, ps.rcPaint.bottom - ps.rcPaint.top, 0);
		EndPaint(hwnd, &ps);
		if (FLD(uint8_t, 0x398))
			return 0;
	}
	case 0x06:
		if ((uint16_t)wParam == 0)
			break;
		FLD(uint8_t, 0x398) = 0;
		InvalidateRect(hwnd, 0, 0);
		break;
	case 0x14:
		return 1;
	case 0x1c:
		if (wParam && !gB623E8)
		{
			cDrvIf *d = FLD(cDrvIf *, 0x384);
			if (d->v12() && !d->v9())
			{
				HDC_ dc = GetDC(hwnd);
				if (FLD(uint8_t, 0x3d0) || GetDeviceCaps(dc, 0x18) < 0)
				{
					cMsgObj *mo = (cMsgObj *)newSvc(0x78);
					if (mo)
						new (mo) cMsgObj();
					cMsgIf *m = (cMsgIf *)mo;
					m->AddRef();
					if (FLD(uint8_t, 0x3d0))
						d->v11();
					if (!FLD(uint8_t, 0x388))
						m->v5();
					bool ok = false;
					if (m->v3())
					{
						if (m->v10(hwnd, FLD(int, 0x3b4), FLD(int, 0x3b8), FLD(int, 0x3bc), FLD(uint8_t, 0x3d0)) == 0)
						{
							d->v4();
							Fn8DC300();
							Fn8DCD80();
							ok = true;
						}
					}
					if (!ok && FLD(uint8_t, 0x3d0))
						FLD(cMsgIf *, 0x384)->v10(hwnd, FLD(int, 0x3b4), FLD(int, 0x3b8), FLD(int, 0x3bc), FLD(uint8_t, 0x3d0));
					m->Release();
				}
				ReleaseDC(hwnd, dc);
			}
		}
		break;
	case 0x24:
		if (gB623E9)
			break;
		{
			RECT_ r;
			r.left = 0;
			r.top = 0;
			r.right = FLD(int, 0x3b4);
			r.bottom = FLD(int, 0x3b8);
			AdjustWindowRect(&r, GetWindowLongA(hwnd, -16), GetMenu(hwnd) != 0);
			MINMAXINFO_ *mm = (MINMAXINFO_ *)lParam;
			long w = r.right - r.left;
			long h = r.bottom - r.top;
			mm->ptMaxSize[0] = w;
			mm->ptMinTrack[0] = w;
			mm->ptMaxTrack[0] = w;
			mm->ptMaxSize[1] = h;
			mm->ptMinTrack[1] = h;
			mm->ptMaxTrack[1] = h;
		}
		return 0;
	case 0x113:
		if (wParam == 0x39a6)
		{
			if (GetFocus() == hwnd && Fn8E12E0())
				KillTimer(FLD(HWND_, 0x38c), 0x39a6);
			return 0;
		}
		break;
	case 0x232:
		if (!IsIconic(hwnd) && !FLD(uint8_t, 0x3d0) && gB623E9)
		{
			RECT_ rc;
			GetClientRect(hwnd, &rc);
			FLD(uint32_t, 0x3b8) = rc.bottom;
			FLD(uint32_t, 0x3b4) = (rc.right + 3) & 0xfffffffc;
			Fn8E12E0();
		}
		break;
	case 0x30f:
	case 0x311:
		if (msg == 0x311 && wParam == (unsigned)hwnd)
			break;
		if (FLD(cDrvIf *, 0x384)->v19(0))
			InvalidateRect(hwnd, 0, 0);
		break;
	}
	return FLD(WNDPROC_, 0x39c)(hwnd, msg, wParam, lParam);
}
#pragma code_seg()
