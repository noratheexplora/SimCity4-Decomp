struct G251T_00471C00 { int d[5]; };
G251T_00471C00 *__cdecl FUN_004706e0(G251T_00471C00 *a, G251T_00471C00 *b, G251T_00471C00 *c, unsigned *d, int e);
struct G251V_00471C00 {
    G251T_00471C00 *b;
    G251T_00471C00 *e;
    void FUN_004717b0(G251T_00471C00 *pos, unsigned n, const G251T_00471C00 *v);
    void F(unsigned n, const G251T_00471C00 *v);
};
#pragma code_seg(".text$00471C00")
void G251V_00471C00::F(unsigned n, const G251T_00471C00 *v)
{
    G251T_00471C00 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_00471C00 *p = b + n; e = FUN_004706e0(last, last, p, &n, 0); }
    else
        FUN_004717b0(last, n - sz, v);
}
#pragma code_seg()
