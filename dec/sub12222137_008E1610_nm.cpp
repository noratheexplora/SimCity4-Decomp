// Software rasterizer: the GDI driver that owns its window (names inferred).
#include <stddef.h>
typedef unsigned char uint8_t;
typedef int int32_t;
typedef unsigned int uint32_t;

extern "C"
{
	__declspec(dllimport) void *__stdcall CreateWindowExA(uint32_t exStyle, const char *className, const char *title, uint32_t style,
		int x, int y, int width, int height, void *parent, void *menu, void *instance, void *param);
	__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *name);
	__declspec(dllimport) int __stdcall KillTimer(void *window, uint32_t id);
	__declspec(dllimport) int __stdcall DestroyWindow(void *window);
	__declspec(dllimport) int __stdcall ShowWindow(void *window, int command);
	__declspec(dllimport) int __stdcall UpdateWindow(void *window);
	__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
	__declspec(dllimport) int __stdcall AdjustWindowRectEx(struct cWindowRect *rect, uint32_t style, int menu, uint32_t exStyle);
	__declspec(dllimport) long __stdcall DefWindowProcA(void *window, uint32_t message, uint32_t wParam, long lParam);
}
typedef long (__stdcall *WindowProc)(void *window, uint32_t message, uint32_t wParam, long lParam);

struct cWindowRect
{
	long left, top, right, bottom;
};

extern const char *gWndClassName77;   // 0x00B16108
extern const char *gWndTitleName77;   // 0x00B1610C

// (the back buffer; only the slots used here)
class cIGZBackBuffer
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void Shutdown() = 0;   // +0x10
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void Close() = 0;      // +0x2C
};

struct cDisplayMode
{
	int32_t index;
	int32_t width, height, bitsPerPixel;
	uint32_t unknown_0x10[4];
	bool fullscreen;   // +0x20
	uint32_t unknown_0x24[4];
};

class cRasterDriverRoot
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	int32_t refCount;
};

class cIGZRasterDriver
{
public:
	virtual void slot_0x00() = 0;
	virtual void slot_0x04() = 0;
	virtual void slot_0x08() = 0;
	virtual void slot_0x0C() = 0;
	virtual void slot_0x10() = 0;
	virtual void slot_0x14() = 0;
	virtual void slot_0x18() = 0;
	virtual void slot_0x1C() = 0;
	virtual void slot_0x20() = 0;
	virtual void slot_0x24() = 0;
	virtual void slot_0x28() = 0;
	virtual void slot_0x2C() = 0;
	virtual void slot_0x30() = 0;
	virtual void slot_0x34() = 0;
	virtual void slot_0x38() = 0;
	virtual void slot_0x3C() = 0;
	virtual void slot_0x40() = 0;
	virtual void slot_0x44() = 0;
	virtual void slot_0x48() = 0;
	virtual void slot_0x4C() = 0;
	virtual void slot_0x50() = 0;
	virtual void slot_0x54() = 0;
	virtual void slot_0x58() = 0;
	virtual void slot_0x5C() = 0;
	virtual void slot_0x60() = 0;
	virtual void slot_0x64() = 0;
	virtual void slot_0x68() = 0;
	virtual void slot_0x6C() = 0;
	virtual void slot_0x70() = 0;
	virtual void slot_0x74() = 0;
	virtual void slot_0x78() = 0;
	virtual void slot_0x7C() = 0;
	virtual void slot_0x80() = 0;
	virtual void slot_0x84() = 0;
	virtual void slot_0x88() = 0;
	virtual void slot_0x8C() = 0;
	virtual void slot_0x90() = 0;
	virtual void slot_0x94() = 0;
	virtual void slot_0x98() = 0;
	virtual void slot_0x9C() = 0;
	virtual void slot_0xA0() = 0;
	virtual void slot_0xA4() = 0;
	virtual void slot_0xA8() = 0;
	virtual void slot_0xAC() = 0;
	virtual void slot_0xB0() = 0;
	virtual void slot_0xB4() = 0;
	virtual void slot_0xB8() = 0;
	virtual void slot_0xBC() = 0;
	virtual void slot_0xC0() = 0;
	virtual void slot_0xC4() = 0;
	virtual void slot_0xC8() = 0;
	virtual void slot_0xCC() = 0;
	virtual void slot_0xD0() = 0;
	virtual void slot_0xD4() = 0;
	virtual void slot_0xD8() = 0;
	virtual void slot_0xDC() = 0;
	virtual void slot_0xE0() = 0;
	virtual void slot_0xE4() = 0;
	virtual void slot_0xE8() = 0;
	virtual void slot_0xEC() = 0;
	virtual void slot_0xF0() = 0;
	virtual void slot_0xF4() = 0;
	virtual void slot_0xF8() = 0;
	virtual int32_t GetModeCount() = 0;                               // +0xFC
	virtual void vfn_0x100() = 0;
	virtual void SelectMode(int32_t mode, cDisplayMode &info) = 0;       // +0x104
	virtual void Create(int32_t mode, WindowProc proc, bool show, bool keepDevice) = 0;   // +0x108
};

class cWinRasterDriver : public cRasterDriverRoot, public cIGZRasterDriver
{
public:
	virtual void Create(int32_t mode, WindowProc proc, bool show, bool keepDevice);   // 0x008E1610

	void ResetSurfaces();   // 0x008DC300
	void ReleaseSurfaces(); // 0x008DCD80
	void CloseDevice();     // 0x008E12A0
	bool OpenDevice();      // 0x008E13D0
	// (an inlined member: the original reaches device and deviceOpen from the full
	// object here, and every other member from the interface part at +8)
	void ShutdownDevice()
	{
		device->Close();
		device->Shutdown();
		deviceOpen = false;
		ResetSurfaces();
	}

	uint8_t pad_0x0C[0x384 - 0x0C];
	cIGZBackBuffer *device;   // +0x384
	bool keepDevice;          // +0x388
	bool deviceOpen;          // +0x389
	void *window;             // +0x38C
	uint8_t pad_0x390[0x39C - 0x390];
	WindowProc windowProc;    // +0x39C
	uint32_t error;           // +0x3A0
	uint8_t pad_0x3A4[0x3B0 - 0x3A4];
	cDisplayMode displayMode; // +0x3B0
};

#pragma code_seg(".text$008E1610")
// opens the window for a display mode; mode -1 closes it
void cWinRasterDriver::Create(int32_t mode, WindowProc proc, bool show, bool keepDevice)
{
	if (mode == -1)
	{
		if (displayMode.index != -1)
		{
			KillTimer(window, 0x39A6);
			ShutdownDevice();
			DestroyWindow(window);
			window = NULL;
			displayMode.index = -1;
		}
		return;
	}
	this->keepDevice = keepDevice;
	void *instance = GetModuleHandleA(NULL);
	if (mode >= GetModeCount())
	{
		error = 2;
		return;
	}
	if (displayMode.index != -1)
		Create(-1, NULL, false, false);
	if (proc)
		windowProc = proc;
	else
		windowProc = DefWindowProcA;
	SelectMode(mode, displayMode);
	if (displayMode.fullscreen)
	{
		window = CreateWindowExA(8, gWndClassName77, gWndTitleName77, 0x90000000, 0, 0, displayMode.width, displayMode.height, NULL, NULL, instance, this);
		if (!OpenDevice())
		{
			CloseDevice();
			DestroyWindow(window);
			window = NULL;
		}
		ReleaseSurfaces();
	}
	else
	{
		uint32_t style = 0xCF0000;
		cWindowRect rect = { 0, 0, displayMode.width, displayMode.height };
		AdjustWindowRectEx(&rect, style, 0, 0);
		int screenWidth = GetSystemMetrics(0);
		int screenHeight = GetSystemMetrics(1);
		if (rect.right - rect.left > screenWidth || rect.bottom - rect.top > screenHeight)
		{
			style = 0x90000000;
			rect.left = 0;
			rect.top = 0;
			rect.right = displayMode.width;
			rect.bottom = displayMode.height;
		}
		window = CreateWindowExA(0, gWndClassName77, gWndTitleName77, style, 0, 0, rect.right - rect.left, rect.bottom - rect.top, NULL, NULL, instance, this);
		if (!OpenDevice())
		{
			CloseDevice();
			ResetSurfaces();
			DestroyWindow(window);
			window = NULL;
		}
		ReleaseSurfaces();
	}
	if (!window)
	{
		error = 6;
		displayMode.index = -1;
		return;
	}
	if (show)
	{
		ShowWindow(window, 5);
		UpdateWindow(window);
	}
	SelectMode(mode, displayMode);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft calls AdjustWindowRect with 3 arguments; the original calls AdjustWindowRectEx with 4 (import 0x00A80594)
// improves: 008E1610
