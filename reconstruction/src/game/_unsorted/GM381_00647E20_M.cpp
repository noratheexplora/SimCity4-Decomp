void __cdecl FUN_006479b0();
struct T_00647E20 {
    char pad[0x14];
    void G_00647cc0(void *x);
    void F();
};
#pragma code_seg(".text$00647E20")
void T_00647E20::F()
{
    void *q = (char *)this + 0x14;
    if (q != (void *)this) {
        FUN_006479b0();
        G_00647cc0(q);
    }
}
#pragma code_seg()

