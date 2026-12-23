// flags: o1
#include <new>
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cRZShellFunctions {
    cRZShellFunctions();
};
extern cRZShellFunctions DAT_00b62738;
void ReleaseShellFunctions();
#pragma code_seg(".text$00A791D0")
void InitializeShellFunctions()
{
    new (&DAT_00b62738) cRZShellFunctions();
    atexit(ReleaseShellFunctions);
}
// submitted: noratheexplora; model GPT-6.3 Astra
