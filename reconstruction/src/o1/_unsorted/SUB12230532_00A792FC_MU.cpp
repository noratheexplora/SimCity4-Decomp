// flags: o1
#include <new>
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cTryEnterCriticalSectionLoader_00A792FC_00A792FC {
    cTryEnterCriticalSectionLoader_00A792FC_00A792FC();
};
extern cTryEnterCriticalSectionLoader_00A792FC_00A792FC DAT_00b62a90_00A792FC_00A792FC;
void ReleaseCriticalSectionLoader_00A792FC_00A792FC();
#pragma code_seg(".text$00A792FC")
void InitializeCriticalSectionLoader_00A792FC_00A792FC()
{
    new (&DAT_00b62a90_00A792FC_00A792FC) cTryEnterCriticalSectionLoader_00A792FC_00A792FC();
    atexit(ReleaseCriticalSectionLoader_00A792FC_00A792FC);
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
