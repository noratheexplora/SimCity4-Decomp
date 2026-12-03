struct G152R_0082C620 { int l, t, r, b; };
struct G152D_0082C620 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void M70(); virtual void M74(int a, float x, float y, float sx, float sy);
    virtual void M78(); virtual void M7C(G152R_0082C620 *r); virtual void b0(); virtual void b1(); virtual void b2(); virtual void M8C(G152R_0082C620 *r);
    void Blt(int a, G152R_0082C620 *s, G152R_0082C620 *d, int dx, int dy); };
#pragma code_seg(".text$0082C620")
void G152D_0082C620::Blt(int a, G152R_0082C620 *s, G152R_0082C620 *d, int dx, int dy)
{
    if (s->r > s->l && s->b > s->t && d->r > d->l && d->b > d->t) {
        M74(a, (float)(d->l + dx), (float)(d->t + dy), 1.0f, 1.0f);
        M7C(s);
        M8C(d);
        M78();
        M70();
    }
}
#pragma code_seg()
