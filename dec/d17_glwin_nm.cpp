// NM 0087FC90 GL driver window create/destroy (fullscreen via ChangeDisplaySettings or windowed), /O2; draft, control flow complete
#include <windows.h>
#define P2(n) virtual void n##a() = 0; virtual void n##b() = 0;
#define P4(n) P2(n##0) P2(n##1)
#define P8(n) P4(n##0) P4(n##1)
#define P16(n) P8(n##0) P8(n##1)
#define P32(n) P16(n##0) P16(n##1)
struct d17Drv;
void __fastcall d17Fn220(d17Drv *);             // 0x87E220
void __cdecl d17Fn_efd0(d17Drv *, HWND);        // 0x87EFD0 (thiscall, arg on stack)
bool __cdecl d17Init(d17Drv *);                 // 0x87EE80
extern HWND d17gWnd;           // 0xB54294
extern DEVMODEA d17gDm;        // 0xB541F8
extern d17Drv *d17gCreating;   // 0xB541F0
extern const char *d17gClass;  // 0xB12260
extern const char *d17gTitle;  // 0xB12264
struct d17Sec {
	P32(a) P16(b) P8(c) P4(d) P2(e) virtual void vtf0() = 0;
	virtual int Count() = 0;                     // 0xfc
	virtual void vtf1() = 0;
	virtual void Fn104(int a, int *out) = 0;     // 0x104
	virtual void Drop(int, int, int, int) = 0;   // 0x108
};
struct d17Self : d17Sec {   // really the secondary base at driver+0xc
	char pad04[0xc - 4]; int f10; char pad14[0xbc - 0x14]; char bc; char pad_bd[3]; int c0, c4, c8; char pad_cc[0xe0 - 0xcc]; char e0; char pad_e1[0x17c - 0xe1]; WNDPROC f17c;
	void Create(int a, WNDPROC wp, bool show, int unused);
};
void __fastcall d17Info(d17Drv *, int, int);   // 0x87FA00 (thiscall, 1 stack arg)

#pragma code_seg(".text$0087FC90")
void d17Self::Create(int a, WNDPROC wp, bool show, int unused)
{
	d17Drv *drv = (d17Drv *)((char *)this - 0xc);
	if (a == -1) {
		if (c0 != -1 && d17gWnd) {
			d17Fn220(drv);
			d17Fn_efd0(drv, d17gWnd);
			DestroyWindow(d17gWnd);
			d17gWnd = 0;
			c0 = a;
		}
		if (bc) {
			d17gDm.dmFields = 0x7c0000;
			ChangeDisplaySettingsA(&d17gDm, 0x40000000);
			bc = 0;
		}
		return;
	}
	HINSTANCE inst = GetModuleHandleA(0);
	if (a >= Count()) { f10 = 0x501; return; }
	int *pc0 = &c0;
	if (c0 != -1) Drop(-1, 0, 0, 0);
	if (wp) f17c = wp; else f17c = (WNDPROC)DefWindowProcA;
	Fn104(a, pc0);
	if (e0) {
		d17gDm.dmSize = 0x9c;
		EnumDisplaySettingsA(0, (DWORD)-1, &d17gDm);
		DEVMODEA dm = d17gDm;
		dm.dmPelsWidth = c4;
		dm.dmPelsHeight = c8;
		dm.dmFields = 0x180000;
		if (ChangeDisplaySettingsA(&dm, 4) == 0) {
			bc = 1;
			d17gCreating = drv;
			d17gWnd = CreateWindowExA(0, d17gClass, d17gTitle, 0x87000000, 0, 0, c4, c8, 0, 0, inst, 0);
			if (!d17Init(drv)) {
				d17Fn220(drv);
				d17Fn_efd0(drv, d17gWnd);
				DestroyWindow(d17gWnd);
				d17gWnd = 0;
			} else if (d17gWnd) goto ok;
		} else {
			d17gWnd = 0;
		}
		d17gDm.dmFields = 0x7c0000;
		ChangeDisplaySettingsA(&d17gDm, 0x40000000);
		bc = 0;
		if (d17gWnd) goto ok;
		f10 = 0x505;
		*pc0 = -1;
		return;
	} else {
		int w = GetSystemMetrics(5) * 2 + GetSystemMetrics(0x2d) * 2;
		int h = GetSystemMetrics(6) * 2 + GetSystemMetrics(0x2e) * 2 + GetSystemMetrics(4);
		d17gCreating = drv;
		d17gWnd = CreateWindowExA(0, d17gClass, d17gTitle, 0x6080000, 0, 0, c4 + w, c8 + h, 0, 0, inst, 0);
		if (!d17Init(drv)) {
			d17Fn220(drv);
			d17Fn_efd0(drv, d17gWnd);
			DestroyWindow(d17gWnd);
			d17gWnd = 0;
			f10 = 0x505;
			*pc0 = -1;
			return;
		}
		if (!d17gWnd) { f10 = 0x505; *pc0 = -1; return; }
	}
ok:
	if (show) {
		ShowWindow(d17gWnd, 5);
		SetForegroundWindow(d17gWnd);
	}
	d17Info(drv, 0, a);
}
#pragma code_seg()
