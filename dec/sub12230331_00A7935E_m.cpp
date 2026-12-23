// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct KeyString {
    virtual ~KeyString();
    char *first, *last, *limit;
    int references;
    KeyString* Construct(const char*);
};
extern KeyString DAT_00b63378;
extern KeyString* DAT_00b633a0;
void ReleaseAllowTextAsKey();
#pragma code_seg(".text$00A7935E")
void InitializeAllowTextAsKey()
{
    atexit(ReleaseAllowTextAsKey);
    DAT_00b63378.Construct("AllowTextAsKey");
    DAT_00b633a0 = &DAT_00b63378;
}
// submitted: noratheexplora; model GPT-6.3 Astra
