struct G152R_006C4360 { int l, t, r, b; };
struct G152L_006C4360 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual float Alt(int x, int y, int z);
    void Corners(G152R_006C4360 *r, float *out, int z); };
#pragma code_seg(".text$006C4360")
void G152L_006C4360::Corners(G152R_006C4360 *r, float *out, int z)
{
    out[0] = Alt(r->l, r->t, z);
    out[1] = Alt(r->r + 1, r->t, z);
    out[2] = Alt(r->r + 1, r->b + 1, z);
    out[3] = Alt(r->l, r->b + 1, z);
}
#pragma code_seg()
