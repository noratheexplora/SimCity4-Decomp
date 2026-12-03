struct G148_B_004B01C0 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual bool Run(); };
struct G148_S_004B01C0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual G148_B_004B01C0* A(); virtual G148_B_004B01C0* B(); };
struct G148_T_004B01C0;
struct G148_C_004B01C0;
struct G148_T_004B01C0 {
    void* occ;
    char pad[0x54-4];
    G148_T_004B01C0* next;
};
extern G148_S_004B01C0* DAT_00b43cec;
struct G148_C_004B01C0 {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual G148_T_004B01C0* Tile(int x,int y); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void Upd(float f);
    char pad[0x5c-4];
    bool f5c;
    char pad2[3];
    int x0, y0, x1, y1;
    char pad3[0xa8c-0x70];
    float acc;
    void Fn_004AFCE0(void* o, G148_T_004B01C0* t);
    void Fn_004AFE50(void* o, G148_T_004B01C0* t);
    void Fn_004AE6D0();
    void F(unsigned a, float f);
};
#pragma code_seg(".text$004B01C0")
void G148_C_004B01C0::F(unsigned a, float f)
{
    if (DAT_00b43cec->A()->Run() || DAT_00b43cec->B()->Run())
        Upd(f);
    if (f5c) {
        f5c = false;
        for (int x = x0; x <= x1; x++) {
            for (int y = y0; y <= y1; y++) {
                for (G148_T_004B01C0* t = Tile(x, y); t; t = t->next) {
                    if (t->occ) {
                        Fn_004AFCE0(t->occ, t);
                        Fn_004AFE50(t->occ, t);
                    }
                }
            }
        }
    }
    acc = f + acc;
    if (acc >= 1000.0f) {
        acc = 0;
        Fn_004AE6D0();
    }
}
#pragma code_seg()
