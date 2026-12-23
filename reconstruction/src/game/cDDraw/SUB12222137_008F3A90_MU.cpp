// A GDI/DrawDib back-buffer window helper (vtable 0x00ACC9D0 neighbours; names inferred).
#include <vector>
#include <string.h>
#include "cRZRefCount.h"

template<int N> struct Idx_008F3A90 {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008F3A90<N>) = 0; };
template<> struct Fill<0> {};

extern "C"
{
	__declspec(dllimport) int __stdcall GetVersionExA_008F3A90(void *v);
	__declspec(dllimport) void *__stdcall GetDC_008F3A90(void *hwnd);
	__declspec(dllimport) int __stdcall ReleaseDC_008F3A90(void *hwnd, void *hdc);
	__declspec(dllimport) int __stdcall GetDeviceCaps_008F3A90(void *hdc, int index);
	__declspec(dllimport) int __stdcall GetSystemMetrics_008F3A90(int index);
	__declspec(dllimport) int __stdcall EnumDisplaySettingsA_008F3A90(const char *dev, uint32_t mode, void *dm);
	__declspec(dllimport) long __stdcall ChangeDisplaySettingsA_008F3A90(void *dm, uint32_t flags);
	__declspec(dllimport) void *__stdcall CreateCompatibleDC_008F3A90(void *hdc);
	__declspec(dllimport) void *__stdcall CreateDIBSection_008F3A90(void *hdc, const void *bmi, uint32_t usage, void **bits, void *section, uint32_t offset);
	__declspec(dllimport) void *__stdcall SelectObject_008F3A90(void *hdc, void *obj);
	__declspec(dllimport) int __stdcall DeleteObject_008F3A90(void *obj);
	__declspec(dllimport) int __stdcall DeleteDC_008F3A90(void *hdc);
	__declspec(dllimport) int __stdcall GdiFlush_008F3A90();
	__declspec(dllimport) int __stdcall SetStretchBltMode_008F3A90(void *hdc, int mode);
	__declspec(dllimport) int __stdcall BitBlt(void *hdc, int x, int y, int w, int h, void *src, int sx, int sy, uint32_t rop);
	__declspec(dllimport) void *__stdcall LoadLibraryA_008F3A90(const char *name);
	__declspec(dllimport) int __stdcall FreeLibrary_008F3A90(void *mod);
	__declspec(dllimport) void *__stdcall GetProcAddress_008F3A90(void *mod, const char *name);
	__declspec(dllimport) int __stdcall GetClientRect_008F3A90(void *hwnd, void *rc);
	__declspec(dllimport) int __stdcall ClientToScreen_008F3A90(void *hwnd, void *pt);
}

struct sOSVersion_008F3A90   // OSVERSIONINFOA
{
	uint32_t size, major, minor, build, platform;
	char text[128];
};
struct sBmi_008F3A90
{
	uint32_t biSize, biWidth, biHeight;
	uint16_t biPlanes, biBitCount;
	uint32_t biCompression, biSizeImage, biXPels, biYPels, biClrUsed, biClrImportant;
};
struct sDevMode_008F3A90
{
	char name[0x24];
	uint16_t dmSize, dmDriverExtra;
	uint32_t dmFields;
	char pad[0x68 - 0x2c];
	uint32_t bpp, pelsW, pelsH;
	char pad2[0x28];
};
struct sSurf_008F3A90
{
	char *bits;
	int pitch, w, h, bpp;
	uint32_t rmask, gmask, bmask, amask;
};

bool IsWin95Dib_008F3A90();
extern int gDibIsWin95_008F3A90;   // 0x00B623EC (0 unknown, 1 yes, 2 no)

struct sMode_008F3A90 { uint32_t index; uint32_t w, h, bpp, d4, d5, d6, d7; bool full, x21, ok, x23; uint32_t d9, d10, d11, d12; };   // 0x34 bytes

class cBackBufIf_008F3A90
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool EnumModes_008F3A90() = 0;
	virtual int GetModeCount_008F3A90() = 0;
	virtual void GetMode_008F3A90(int idx, sMode_008F3A90 *out) = 0;
	virtual int v9_008F3A90() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, bool fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13_008F3A90() = 0;
	virtual int v14_008F3A90() = 0;
	virtual bool Lock(sSurf_008F3A90 *out) = 0;
	virtual void v16_008F3A90() = 0;
	virtual int v17_008F3A90() = 0;
	virtual void v18_008F3A90(int a) = 0;
	virtual bool Realize_008F3A90(bool a) = 0;
	virtual bool v20_008F3A90() = 0;
	virtual bool Draw_008F3A90(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll_008F3A90() = 0;
};

class cDib_008F3A90 : public cBackBufIf_008F3A90, public cRZRefCount
{
public:
	cDib_008F3A90();
	~cDib_008F3A90();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init() { return true; }
	virtual void Shutdown();
	virtual void Reset() {}
	virtual bool EnumModes_008F3A90();
	virtual int GetModeCount_008F3A90();
	virtual void GetMode_008F3A90(int idx, sMode_008F3A90 *out);
	virtual int v9_008F3A90() { return 0; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen();
	virtual bool v13_008F3A90() { return false; }
	virtual int v14_008F3A90() { return 1; }
	virtual bool Lock(sSurf_008F3A90 *out);
	virtual void v16_008F3A90() {}
	virtual int v17_008F3A90() { return (int)hdcMem; }
	virtual void v18_008F3A90(int a) {}
	virtual bool Realize_008F3A90(bool a);
	virtual bool v20_008F3A90() { return true; }
	virtual bool Draw_008F3A90(int x, int y, int cw, int ch);
	virtual bool DrawAll_008F3A90() { return Draw_008F3A90(0, 0, w, h); }
	void* hwnd;
	void* hdc;
	void* hdcMem;
	void* hbm;
	void* hold;
	char* bits;
	int w;
	int h;
	bool modeChanged;
	bool ddLoaded;
	char pad2E[0x2];
	void* hmod;
	void* hdd;
	void* pOpen;
	void* pDraw;
	void* pClose;
	void* pReal;
	sBmi_008F3A90 bmi;
	sDevMode_008F3A90 dm;
	std::vector<sMode_008F3A90> modes;
};

struct IClip_008F3A90
{
	virtual void g0_008F3A90();
	virtual void g1_008F3A90();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F3A90();
	virtual void g4_008F3A90();
	virtual void g5_008F3A90();
	virtual void g6_008F3A90();
	virtual void g7_008F3A90();
	virtual long __stdcall SetHWnd(unsigned long,void*);
};
struct ISurf_008F3A90
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F3A90();
	virtual void g4_008F3A90();
	virtual long __stdcall Blt_008F3A90(void*,ISurf_008F3A90*,void*,unsigned long,void*);
	virtual void g6_008F3A90();
	virtual void g7_008F3A90();
	virtual void g8_008F3A90();
	virtual void g9_008F3A90();
	virtual void g10_008F3A90();
	virtual long __stdcall Flip_008F3A90(void*,unsigned long);
	virtual long __stdcall GetAttachedSurface_008F3A90(uint32_t*,void**);
	virtual void g13_008F3A90();
	virtual void g14_008F3A90();
	virtual void g15_008F3A90();
	virtual void g16_008F3A90();
	virtual long __stdcall GetDC_008F3A90(void**);
	virtual void g18_008F3A90();
	virtual void g19_008F3A90();
	virtual void g20_008F3A90();
	virtual long __stdcall GetPixelFormat(void*);
	virtual void g22_008F3A90();
	virtual void g23_008F3A90();
	virtual long __stdcall IsLost_008F3A90();
	virtual long __stdcall Lock(void*,void*,unsigned long,void*);
	virtual long __stdcall ReleaseDC_008F3A90(void*);
	virtual long __stdcall Restore();
	virtual long __stdcall SetClipper(IClip_008F3A90*);
	virtual void g29_008F3A90();
	virtual void g30_008F3A90();
	virtual void g31_008F3A90();
	virtual long __stdcall Unlock(void*);
};
struct IDD_008F3A90
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual void g1_008F3A90();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F3A90();
	virtual void g4_008F3A90();
	virtual long __stdcall CreateClipper_008F3A90(unsigned long,IClip_008F3A90**,void*);
	virtual long __stdcall CreateSurface(void*,ISurf_008F3A90**,void*);
	virtual void g7_008F3A90();
	virtual long __stdcall EnumDisplayModes_008F3A90(unsigned long, void*, void*, void*);
	virtual void g9_008F3A90();
	virtual void g10_008F3A90();
	virtual long __stdcall GetCaps(void*,void*);
	virtual void g12_008F3A90();
	virtual void g13_008F3A90();
	virtual void g14_008F3A90();
	virtual void g15_008F3A90();
	virtual void g16_008F3A90();
	virtual void g17_008F3A90();
	virtual void g18_008F3A90();
	virtual long __stdcall RestoreDisplayMode_008F3A90();
	virtual long __stdcall SetCooperativeLevel(void*,unsigned long);
	virtual long __stdcall SetDisplayMode(unsigned long,unsigned long,unsigned long,unsigned long,unsigned long);
};
struct sDDSD_008F3A90
{
	uint32_t dwSize, dwFlags, dwHeight, dwWidth, lPitch, dwBackBufferCount, dwRefresh, dwAlphaBitDepth, dwReserved;
	void *lpSurface;
	uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, pfBpp, pfR, pfG, pfB, pfA;
	uint32_t caps;
};
struct sDDCaps2_008F3A90 { uint32_t dwSize, dwCaps; char rest[0x178]; };
struct sRect_008F3A90 { int l, t, r, b; };
struct sDDCaps_008F3A90 { uint32_t dwSize, dwCaps; char pad[0x17c - 8]; };
struct sDDPF_008F3A90 { uint32_t size, flags, fourcc, bpp, r, g, b, a; };

class cDDraw_008F3A90 : public cBackBufIf_008F3A90, public cRZRefCount
{
public:
	cDDraw_008F3A90();
	~cDDraw_008F3A90();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset() { b33 = false; }
	virtual bool EnumModes_008F3A90();
	virtual int GetModeCount_008F3A90();
	virtual void GetMode_008F3A90(int idx, sMode_008F3A90 *out);
	virtual int v9_008F3A90() { return (int)dd; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen() { return primary != 0; }
	virtual bool v13_008F3A90() { return flip; }
	virtual int v14_008F3A90() { return nBuf; }
	virtual bool Lock(sSurf_008F3A90 *out);
	virtual void v16_008F3A90();
	virtual int v17_008F3A90();
	virtual void v18_008F3A90(int a);
	virtual bool Realize_008F3A90(bool a) { return false; }
	virtual bool v20_008F3A90();
	virtual bool Draw_008F3A90(int x, int y, int cw, int ch);
	virtual bool DrawAll_008F3A90() { return Draw_008F3A90(0, 0, w, h); }
	bool CreateSurfaces_008F3A90(int n);
	bool CreateBack_008F3A90();
	bool EnumModes2_008F3A90();
	void* hmod;
	void* pDDCreate;
	void* pClipCreate;
	void* hwnd;
	IDD_008F3A90* dd;
	IClip_008F3A90* clipper;
	ISurf_008F3A90* primary;
	ISurf_008F3A90* back;
	ISurf_008F3A90* cur;
	bool modeSet;
	bool b31;
	bool flip;
	bool b33;
	int nBuf;
	sDDPF_008F3A90 pf;
	int w;
	int h;
	uint32_t lockFlags;
	std::vector<sMode_008F3A90> modes;
	uint32_t maxW, maxH;
};




#pragma code_seg(".text$008F3A90")
int cDDraw_008F3A90::Open(void *window, int width, int height, int bitsPerPixel, bool fullscreen)
{
	Close();
	w = width;
	h = height;
	bool canFlip = false;
	sDDCaps_008F3A90 caps = { sizeof(sDDCaps_008F3A90) };
	lockFlags = 0x801;
	hwnd = window;
	if (dd->GetCaps(&caps, 0) >= 0 && !(caps.dwCaps & 0x2000000))
		canFlip = true;
	if (!fullscreen)
	{
		if (dd->SetCooperativeLevel(0, 8) < 0)
		{
			Close();
			return 1;
		}
		if (((long(__stdcall *)(unsigned long, IClip_008F3A90 **, void *))pClipCreate)(0, &clipper, 0) < 0)
		{
			Close();
			return 2;
		}
		clipper->SetHWnd(0, window);
		if (!CreateSurfaces_008F3A90(1))
		{
			Close();
			return 2;
		}
		primary->SetClipper(clipper);
		if (!CreateBack_008F3A90())
		{
			Close();
			return 2;
		}
		b31 = true;
	}
	else
	{
		if (dd->SetCooperativeLevel(window, 0x11) < 0)
		{
			Close();
			return 1;
		}
		if (dd->SetDisplayMode(w, h, bitsPerPixel, 0, 0) < 0)
		{
			Close();
			return 2;
		}
		modeSet = true;
		if (canFlip && b33)
		{
			if (!CreateSurfaces_008F3A90(3))
			{
				Close();
				return 2;
			}
			b31 = false;
		}
		else
		{
			if (!CreateSurfaces_008F3A90(1) || !CreateBack_008F3A90())
			{
				Close();
				return 2;
			}
			b31 = true;
		}
	}
	memset(&pf, 0, sizeof(pf));
	pf.size = 0x20;
	if (primary->GetPixelFormat(&pf) < 0)
	{
		Close();
		return 2;
	}
	if (pf.flags & 0x1838)
	{
		Close();
		return 2;
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
