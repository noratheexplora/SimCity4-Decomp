struct V12_83_0050DA30 { int a, b, c; };
struct V83_0050DA30 {
    int pad0;
    V12_83_0050DA30 *fin;
    V12_83_0050DA30 *eos;
    void Ins_0050C3B0(V12_83_0050DA30 *pos, const V12_83_0050DA30 *v, const V12_83_0050DA30 *const *pv, int n, int m);
    void PB(const V12_83_0050DA30 *v);
};
#pragma code_seg(".text$0050DA30")
void V83_0050DA30::PB(const V12_83_0050DA30 *v)
{
    V12_83_0050DA30 *p = fin;
    if (p != eos) {
        if (p) { const V12_83_0050DA30 *q = v; p->a = q->a; p->b = q->b; p->c = q->c; }
        fin = fin + 1;
        return;
    }
    Ins_0050C3B0(p, v, &v, 1, 1);
}
#pragma code_seg()
