struct G206C_I_0047B1F0 { virtual bool QI(unsigned id, void **pp); virtual void AddRef(); virtual void Release();
 virtual void p3_0047B1F0(); virtual void p4_0047B1F0(); virtual void p5_0047B1F0(); virtual void p6_0047B1F0(); virtual void p7_0047B1F0(); virtual void p8_0047B1F0(); virtual void p9_0047B1F0();
 virtual void q10_0047B1F0(); virtual void q11_0047B1F0(); virtual void q12_0047B1F0(); virtual void q13_0047B1F0(); virtual void q14_0047B1F0(); virtual void q15_0047B1F0(); virtual void q16_0047B1F0(); virtual void q17_0047B1F0();
 virtual void M48(int *key, void *o);
 virtual void r19_0047B1F0(); virtual void r20_0047B1F0(); virtual void r21_0047B1F0(); virtual void r22_0047B1F0(); virtual void r23_0047B1F0(); virtual void r24_0047B1F0(); virtual void r25_0047B1F0(); virtual void r26_0047B1F0(); virtual void r27_0047B1F0(); virtual void r28_0047B1F0(); virtual void r29_0047B1F0(); virtual void r30_0047B1F0(); virtual void r31_0047B1F0();
};
struct G206C_S_0047B1F0 { virtual void a0_0047B1F0();
 virtual void s1(); virtual void s2(); virtual void s3_0047B1F0(); virtual void s4_0047B1F0(); virtual void s5_0047B1F0(); virtual void s6_0047B1F0(); virtual void s7_0047B1F0(); virtual void s8_0047B1F0(); virtual void s9_0047B1F0(); virtual void s10_0047B1F0(); virtual void s11_0047B1F0(); virtual void s12_0047B1F0(); virtual void s13_0047B1F0(); virtual void s14_0047B1F0(); virtual void s15_0047B1F0(); virtual void s16_0047B1F0(); virtual void s17_0047B1F0(); virtual void s18_0047B1F0(); virtual void s19_0047B1F0(); virtual void s20_0047B1F0(); virtual void s21_0047B1F0(); virtual void s22_0047B1F0(); virtual void s23_0047B1F0(); virtual void s24_0047B1F0(); virtual void s25_0047B1F0(); virtual void s26_0047B1F0(); virtual void s27_0047B1F0(); virtual void s28_0047B1F0(); virtual void s29_0047B1F0(); virtual void s30_0047B1F0(); virtual void s31_0047B1F0();
 virtual bool M80(int *key, G206C_I_0047B1F0 **o);
};
struct K3_0047B1F0 { int a,b,c; K3_0047B1F0& operator=(const K3_0047B1F0&o){a=o.a;b=o.b;c=o.c;return *this;} }; struct G206C_O_0047B1F0 { int f0; K3_0047B1F0 k; int f10[5]; G206C_I_0047B1F0 *f24; G206C_I_0047B1F0 *f28; };
extern G206C_S_0047B1F0 *DAT_00b43ca8_0047B1F0;
struct G206C_X_0047B1F0 { static bool F(int *key, G206C_O_0047B1F0 *out); };
#pragma code_seg(".text$0047B1F0")
bool G206C_X_0047B1F0::F(int *key, G206C_O_0047B1F0 *out)
{
    bool r = false;
    if (DAT_00b43ca8_0047B1F0) {
        G206C_I_0047B1F0 *a;
        if (DAT_00b43ca8_0047B1F0->M80(key, &a)) {
            G206C_I_0047B1F0 *b;
            if (a->QI(0x856c8cf7, (void **)&b)) {
                b->M48(key, out->f10);
                out->k = *(K3_0047B1F0*)key; out->f0 = out->k.c;
                out->f24 = a; a->AddRef();
                out->f28 = b; b->AddRef();
                r = true;
                b->Release();
            }
            a->Release();
        }
    }
    return r;
}
#pragma code_seg()

