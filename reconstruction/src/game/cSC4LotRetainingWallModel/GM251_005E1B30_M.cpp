struct G251T_005E1B30 { int d[6]; };
G251T_005E1B30 *__cdecl FUN_006240d0(G251T_005E1B30 *a, G251T_005E1B30 *b, G251T_005E1B30 *c, unsigned *d, int e);
struct G251V_005E1B30 {
    G251T_005E1B30 *b;
    G251T_005E1B30 *e;
    void FUN_00a64900(G251T_005E1B30 *pos, unsigned n, const G251T_005E1B30 *v);
    void F(unsigned n, const G251T_005E1B30 *v);
};
#pragma code_seg(".text$005E1B30")
void G251V_005E1B30::F(unsigned n, const G251T_005E1B30 *v)
{
    G251T_005E1B30 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_005E1B30 *p = b + n; e = FUN_006240d0(last, last, p, &n, 0); }
    else
        FUN_00a64900(last, n - sz, v);
}
#pragma code_seg()
