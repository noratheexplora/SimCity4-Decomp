//@@block 0081F7D0
struct WC81F { unsigned style; void *proc; int cbCls; int cbWnd; void *hInst; void *hIcon; void *hCur; void *hbr; const char *menu; const char *cls; };
extern "C" {
__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);
__declspec(dllimport) int __stdcall GetClassInfoA(void *, const char *, WC81F *);
__declspec(dllimport) void *__stdcall LoadCursorA(void *, const char *);
__declspec(dllimport) void *__stdcall LoadIconA(void *, const char *);
__declspec(dllimport) void *__stdcall GetStockObject(int);
__declspec(dllimport) unsigned short __stdcall RegisterClassA(const WC81F *);
__declspec(dllimport) void *__stdcall CreateWindowExA(unsigned, const char *, const char *, unsigned, int, int, int, int, void *, void *, void *, void *);
__declspec(dllimport) long __stdcall SetWindowLongA(void *, int, long);
}
void *__cdecl FUN_005e55e0(unsigned);
long __stdcall FUN_0081f770(void *, unsigned, unsigned, long);
struct Sock81F { char pad[0x58]; void **x58; char Create(); };
#pragma code_seg(".text$0081F7D0")
char Sock81F::Create()
{
    if (!x58) {
        x58 = (void **)FUN_005e55e0(4);
        void *hi = GetModuleHandleA(0);
        WC81F wc;
        if (!GetClassInfoA(hi, "SocketWindowClass", &wc)) {
            wc.hCur = LoadCursorA(0, (const char *)0x7f00);
            wc.hIcon = LoadIconA(0, (const char *)0x7f03);
            wc.menu = 0;
            wc.cls = "SocketWindowClass";
            wc.hbr = GetStockObject(0);
            wc.hInst = hi;
            wc.style = 0;
            wc.proc = (void *)FUN_0081f770;
            wc.cbWnd = 4;
            wc.cbCls = 0;
            RegisterClassA(&wc);
        }
        void *w = CreateWindowExA(0, "SocketWindowClass", "SocketWindow", 0, 0, 0, 0x10, 0x10, 0, 0, hi, 0);
        if (!w) return 0;
        SetWindowLongA(w, -0x15, (long)this);
        *x58 = w;
    }
    return 1;
}
#pragma code_seg()



