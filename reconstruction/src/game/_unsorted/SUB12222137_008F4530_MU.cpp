// A GDI/DrawDib back-buffer window helper (vtable 0x00ACC9D0 neighbours; names inferred).
#include <vector>
#include <string.h>
#include "cRZRefCount.h"

struct sSurf_008F4530
{
	char *bits;
	int pitch, w, h, bpp;
	uint32_t rmask, gmask, bmask, amask;
};

struct sMode_008F4530 { uint32_t index; uint32_t w, h, bpp, d4, d5, d6, d7; bool full, x21, ok, x23; uint32_t d9, d10, d11, d12; };   // 0x34 bytes

class cBackBufIf_008F4530
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool EnumModes_008F4530() = 0;
	virtual int GetModeCount_008F4530() = 0;
	virtual void GetMode_008F4530(int idx, sMode_008F4530 *out) = 0;
	virtual int v9_008F4530() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, bool fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13_008F4530() = 0;
	virtual int v14_008F4530() = 0;
	virtual bool Lock(sSurf_008F4530 *out) = 0;
	virtual void v16_008F4530() = 0;
	virtual int v17_008F4530() = 0;
	virtual void v18_008F4530(int a) = 0;
	virtual bool Realize_008F4530(bool a) = 0;
	virtual bool v20_008F4530() = 0;
	virtual bool Draw_008F4530(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll_008F4530() = 0;
};

struct IClip_008F4530
{
	virtual void g0_008F4530();
	virtual void g1_008F4530();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F4530();
	virtual void g4_008F4530();
	virtual void g5_008F4530();
	virtual void g6_008F4530();
	virtual void g7_008F4530();
	virtual long __stdcall SetHWnd_008F4530(unsigned long,void*);
};
struct ISurf_008F4530
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual unsigned long __stdcall AddRef();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F4530();
	virtual void g4_008F4530();
	virtual long __stdcall Blt_008F4530(void*,ISurf_008F4530*,void*,unsigned long,void*);
	virtual void g6_008F4530();
	virtual void g7_008F4530();
	virtual void g8_008F4530();
	virtual void g9_008F4530();
	virtual void g10_008F4530();
	virtual long __stdcall Flip_008F4530(void*,unsigned long);
	virtual long __stdcall GetAttachedSurface_008F4530(uint32_t*,void**);
	virtual void g13_008F4530();
	virtual void g14_008F4530();
	virtual void g15_008F4530();
	virtual void g16_008F4530();
	virtual long __stdcall GetDC_008F4530(void**);
	virtual void g18_008F4530();
	virtual void g19_008F4530();
	virtual void g20_008F4530();
	virtual long __stdcall GetPixelFormat_008F4530(void*);
	virtual void g22_008F4530();
	virtual void g23_008F4530();
	virtual long __stdcall IsLost_008F4530();
	virtual long __stdcall Lock(void*,void*,unsigned long,void*);
	virtual long __stdcall ReleaseDC_008F4530(void*);
	virtual long __stdcall Restore();
	virtual long __stdcall SetClipper_008F4530(IClip_008F4530*);
	virtual void g29_008F4530();
	virtual void g30_008F4530();
	virtual void g31_008F4530();
	virtual long __stdcall Unlock(void*);
};
struct IDD_008F4530
{
	virtual long __stdcall QueryInterface(const void*,void**);
	virtual void g1_008F4530();
	virtual unsigned long __stdcall Release();
	virtual void g3_008F4530();
	virtual void g4_008F4530();
	virtual long __stdcall CreateClipper_008F4530(unsigned long,IClip_008F4530**,void*);
	virtual long __stdcall CreateSurface(void*,ISurf_008F4530**,void*);
	virtual void g7_008F4530();
	virtual long __stdcall EnumDisplayModes_008F4530(unsigned long, void*, void*, void*);
	virtual void g9_008F4530();
	virtual void g10_008F4530();
	virtual long __stdcall GetCaps_008F4530(void*,void*);
	virtual void g12_008F4530();
	virtual void g13_008F4530();
	virtual void g14_008F4530();
	virtual void g15_008F4530();
	virtual void g16_008F4530();
	virtual void g17_008F4530();
	virtual void g18_008F4530();
	virtual long __stdcall RestoreDisplayMode_008F4530();
	virtual long __stdcall SetCooperativeLevel_008F4530(void*,unsigned long);
	virtual long __stdcall SetDisplayMode_008F4530(unsigned long,unsigned long,unsigned long,unsigned long,unsigned long);
};
struct sDDSD_008F4530
{
	uint32_t dwSize, dwFlags, dwHeight, dwWidth, lPitch, dwBackBufferCount, dwRefresh, dwAlphaBitDepth, dwReserved;
	void *lpSurface;
	uint32_t ck[8];
	uint32_t pfSize, pfFlags, pfFourCC, pfBpp, pfR, pfG, pfB, pfA;
	uint32_t caps;
};
struct sRect_008F4530 { int l, t, r, b; };
struct sDDCaps_008F4530 { uint32_t dwSize, dwCaps; char pad[0x17c - 8]; };
struct sDDPF_008F4530 { uint32_t size, flags, fourcc, bpp, r, g, b, a; };

class cDDraw_008F4530 : public cBackBufIf_008F4530, public cRZRefCount
{
public:
	cDDraw_008F4530();
	~cDDraw_008F4530();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset() { b33 = false; }
	virtual bool EnumModes_008F4530();
	virtual int GetModeCount_008F4530();
	virtual void GetMode_008F4530(int idx, sMode_008F4530 *out);
	virtual int v9_008F4530() { return (int)dd; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen() { return primary != 0; }
	virtual bool v13_008F4530() { return flip; }
	virtual int v14_008F4530() { return nBuf; }
	virtual bool Lock(sSurf_008F4530 *out);
	virtual void v16_008F4530();
	virtual int v17_008F4530();
	virtual void v18_008F4530(int a);
	virtual bool Realize_008F4530(bool a) { return false; }
	virtual bool v20_008F4530();
	virtual bool Draw_008F4530(int x, int y, int cw, int ch);
	virtual bool DrawAll_008F4530() { return Draw_008F4530(0, 0, w, h); }
	bool CreateSurfaces_008F4530(int n);
	bool CreateBack_008F4530();
	bool EnumModes2_008F4530();
	void* hmod;
	void* pDDCreate;
	void* pClipCreate;
	void* hwnd;
	IDD_008F4530* dd;
	IClip_008F4530* clipper;
	ISurf_008F4530* primary;
	ISurf_008F4530* back;
	ISurf_008F4530* cur;
	bool modeSet;
	bool b31;
	bool flip;
	bool b33;
	int nBuf;
	sDDPF_008F4530 pf;
	int w;
	int h;
	uint32_t lockFlags;
	std::vector<sMode_008F4530> modes;
	uint32_t maxW, maxH;
};


// Display mode callback: keeps each 16, 24 or 32 bit RGB mode with a known channel layout once as a full screen
// mode, and the ones that fit the desktop once more as a window size.
#pragma code_seg(".text$008F4530")
long __stdcall DDEnumCb_008F4530(sDDSD_008F4530 *desc, cDDraw_008F4530 *self)
{
	sMode_008F4530 mode;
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
