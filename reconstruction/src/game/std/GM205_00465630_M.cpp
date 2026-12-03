struct G205_G_00465630 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87(); virtual void a88(); virtual void a89(); virtual void a90();  virtual float F91(); virtual float F92(); virtual int F93(); virtual int F94(); };
extern G205_G_00465630 *DAT_00b43cec;
struct G205_E_00465630 { int a, b, c; void Resize_00465710(int n, const int *v); };
struct G205_Vec_00465630 { G205_E_00465630 *b; int x, y; void Resize_004623B0(int n); };
struct G205_S_00465630 {
    char pad[0x18];
    int size, lg, w, h;
    float f28, f2c, f30, f34;
    G205_Vec_00465630 vec;
    void SetSize(int n);
};
#pragma code_seg(".text$00465630")
void G205_S_00465630::SetSize(int n)
{
    if (n != size) {
        size = n;
        lg = 0;
        for (int t = n; t > 1; t /= 2) lg++;
        G205_G_00465630 *g = DAT_00b43cec;
        w = g->F93() >> lg;
        h = g->F94() >> lg;
        f28 = g->F91() * size;
        f2c = g->F92() * size;
        f30 = 1.0f / f28;
        f34 = 1.0f / f2c;
        vec.Resize_004623B0(w);
        for (int i = 0; i < w; i++) {
            int z = 0;
            vec.b[i].Resize_00465710(h, &z);
        }
    }
}
#pragma code_seg()
