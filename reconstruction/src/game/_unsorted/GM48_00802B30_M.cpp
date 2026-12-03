struct R_00802B30 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct C_00802B30 {
    R_00802B30 *a; R_00802B30 *b; char p[0x34]; char flag;
    void M();
};
#pragma code_seg(".text$00802B30")
void C_00802B30::M()
{
    if (a) { R_00802B30 *t = a; a = 0; t->Release(); }
    b->Release();
    flag = 1;
}
#pragma code_seg()
