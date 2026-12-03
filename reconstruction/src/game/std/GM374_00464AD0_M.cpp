#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct G00464AD0_00464AD0 {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) V4(g) virtual void q0(); virtual void q1(); virtual void q2();
    virtual float V91(); virtual float V92(); virtual int V93(); virtual int V94();
};
extern G00464AD0_00464AD0 *DAT_00b43cec;
extern const double K00A80990;
struct E00464AD0_00464AD0 { char b[12]; void Set(int x, double *d); };
struct Vec00464AD0_00464AD0 { E00464AD0_00464AD0 *begin; void Init(int n); };
struct T00464AD0_00464AD0 {
    char pad[0x18]; int w; int lg; int cx; int cy; float f28; float f2c; float f30; float f34; Vec00464AD0_00464AD0 v;
    void F(int nw);
};
#pragma code_seg(".text$00464AD0")
void T00464AD0_00464AD0::F(int nw)
{
    if (nw != w) {
        w = nw;
        lg = 0;
        if (nw > 1) {
            int k = 0;
            do { nw /= 2; ++k; } while (nw > 1);
            lg = k;
        }
        G00464AD0_00464AD0 *g = DAT_00b43cec;
        cx = g->V93() >> lg;
        cy = g->V94() >> lg;
        f28 = g->V91() * w;
        float t;
        f2c = t = g->V92() * w;
        f30 = 1.0f / f28;
        f34 = 1.0f / t;
        v.Init(cx);
        for (int i = 0; i < cx; i++) {
            double d = K00A80990;
            v.begin[i].Set(cy, &d);
        }
    }
}
#pragma code_seg()
