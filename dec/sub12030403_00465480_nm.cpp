//@@block 00465480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct S800 {
    V4 V1 V1 V1 virtual void R1c(unsigned short *); virtual void R20(void *); virtual void R24(void *);
    V1 V1 virtual void R30(void *); virtual void R34(double *);
};
void FUN_005d9fa0(S800 *, void *);
void FUN_0090cf63(void *);
double *FUN_00407a50(double *, double *, double *);
extern const double DAT_00a80990;
struct A800 {};
struct VT800 {
    double *b, *e, *c;
    VT800(const A800 &);
    __forceinline ~VT800() { if (b) FUN_0090cf63(b); }
};
struct Row800 {
    double *b, *e, *c;
    void ins(double *, unsigned, const double *);
    __forceinline void resize(unsigned n) {
        double v = 0.0;
        unsigned sz = e - b;
        if (n < sz) e = FUN_00407a50(e, e, b + n);
        else ins(e, n - sz, &v);
    }
};
struct Rows800 { Row800 *s, *e, *c; void resize(int, const VT800 &); __forceinline void resize1(int n) { resize(n, VT800(A800())); } };
struct G800 {
    int vt;
    char b[8];
    int f0, f1, c, d, n, m;
    int g0, g1, g2, g3;
    Rows800 rows;
    bool Read(S800 *s);
};
#pragma code_seg(".text$00465480")
bool G800::Read(S800 *s)
{
    unsigned short ver;
    s->R1c(&ver);
    if (ver != 1)
    {
        return false;
    }
    FUN_005d9fa0(s, b);
    s->R24(&f0);
    s->R24(&f1);
    s->R20(&c);
    s->R20(&d);
    s->R20(&n);
    s->R20(&m);
    s->R30(&g0);
    s->R30(&g1);
    s->R30(&g2);
    s->R30(&g3);
    rows.resize(n, VT800(A800()));
    if (n)
    {
        for (int i = 0; i < n; i++)
        {
            rows.s[i].resize(m);
            for (int j = 0; j < m; j++)
            {
                s->R34(&rows.s[i].b[j]);
            }
        }
    }
    return true;
}
// submitted: wave16-b; model claude-opus-5-5
// improves: 00465480
