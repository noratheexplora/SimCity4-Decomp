// Software rasterizer: window procedure that routes messages to the driver object stored
// in the window's user data, and the draw-function table setter (names inferred).
typedef unsigned int u32;

extern "C" __declspec(dllimport) long __stdcall GetWindowLongA(void *hwnd, int index);
extern "C" __declspec(dllimport) long __stdcall SetWindowLongA(void *hwnd, int index, long value);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void *hwnd, u32 msg, u32 wparam, long lparam);

struct cWndTarget
{
	long Fn8E1A70(void *hwnd, u32 msg, u32 wparam, long lparam);   // 0x008E1A70 (the real handler)
};

struct sCreateStruct { cWndTarget *param; };

struct sDrawTable { void *f[5]; };

extern void *gDrawQuad;   // 0x00B603B0
extern void *gDrawB4;     // 0x00B603B4
extern void *gDrawTri;    // 0x00B603B8
extern void *gDrawBC;     // 0x00B603BC
extern void *gDrawC0;     // 0x00B603C0

#pragma code_seg(".text$008E1EA0")
long __stdcall WndProc(void *hwnd, u32 msg, u32 wparam, long lparam)
{
	cWndTarget *t = (cWndTarget *)GetWindowLongA(hwnd, -0x15);
	if (msg == 0x81)
	{
		t = ((sCreateStruct *)lparam)->param;
		SetWindowLongA(hwnd, -0x15, (long)t);
	}
	if (t)
		return t->Fn8E1A70(hwnd, msg, wparam, lparam);
	return DefWindowProcA(hwnd, msg, wparam, lparam);
}

#pragma code_seg(".text$008E3010")
void __cdecl SetDrawTable(const sDrawTable *t)
{
	gDrawC0 = t->f[4];
	gDrawTri = t->f[2];
	gDrawBC = t->f[3];
	gDrawQuad = t->f[0];
	gDrawB4 = t->f[1];
}
#pragma code_seg()
