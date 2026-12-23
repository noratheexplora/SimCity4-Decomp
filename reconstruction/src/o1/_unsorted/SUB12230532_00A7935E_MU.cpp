// flags: o1
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct KeyString_00A7935E_00A7935E {
    virtual ~KeyString_00A7935E_00A7935E();
    char *first, *last, *limit;
    int references;
    KeyString_00A7935E_00A7935E* Construct(const char*);
};
extern KeyString_00A7935E_00A7935E DAT_00b63378_00A7935E_00A7935E;
extern KeyString_00A7935E_00A7935E* DAT_00b633a0_00A7935E_00A7935E;
void ReleaseAllowTextAsKey_00A7935E_00A7935E();
#pragma code_seg(".text$00A7935E")
void InitializeAllowTextAsKey_00A7935E_00A7935E()
{
    atexit(ReleaseAllowTextAsKey_00A7935E_00A7935E);
    DAT_00b63378_00A7935E_00A7935E.Construct("AllowTextAsKey");
    DAT_00b633a0_00A7935E_00A7935E = &DAT_00b63378_00A7935E_00A7935E;
}
// submitted: noratheexplora; model GPT-6.3 Astra
// submitted: ploppable-llama; model claude-opus-5-5
