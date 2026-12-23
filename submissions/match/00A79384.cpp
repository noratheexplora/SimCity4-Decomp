// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct KeyString {
    virtual ~KeyString();
    char *first, *last, *limit;
    int references;
    KeyString* Construct(const char*);
};
extern KeyString DAT_00b6338c;
extern KeyString* DAT_00b633a4;
void ReleaseHideGameSegments();
#pragma code_seg(".text$00A79384")
void InitializeHideGameSegments()
{
    atexit(ReleaseHideGameSegments);
    DAT_00b6338c.Construct("HideGameSegments");
    DAT_00b633a4 = &DAT_00b6338c;
}
// submitted: noratheexplora; model GPT-6.3 Astra
