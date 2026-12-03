struct I70_007B65D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void V15(void *x); };
struct J70_007B65D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void V37(I70_007B65D0 *x); };
struct C70_007B65D0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
    virtual I70_007B65D0 *V11();
    J70_007B65D0 *par;
    void M();
    bool F_0099BE0A();
    void F_0099BE1E();
};
#pragma code_seg(".text$007B65D0")
void C70_007B65D0::M()
{
    I70_007B65D0 *e = V11();
    J70_007B65D0 *p = par;
    if (F_0099BE0A())
        F_0099BE1E();
    if (p && e) {
        e->V15(this);
        p->V37(e);
    }
}
#pragma code_seg()
