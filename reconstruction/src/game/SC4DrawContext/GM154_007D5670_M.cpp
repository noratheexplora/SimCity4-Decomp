struct G154_Dev_007D5670 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50();  virtual void V51(int a); virtual void V52(int a); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4();  virtual void V58(int a, int b); };
struct G154_A_007D5670 { char pad[0xb]; unsigned char count; char pad2[4]; int **p; unsigned char b14, b15, b16, b17, b18, b19; };
struct G154_B_007D5670 { char pad; unsigned char b1; };
struct G154_E_007D5670 { int v; int w; };
struct G154_Cls_007D5670 {
    char pad[0x30];
    G154_Dev_007D5670 *dev;
    char pad2[0xe0 - 0x34];
    G154_E_007D5670 *e;
    void F007D4FB0(int a);
    void F007D41E0(int a, int b, int c);
    void F007D4280(int a, int b, int c);
    void F(G154_A_007D5670 *a, G154_B_007D5670 *b);
};
#pragma code_seg(".text$007D5670")
void G154_Cls_007D5670::F(G154_A_007D5670 *a, G154_B_007D5670 *b)
{
    F007D4FB0(b->b1);
    if (a->count > 0) {
        int v = **a->p;
        dev->V58(v, 0);
        e->v = v;
        int w = a->b19;
        if (e->w != w) {
            dev->V51(0);
            dev->V52(w);
        }
        e->w = w;
        F007D41E0(a->b14, a->b15, 0);
        F007D4280(a->b16, a->b17, 0);
    }
}
#pragma code_seg()
