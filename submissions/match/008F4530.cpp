// A GDI/DrawDib back-buffer window helper (vtable 0x00ACC9D0 neighbours; names inferred).
#include <vector>
#include <string.h>
#include "cRZRefCount.h"

struct sSurf
{
	char *bits;
	int pitch, w, h, bpp;
	uint32_t rmask, gmask, bmask, amask;
};

struct sMode { uint32_t index; uint32_t w, h, bpp, d4, d5, d6, d7; bool full, x21, ok, x23; uint32_t d9, d10, d11, d12; };   // 0x34 bytes

class cBackBufIf
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool EnumModes() = 0;
	virtual int GetModeCount() = 0;
	virtual void GetMode(int idx, sMode *out) = 0;
	virtual int v9() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, bool fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13() = 0;
	virtual int v14() = 0;
	virtual bool Lock(sSurf *out) = 0;
	virtual void v16() = 0;
	virtual int v17() = 0;
	virtual void v18(int a) = 0;
	virtual bool Realize(bool a) = 0;
	virtual bool v20() = 0;
	virtual bool Draw(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll() = 0;
};

struct IClip
{
	virtual void g0();
	virtual void g1();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual void g5();
	virtual void g6();
	virtual void g7();
	virtual long __stdcall SetHWnd(unsigned long,void*);
};
struct ISurf
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual long __stdcall Blt(void*,ISurf*,void*,unsigned long,void*);
	virtual void g6();
	virtual void g7();
	virtual void g8();
	virtual void g9();
	virtual void g10();
	virtual long __stdcall Flip(void*,unsigned long);
	virtual long __stdcall GetAttachedSurface(uint32_t*,void**);
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual long __stdcall GetDC(void**);
	virtual void g18();
	virtual void g19();
	virtual void g20();
	virtual long __stdcall GetPixelFormat(void*);
	virtual void g22();
	virtual void g23();
	virtual long __stdcall IsLost();
	virtual long __stdcall Lock(void*,void*,unsigned long,void*);
	virtual long __stdcall ReleaseDC(void*);
	virtual long __stdcall Restore();
	virtual long __stdcall SetClipper(IClip*);
	virtual void g29();
	virtual void g30();
	virtual void g31();
	virtual long __stdcall Unlock(void*);
};
struct IDD
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual void g1();
	virtual unsigned long __stdcall Release();
	virtual void g3();
	virtual void g4();
	virtual long __stdcall CreateClipper(unsigned long,IClip**,void*);
	virtual long __stdcall CreateSurface(void*,ISurf**,void*);
	virtual void g7();
	virtual long __stdcall EnumDisplayModes(unsigned long, void*, void*, void*);
	virtual void g9();
	virtual void g10();
	virtual long __stdcall GetCaps(void*,void*);
	virtual void g12();
	virtual void g13();
	virtual void g14();
	virtual void g15();
	virtual void g16();
	virtual void g17();
	virtual void g18();
	virtual long __stdcall RestoreDisplayMode();
	virtual long __stdcall SetCooperativeLevel(void*,unsigned long);
	virtual long __stdcall SetDisplayMode(unsigned long,unsigned long,unsigned long,unsigned long,unsigned long);
};
struct sDDSD
{
	uint32_t dwSize, dwFlags, dwHeight, dwWidth, lPitch, dwBackBufferCount, dwRefresh, dwAlphaBitDepth, dwReserved;
	void *lpSurface;
	uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, pfBpp, pfR, pfG, pfB, pfA;
	uint32_t caps;
};
struct sRect { int l, t, r, b; };
struct sDDCaps { uint32_t dwSize, dwCaps; char pad[0x17c - 8]; };
struct sDDPF { uint32_t size, flags, fourcc, bpp, r, g, b, a; };

class cDDraw : public cBackBufIf, public cRZRefCount
{
public:
	cDDraw();
	~cDDraw();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset() { b33 = false; }
	virtual bool EnumModes();
	virtual int GetModeCount();
	virtual void GetMode(int idx, sMode *out);
	virtual int v9() { return (int)dd; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen() { return primary != 0; }
	virtual bool v13() { return flip; }
	virtual int v14() { return nBuf; }
	virtual bool Lock(sSurf *out);
	virtual void v16();
	virtual int v17();
	virtual void v18(int a);
	virtual bool Realize(bool a) { return false; }
	virtual bool v20();
	virtual bool Draw(int x, int y, int cw, int ch);
	virtual bool DrawAll() { return Draw(0, 0, w, h); }
	bool CreateSurfaces(int n);
	bool CreateBack();
	bool EnumModes2();
	void* hmod;
	void* pDDCreate;
	void* pClipCreate;
	void* hwnd;
	IDD* dd;
	IClip* clipper;
	ISurf* primary;
	ISurf* back;
	ISurf* cur;
	bool modeSet;
	bool b31;
	bool flip;
	bool b33;
	int nBuf;
	sDDPF pf;
	int w;
	int h;
	uint32_t lockFlags;
	std::vector<sMode> modes;
	uint32_t maxW, maxH;
};


// Display mode callback: keeps each 16, 24 or 32 bit RGB mode with a known channel layout once as a full screen
// mode, and the ones that fit the desktop once more as a window size.
#pragma code_seg(".text$008F4530")
long __stdcall DDEnumCb(sDDSD *desc, cDDraw *self)
{
	sMode mode;
	mode.w = desc->dwWidth;
	mode.h = desc->dwHeight;
	if (!(desc->pfFlags & 0x40))
		return 1;
	mode.bpp = desc->pfBpp;
	mode.d5 = desc->pfR;
	mode.d6 = desc->pfG;
	mode.d7 = desc->pfB;
	mode.d4 = desc->pfA;
	switch (mode.bpp)
	{
	case 16:
		if ((mode.d5 != 0x7c00 || mode.d6 != 0x3e0 || mode.d7 != 0x1f) && (mode.d5 != 0xf800 || mode.d6 != 0x7e0 || mode.d7 != 0x1f))
			return 1;
		break;
	case 24:
		if (mode.d5 != 0xff0000 || mode.d6 != 0xff00 || mode.d7 != 0xff)
			return 1;
		// falls through (no break): the binary has a separate block for 24 and 32; with a break, in any case order, cl shares one
	case 32:
		if (mode.d5 != 0xff0000 || mode.d6 != 0xff00 || mode.d7 != 0xff)
			return 1;
		break;
	}
	mode.d4 = 0;
	if (mode.bpp == 16)
	{
		mode.d4 = 1;
		mode.d5 = 0xf800;
		mode.d6 = 0x7c0;
		mode.d7 = 0x3e;
	}
	mode.full = true;
	mode.ok = true;
	for (uint32_t i = 0; i < self->modes.size(); i++)
	{
		if (self->modes[i].w == mode.w && self->modes[i].h == mode.h && self->modes[i].bpp == mode.bpp && self->modes[i].full)
			return 1;
	}
	self->modes.push_back(mode);
	if (desc->dwWidth > self->maxW || desc->dwHeight > self->maxH)
		return 1;
	mode.w = desc->dwWidth;
	mode.h = desc->dwHeight;
	mode.full = false;
	mode.ok = false;
	for (uint32_t i = 0; i < self->modes.size(); i++)
	{
		if (self->modes[i].w == mode.w && self->modes[i].h == mode.h && self->modes[i].bpp == mode.bpp && !self->modes[i].full)
			return 1;
	}
	self->modes.push_back(mode);
	return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
