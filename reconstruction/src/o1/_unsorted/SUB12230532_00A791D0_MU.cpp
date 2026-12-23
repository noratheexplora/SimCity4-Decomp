// flags: o1
#include <new>
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cRZShellFunctions_00A791D0_00A791D0 {
    cRZShellFunctions_00A791D0_00A791D0();
};
extern cRZShellFunctions_00A791D0_00A791D0 DAT_00b62738_00A791D0_00A791D0;
void ReleaseShellFunctions_00A791D0_00A791D0();
#pragma code_seg(".text$00A791D0")
void InitializeShellFunctions_00A791D0_00A791D0()
{
    new (&DAT_00b62738_00A791D0_00A791D0) cRZShellFunctions_00A791D0_00A791D0();
    atexit(ReleaseShellFunctions_00A791D0_00A791D0);
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
