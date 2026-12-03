//@@block 0044C2B0
extern "C" __declspec(dllimport) unsigned long __stdcall GetVersion_0044C2B0(void);
extern "C" __declspec(dllimport) char *__stdcall GetCommandLineA_0044C2B0(void);
struct cLocalCmdLine44_0044C2B0 { char d[0x3c]; cLocalCmdLine44_0044C2B0(const char *s); ~cLocalCmdLine44_0044C2B0(); };
int __cdecl SC4AppStart44_0044C2B0(const cLocalCmdLine44_0044C2B0 &c, int x);
#pragma code_seg(".text$0044C2B0")
int __stdcall WinMain44_0044C2B0(void *inst, void *prev, char *cmd, int show)
{
    char *c;
    if (GetVersion_0044C2B0() < 0x80000000)
        c = GetCommandLineA_0044C2B0();
    else
        c = cmd;
    return SC4AppStart44_0044C2B0(cLocalCmdLine44_0044C2B0(c), 0);
}
#pragma code_seg()
