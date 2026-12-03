struct G251T_00637720 { int d[3]; };
G251T_00637720 *__cdecl FUN_006143e0(G251T_00637720 *a, G251T_00637720 *b, G251T_00637720 *c, unsigned *d, int e);
struct G251V_00637720 {
    G251T_00637720 *b;
    G251T_00637720 *e;
    void FUN_00638d40(G251T_00637720 *pos, unsigned n, const G251T_00637720 *v);
    void F(unsigned n, const G251T_00637720 *v);
};
#pragma code_seg(".text$00637720")
void G251V_00637720::F(unsigned n, const G251T_00637720 *v)
{
    G251T_00637720 *last = e;
    unsigned sz = last - b;
    if (n < sz)
        { G251T_00637720 *p = b + n; e = FUN_006143e0(last, last, p, &n, 0); }
    else
        FUN_00638d40(last, n - sz, v);
}
#pragma code_seg()
