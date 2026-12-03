struct Vec83_005E2ED0 { int *b; int *e; };
struct Rnd83_005E2ED0 { int F_009136B1(int n); };
extern Rnd83_005E2ED0 DAT_00b230c8;
struct D83_005E2ED0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual Vec83_005E2ED0 *V28(); };
struct O83_005E2ED0 {virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual D83_005E2ED0 *V9(); };
#pragma code_seg(".text$005E2ED0")
int G83_005E2ED0(O83_005E2ED0 *o)
{
    int r = 0;
    D83_005E2ED0 *d = o->V9();
    if (d) {
        Vec83_005E2ED0 *v = d->V28();
        if (v) {
            int n = v->e - v->b;
            if (n) r = v->b[DAT_00b230c8.F_009136B1(n)];
        }
    }
    return r;
}
#pragma code_seg()
