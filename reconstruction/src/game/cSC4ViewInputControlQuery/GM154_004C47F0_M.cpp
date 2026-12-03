struct G154_R_004C47F0 { float F005F4250(float v); };
struct G154_Q_004C47F0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();  virtual float V7(int a, int b); };
struct G154_Svc_004C47F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();  virtual G154_Q_004C47F0 *V40(); };
struct G154_P_004C47F0 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); 
    virtual void V30(int k, int *lo, int *hi);
    char pad[0x78 - 4];
    G154_R_004C47F0 *r;
};
extern G154_Svc_004C47F0 *DAT_00b43da4;
int __cdecl G154_F_004C47F0(G154_P_004C47F0 *p, int a, int b, int *out);
#pragma code_seg(".text$004C47F0")
int __cdecl G154_F_004C47F0(G154_P_004C47F0 *p, int a, int b, int *out)
{
    int lo, hi;
    p->V30(3, &lo, &hi);
    if (p->r) {
        float v = DAT_00b43da4->V40()->V7(a, b);
        int x = (int)p->r->F005F4250(v);
        if (x < lo) {
            *out = -x;
            return 0;
        }
        if (x >= hi) {
            *out = x / 2;
            return 2;
        }
    }
    *out = 0;
    return 1;
}
#pragma code_seg()
