//@@block 005F87D0
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct KDOsvi { unsigned long size, major, minor, build, platform; char csd[128]; };
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(KDOsvi *);
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(unsigned, unsigned, void *, unsigned);
extern "C" __declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);
extern "C" __declspec(dllimport) void *__stdcall SetWindowsHookExA(int, long (__stdcall *)(int, unsigned, long), void *, unsigned long);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(void *);
long __stdcall KD_hookproc(int code, unsigned wp, long lp);
extern int DAT_00b43c24;
extern void *DAT_00b43c20;
#pragma code_seg(".text$005F87D0")
void __cdecl KD_005f87d0(char on)
{
    int old;
    KDOsvi vi;
    memset(&vi, 0, sizeof(vi));
    vi.size = sizeof(vi);
    GetVersionExA(&vi);
    bool nt = vi.major > 4;
    if (on) {
        if (++DAT_00b43c24 == 1) {
            if (nt) DAT_00b43c20 = SetWindowsHookExA(13, KD_hookproc, GetModuleHandleA(0), 0);
            else SystemParametersInfoA(0x61, 1, &old, 0);
        }
    } else {
        if (--DAT_00b43c24 == 0) {
            if (nt) {
                if (DAT_00b43c20) {
                    UnhookWindowsHookEx(DAT_00b43c20);
                    DAT_00b43c20 = 0;
                }
            } else {
                SystemParametersInfoA(0x61, 0, &old, 0);
            }
        }
    }
}
#pragma code_seg()




