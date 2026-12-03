struct G251T_00471BA0 { int d[14]; };
G251T_00471BA0 *__cdecl FUN_00470430(G251T_00471BA0 *a, G251T_00471BA0 *b, G251T_00471BA0 *c, unsigned *d, int e);
struct G251V_00471BA0 {
    G251T_00471BA0 *b;
    G251T_00471BA0 *e;
    void FUN_00471620(G251T_00471BA0 *pos, unsigned n, const G251T_00471BA0 *v);
    void F(unsigned n, const G251T_00471BA0 *v);
};
#pragma code_seg(".text$00471BA0")
void G251V_00471BA0::F(unsigned n, const G251T_00471BA0 *v)
{
    G251T_00471BA0 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_00471BA0 *p = b + n; e = FUN_00470430(last, last, p, &n, 0); }
    else
        FUN_00471620(last, n - sz, v);
}
#pragma code_seg()
