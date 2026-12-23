// A GDI/DrawDib back-buffer window helper (vtable 0x00ACC9D0 neighbours; names inferred).
// Draw() copies the back buffer to the window: through DrawDib (msvfw32.dll, loaded on first use) when the
// device has a colour table (NUMCOLORS), else with BitBlt.
#include <vector>
#include <string.h>
#include "cRZRefCount.h"

extern "C"
{
	__declspec(dllimport) int __stdcall GetVersionExA_008F3640(void *v);
	__declspec(dllimport) void *__stdcall GetDC_008F3640(void *hwnd);
	__declspec(dllimport) int __stdcall ReleaseDC_008F3640(void *hwnd, void *hdc);
	__declspec(dllimport) int __stdcall GetDeviceCaps_008F3640(void *hdc, int index);
	__declspec(dllimport) int __stdcall GetSystemMetrics_008F3640(int index);
	__declspec(dllimport) int __stdcall EnumDisplaySettingsA_008F3640(const char *dev, uint32_t mode, void *dm);
	__declspec(dllimport) long __stdcall ChangeDisplaySettingsA_008F3640(void *dm, uint32_t flags);
	__declspec(dllimport) void *__stdcall CreateCompatibleDC_008F3640(void *hdc);
	__declspec(dllimport) void *__stdcall CreateDIBSection_008F3640(void *hdc, const void *bmi, uint32_t usage, void **bits, void *section, uint32_t offset);
	__declspec(dllimport) void *__stdcall SelectObject_008F3640(void *hdc, void *obj);
	__declspec(dllimport) int __stdcall DeleteObject_008F3640(void *obj);
	__declspec(dllimport) int __stdcall DeleteDC_008F3640(void *hdc);
	__declspec(dllimport) int __stdcall GdiFlush_008F3640();
	__declspec(dllimport) int __stdcall SetStretchBltMode_008F3640(void *hdc, int mode);
	__declspec(dllimport) int __stdcall BitBlt(void *hdc, int x, int y, int w, int h, void *src, int sx, int sy, uint32_t rop);
	__declspec(dllimport) void *__stdcall LoadLibraryA_008F3640(const char *name);
	__declspec(dllimport) int __stdcall FreeLibrary_008F3640(void *mod);
	__declspec(dllimport) void *__stdcall GetProcAddress_008F3640(void *mod, const char *name);
	__declspec(dllimport) int __stdcall GetClientRect_008F3640(void *hwnd, void *rc);
	__declspec(dllimport) int __stdcall ClientToScreen_008F3640(void *hwnd, void *pt);
}

struct sOSVersion_008F3640   // OSVERSIONINFOA
{
	uint32_t size, major, minor, build, platform;
	char text[128];
};
struct sBmi_008F3640
{
	uint32_t biSize, biWidth, biHeight;
	uint16_t biPlanes, biBitCount;
	uint32_t biCompression, biSizeImage, biXPels, biYPels, biClrUsed, biClrImportant;
};
struct sDevMode_008F3640
{
	char name[0x24];
	uint16_t dmSize, dmDriverExtra;
	uint32_t dmFields;
	char pad[0x68 - 0x2c];
	uint32_t bpp, pelsW, pelsH;
	char pad2[0x28];
};
struct sSurf_008F3640
{
	char *bits;
	int pitch, w, h, bpp;
	uint32_t rmask, gmask, bmask, amask;
};

unsigned IsWin95Dib_008F3640();
extern int gDibIsWin95_008F3640;   // 0x00B623EC (0 unknown, 1 yes, 2 no)

struct sMode_008F3640 { uint32_t index; uint32_t w, h, bpp, d4, d5, d6, d7, d8, d9, d10, d11, d12; };   // 0x34 bytes

// (the msvfw32.dll functions)
typedef void *(__stdcall *DrawDibOpenFn)();
typedef int (__stdcall *DrawDibDrawFn)(void *context, void *hdc, int x, int y, int w, int h, void *header, void *bits, int srcX, int srcY, int srcW, int srcH, uint32_t flags);
typedef int (__stdcall *DrawDibCloseFn)(void *context);

class cBackBufIf_008F3640
{
public:
	virtual bool QueryInterface(uint32_t iid, void **ppv) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;
	virtual void Shutdown() = 0;
	virtual void Reset() = 0;
	virtual bool EnumModes_008F3640() = 0;
	virtual int GetModeCount_008F3640() = 0;
	virtual void GetMode_008F3640(int idx, sMode_008F3640 *out) = 0;
	virtual int v9_008F3640() = 0;
	virtual int Open(void *hwnd, int w, int h, int unused, bool fullscreen) = 0;
	virtual void Close() = 0;
	virtual int IsOpen() = 0;
	virtual bool v13_008F3640() = 0;
	virtual int v14_008F3640() = 0;
	virtual bool Lock(sSurf_008F3640 *out) = 0;
	virtual void v16_008F3640() = 0;
	virtual int v17_008F3640() = 0;
	virtual void v18_008F3640(int a) = 0;
	virtual bool Realize_008F3640(bool a) = 0;
	virtual bool v20_008F3640() = 0;
	virtual bool Draw(int x, int y, int cw, int ch) = 0;
	virtual bool DrawAll_008F3640() = 0;
};

class cDib_008F3640 : public cBackBufIf_008F3640, public cRZRefCount
{
public:
	cDib_008F3640();
	~cDib_008F3640();
	virtual bool QueryInterface(uint32_t iid, void **ppv);
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual bool Init() { return true; }
	virtual void Shutdown();
	virtual void Reset() {}
	virtual bool EnumModes_008F3640();
	virtual int GetModeCount_008F3640();
	virtual void GetMode_008F3640(int idx, sMode_008F3640 *out);
	virtual int v9_008F3640() { return 0; }
	virtual int Open(void *hwndA, int wA, int hA, int unused, bool fullscreen);
	virtual void Close();
	virtual int IsOpen();
	virtual bool v13_008F3640() { return false; }
	virtual int v14_008F3640() { return 1; }
	virtual bool Lock(sSurf_008F3640 *out);
	virtual void v16_008F3640() {}
	virtual int v17_008F3640() { return (int)hdcMem; }
	virtual void v18_008F3640(int a) {}
	virtual bool Realize_008F3640(bool a);
	virtual bool v20_008F3640() { return true; }
	virtual bool Draw(int x, int y, int cw, int ch);
	virtual bool DrawAll_008F3640() { return Draw(0, 0, w, h); }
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
	void* hdd;                       // +0x34 the DrawDib context
	DrawDibOpenFn pOpen_008F3640;             // +0x38
	DrawDibDrawFn pDraw_008F3640;             // +0x3C
	DrawDibCloseFn pClose_008F3640;           // +0x40
	void* pReal;                     // +0x44 DrawDibRealize, only tested
	sBmi_008F3640 bmi;
	sDevMode_008F3640 dm;
	std::vector<sMode_008F3640> modes;
};

#pragma code_seg(".text$008F3640")
bool cDib_008F3640::Draw(int x, int y, int cw, int ch)
{
	if (hdc && hdcMem)
	{
		if (GetDeviceCaps_008F3640(hdc, 0x18) > 0)
		{
			if (!hdd)
			{
				if (!ddLoaded)
				{
					ddLoaded = true;
					hmod = LoadLibraryA_008F3640("msvfw32.dll");
					if (hmod)
					{
						pOpen_008F3640 = reinterpret_cast<DrawDibOpenFn>(GetProcAddress_008F3640(hmod, "DrawDibOpen"));
						pDraw_008F3640 = reinterpret_cast<DrawDibDrawFn>(GetProcAddress_008F3640(hmod, "DrawDibDraw"));
						pClose_008F3640 = reinterpret_cast<DrawDibCloseFn>(GetProcAddress_008F3640(hmod, "DrawDibClose"));
						pReal = GetProcAddress_008F3640(hmod, "DrawDibRealize");
					}
				}
				if (pOpen_008F3640 && pDraw_008F3640 && pClose_008F3640 && pReal)
					hdd = pOpen_008F3640();
			}
		}
		else if (hdd && pClose_008F3640)
		{
			pClose_008F3640(hdd);
			hdd = 0;
		}
		if (hdd && pDraw_008F3640)
			pDraw_008F3640(hdd, hdc, x, y, cw, ch, &bmi, bits, x, y, cw, ch, 0);
		else
		{
			SetStretchBltMode_008F3640(hdc, 3);
			BitBlt(hdc, x, y, cw, ch, hdcMem, x, y, 0xcc0020);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
