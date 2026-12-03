struct G251T_00683C40 { int d[3]; };
G251T_00683C40 *__cdecl FUN_00506230(G251T_00683C40 *a, G251T_00683C40 *b, G251T_00683C40 *c, unsigned *d, int e);
struct G251V_00683C40 {
    G251T_00683C40 *b;
    G251T_00683C40 *e;
    void FUN_00683950(G251T_00683C40 *pos, unsigned n, const G251T_00683C40 *v);
    void F(unsigned n, const G251T_00683C40 *v);
};
#pragma code_seg(".text$00683C40")
void G251V_00683C40::F(unsigned n, const G251T_00683C40 *v)
{
    G251T_00683C40 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_00683C40 *p = b + n; e = FUN_00506230(last, last, p, &n, 0); }
    else
        FUN_00683950(last, n - sz, v);
}
#pragma code_seg()
