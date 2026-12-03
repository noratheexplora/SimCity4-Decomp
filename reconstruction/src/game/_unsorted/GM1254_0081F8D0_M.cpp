//@@block 0081F8D0
extern "C" __declspec(dllimport) int __stdcall DestroyWindow(void *h);
void __cdecl FUN_005e5620(void *p);
struct gm1254_W81F {
    char pad[0x58];
    void **p58;
    bool WindowShutdown();
};
#pragma code_seg(".text$0081F8D0")
bool gm1254_W81F::WindowShutdown()
{
    if (p58) {
        DestroyWindow(*p58);
        FUN_005e5620(p58);
        p58 = 0;
    }
    return true;
}
#pragma code_seg()

