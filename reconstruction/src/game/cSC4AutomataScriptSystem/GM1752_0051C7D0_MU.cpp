struct G198P_0051C7D0_0051C7D0 {  virtual void d0_0051C7D0(); virtual void d1_0051C7D0(); virtual void d2_0051C7D0(); virtual void d3_0051C7D0(); virtual void d4_0051C7D0(); virtual void d5_0051C7D0(); virtual void d6_0051C7D0(); virtual void d7_0051C7D0(); virtual void d8_0051C7D0(); virtual void d9_0051C7D0(); virtual void d10_0051C7D0(); virtual void d11_0051C7D0(); virtual void d12_0051C7D0(); virtual void d13_0051C7D0(); virtual void d14_0051C7D0(); virtual void d15(); virtual void d16(); virtual void d17_0051C7D0(); virtual void d18_0051C7D0(); virtual void d19_0051C7D0(); virtual void d20_0051C7D0(); virtual void d21_0051C7D0(); virtual void d22_0051C7D0(); virtual void d23_0051C7D0(); virtual void d24_0051C7D0(); virtual void d25_0051C7D0(); virtual void d26_0051C7D0(); virtual void d27_0051C7D0(); virtual void d28_0051C7D0(); virtual void d29_0051C7D0(); virtual void d30_0051C7D0(); virtual void d31_0051C7D0(); virtual void d32_0051C7D0(); virtual void d33_0051C7D0(); virtual void d34_0051C7D0(); virtual void d35_0051C7D0(); virtual int m90(int a); };
struct G198O_0051C7D0_0051C7D0 {  virtual void d0_0051C7D0(); virtual void d1_0051C7D0(); virtual void d2_0051C7D0(); virtual void d3_0051C7D0(); virtual void d4_0051C7D0(); virtual void d5_0051C7D0(); virtual void d6_0051C7D0(); virtual void d7_0051C7D0(); virtual void d8_0051C7D0(); virtual void d9_0051C7D0(); virtual void d10_0051C7D0(); virtual void d11_0051C7D0(); virtual void d12_0051C7D0(); virtual void d13_0051C7D0(); virtual void d14_0051C7D0(); virtual void d15(); virtual void d16(); virtual void d17_0051C7D0(); virtual void d18_0051C7D0(); virtual void d19_0051C7D0(); virtual void d20_0051C7D0(); virtual void d21_0051C7D0(); virtual void d22_0051C7D0(); virtual void d23_0051C7D0(); virtual void d24_0051C7D0(); virtual void m64(int *o); };
struct G198C_0051C7D0_0051C7D0 {  virtual void d0_0051C7D0(); virtual void d1_0051C7D0(); virtual void d2_0051C7D0(); virtual void d3_0051C7D0(); virtual void d4_0051C7D0(); virtual G198O_0051C7D0_0051C7D0 *m14(int a); };
struct G198Q_0051C7D0_0051C7D0 {  virtual void d0_0051C7D0(); virtual void d1_0051C7D0(); virtual void d2_0051C7D0(); virtual void d3_0051C7D0(); virtual void d4_0051C7D0(); virtual void d5_0051C7D0(); virtual void d6_0051C7D0(); virtual void m1c(int a, int b); virtual int m20(int a); virtual void d9_0051C7D0(); virtual void d10_0051C7D0(); virtual void d11_0051C7D0(); virtual void d12_0051C7D0(); virtual void d13_0051C7D0(); virtual void d14_0051C7D0(); virtual void d15(); virtual void d16(); virtual void d17_0051C7D0(); virtual int m48(int a); };
struct G198Arr_0051C7D0_0051C7D0 {
    G198P_0051C7D0_0051C7D0 *a[4];
    int Conv_00915d6d(int x);
    void Dtor_00915eb5();
};
extern G198P_0051C7D0_0051C7D0 *DAT_00b43d44, *DAT_00b43d48, *DAT_00b43d4c, *DAT_00b43d50_0051C7D0;
#pragma code_seg(".text$0051C7D0")
bool G198_0051C7D0_0051C7D0(int a0, G198C_0051C7D0_0051C7D0 *a1, G198Q_0051C7D0_0051C7D0 *a2, G198Q_0051C7D0_0051C7D0 *a3)
{
    int x = a3->m48(a3->m20(a0));
    struct { G198Arr_0051C7D0_0051C7D0 ar; int pad; } w;
#define ar w.ar
    ar.a[0] = DAT_00b43d44; ar.a[1] = DAT_00b43d48; ar.a[2] = DAT_00b43d4c; ar.a[3] = DAT_00b43d50_0051C7D0;
    int r = 0;
    if (x) {
        int v;
        a1->m14(0)->m64(&v);
        for (unsigned i = 0; i < 4; i++) {
            if (ar.a[i]) {
                r = ar.a[i]->m90(v);
                if (r) break;
            }
        }
    }
    a2->m1c(1, ar.Conv_00915d6d(r));
    ar.Dtor_00915eb5();
    return true;
}
#pragma code_seg()
