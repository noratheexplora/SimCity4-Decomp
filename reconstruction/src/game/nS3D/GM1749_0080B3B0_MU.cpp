struct S_0080B3B0_0080B3B0 { int a, b, c; };
void __cdecl Fn_0080aef0_0080B3B0(void *p, int i, S_0080B3B0_0080B3B0 *r);
struct T_0080B3B0_0080B3B0 {
    char pad[4]; void *q; char p2[0x1c - 8]; int flag; int lim; char p3[4]; int idx;
    void Fn_0080b090_0080B3B0(S_0080B3B0_0080B3B0 *a, S_0080B3B0_0080B3B0 *b);
    void Fn_0080b020_0080B3B0(S_0080B3B0_0080B3B0 *a, void *x);
    bool F(void *x);
};
#pragma code_seg(".text$0080B3B0")
bool T_0080B3B0_0080B3B0::F(void *x)
{
    S_0080B3B0_0080B3B0 a, b;
    S_0080B3B0_0080B3B0 *r;
    if (idx >= lim)
    {
        return false;
    }
    Fn_0080aef0_0080B3B0(q, idx, &a);
    if (flag)
    {
        Fn_0080b090_0080B3B0(&a, &b);
        Fn_0080b020_0080B3B0(&b, x);
    }
    else
        Fn_0080b020_0080B3B0(&a, x);
    idx++;
    return true;
}
#pragma code_seg()
