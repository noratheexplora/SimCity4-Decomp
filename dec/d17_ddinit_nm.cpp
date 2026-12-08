// NM 00888A30 DirectDraw driver init: register window class, create DD object, log the device identifier lines (/O2); draft, control flow complete
#include <windows.h>
#include <stdio.h>
#include <string>
extern const char *d17gClassName;   // 0xB12288
extern const char *d17gHeader;      // 0xB12290
extern std::string d17gLog;         // 0xB54340
extern const char d17Fmt1[], d17Fmt2[], d17sTitle[], d17sText[];
LRESULT CALLBACK d17WndProc(HWND, UINT, WPARAM, LPARAM);   // 0x8877A0
int __cdecl d17CreateDD(void **out);                       // 0x88C5A0
bool d17FindVer(char *);                                   // 0x888820
int __cdecl d17Fn6fb0(int, int, int, int, int);            // 0x886FB0
struct d17Ident { char driver[0x200], desc[0x200]; };
struct d17Mgr { virtual int a() = 0; virtual int b() = 0; virtual int c() = 0; virtual int d() = 0; virtual int e() = 0; virtual int f() = 0; virtual int g() = 0; virtual int h() = 0; virtual int i() = 0; virtual int j() = 0;
	virtual int k() = 0; virtual int l() = 0; virtual int m() = 0; virtual int n() = 0; virtual int o() = 0; virtual int p() = 0; virtual int q() = 0; virtual int r() = 0; virtual int s() = 0; virtual int t() = 0; virtual int u() = 0; virtual int v() = 0; virtual int w() = 0; virtual int x() = 0; virtual int y() = 0; virtual int z() = 0; virtual int a2() = 0;
	virtual int GetId(void *out, int fl) = 0; /* 0x6c = slot 27 */ };
struct d17DD { virtual int Q(unsigned, void *) = 0; virtual int A() = 0; virtual int R() = 0; virtual d17Mgr *Mgr() = 0; /* 0xc */ };
struct d17Dev3 {
	char pad[0x10c]; int f10c, f110; char pad114[0x11c - 0x114]; int f11c; char pad120[0x1d4 - 0x120]; int f1d4;
	void Init();
};
static void d17Add(const char *s) { d17gLog.append(s, s + strlen(s)); d17gLog.append("\n"); }
#pragma code_seg(".text$00888A30")
void d17Dev3::Init()
{
	f1d4 = 0;
	HINSTANCE hi = GetModuleHandleA(0);
	WNDCLASSA wc;
	if (!GetClassInfoA(hi, d17gClassName, &wc)) {
		wc.style = 3;
		wc.lpfnWndProc = d17WndProc;
		wc.cbClsExtra = 0;
		wc.cbWndExtra = 0;
		wc.hInstance = hi;
		wc.hIcon = 0;
		wc.hCursor = LoadCursorA(0, (LPCSTR)0x7f00);
		wc.hbrBackground = 0;
		wc.lpszMenuName = 0;
		wc.lpszClassName = d17gClassName;
		if (!RegisterClassA(&wc)) {
			f11c = 6;
			f110 = d17Fn6fb0(f110, f110, f10c, 0, 0);
			f1d4 = 0;
			return;
		}
	}
	d17DD *dd = 0;
	if (d17CreateDD((void **)&dd) < 0) {
		MessageBoxA(0, d17sText, d17sTitle, 0);
		f11c = 6;
	} else {
		d17gLog.append(d17gHeader, d17gHeader + strlen(d17gHeader));
		struct { char b[0x400]; DWORD lo, hi; GUID g; DWORD devId, rev, subsys, vendor; } id;
		if (dd->Mgr()->GetId(&id, 0) == 0) {
			char line[0x200];
			if (id.lo == 0 && id.hi == 0) d17FindVer(id.b);
			sprintf(line, d17Fmt1, id.hi >> 16, id.hi & 0xffff, id.lo >> 16, id.lo & 0xffff, id.devId, id.rev, id.subsys, id.vendor);
			d17Add(line);
			sprintf(line, d17Fmt2, id.g.Data1, id.g.Data2, id.g.Data3, id.g.Data4[0]);
			d17Add(line);
		}
	}
	if (dd) dd->R();
}
#pragma code_seg()
