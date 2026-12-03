struct G251T_00616CC0 { int d[3]; };
G251T_00616CC0 *__cdecl FUN_006143e0(G251T_00616CC0 *a, G251T_00616CC0 *b, G251T_00616CC0 *c, unsigned *d, int e);
struct G251V_00616CC0 {
    G251T_00616CC0 *b;
    G251T_00616CC0 *e;
    void FUN_006161b0(G251T_00616CC0 *pos, unsigned n, const G251T_00616CC0 *v);
    void F(unsigned n, const G251T_00616CC0 *v);
};
#pragma code_seg(".text$00616CC0")
void G251V_00616CC0::F(unsigned n, const G251T_00616CC0 *v)
{
    G251T_00616CC0 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_00616CC0 *p = b + n; e = FUN_006143e0(last, last, p, &n, 0); }
    else
        FUN_006161b0(last, n - sz, v);
}
#pragma code_seg()
