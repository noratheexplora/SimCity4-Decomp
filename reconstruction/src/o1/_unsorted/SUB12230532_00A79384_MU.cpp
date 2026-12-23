// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct KeyString_00A79384_00A79384 {
    virtual ~KeyString_00A79384_00A79384();
    char *first, *last, *limit;
    int references;
    KeyString_00A79384_00A79384* Construct(const char*);
};
extern KeyString_00A79384_00A79384 DAT_00b6338c_00A79384_00A79384;
extern KeyString_00A79384_00A79384* DAT_00b633a4_00A79384_00A79384;
void ReleaseHideGameSegments_00A79384_00A79384();
#pragma code_seg(".text$00A79384")
void InitializeHideGameSegments_00A79384_00A79384()
{
    atexit(ReleaseHideGameSegments_00A79384_00A79384);
    DAT_00b6338c_00A79384_00A79384.Construct("HideGameSegments");
    DAT_00b633a4_00A79384_00A79384 = &DAT_00b6338c_00A79384_00A79384;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
