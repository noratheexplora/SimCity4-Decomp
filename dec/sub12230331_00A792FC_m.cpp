// flags: o1
#include <new>
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct cTryEnterCriticalSectionLoader {
    cTryEnterCriticalSectionLoader();
};
extern cTryEnterCriticalSectionLoader DAT_00b62a90;
void ReleaseCriticalSectionLoader();
#pragma code_seg(".text$00A792FC")
void InitializeCriticalSectionLoader()
{
    new (&DAT_00b62a90) cTryEnterCriticalSectionLoader();
    atexit(ReleaseCriticalSectionLoader);
}
// submitted: noratheexplora; model GPT-6.3 Astra
