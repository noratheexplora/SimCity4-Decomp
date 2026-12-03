struct G251T_004FC6B0 { int d[3]; };
G251T_004FC6B0 *__cdecl FUN_00506280(G251T_004FC6B0 *a, G251T_004FC6B0 *b, G251T_004FC6B0 *c, unsigned *d, int e);
struct G251V_004FC6B0 {
    G251T_004FC6B0 *b;
    G251T_004FC6B0 *e;
    void FUN_004fbd30(G251T_004FC6B0 *pos, unsigned n, const G251T_004FC6B0 *v);
    void F(unsigned n, const G251T_004FC6B0 *v);
};
#pragma code_seg(".text$004FC6B0")
void G251V_004FC6B0::F(unsigned n, const G251T_004FC6B0 *v)
{
    G251T_004FC6B0 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_004FC6B0 *p = b + n; e = FUN_00506280(last, last, p, &n, 0); }
    else
        FUN_004fbd30(last, n - sz, v);
}
#pragma code_seg()
