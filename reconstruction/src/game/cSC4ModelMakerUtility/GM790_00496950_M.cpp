//@@block 00496950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void FUN_0090cf63(void *);
struct Props { V1 V1 V1 virtual char Has(unsigned); };
struct UObj { V1 V1 virtual void Release(); V4 V4 V1 virtual int Zone(); };
struct Occ {
    virtual char QI(unsigned, UObj **); V4 V1 virtual Props *GetProps(); virtual unsigned Kind();
};
struct VecU {
    unsigned *b, *e, *c;
    __forceinline VecU() { b = 0; e = 0; c = 0; }
    __forceinline ~VecU() { if (b) FUN_0090cf63(b); }
};
struct Ref {
    UObj *p;
    __forceinline Ref() { p = 0; }
    __forceinline ~Ref() { if (p) p->Release(); }
};
extern "C" char FUN_005ff510(Props *, unsigned, VecU *);
#pragma code_seg(".text$00496950")
extern "C" unsigned FUN_00496950(Occ *o) {
    VecU v;
    if (FUN_005ff510(o->GetProps(), 0xea123cef, &v)) {
        if (o->Kind() == 0xa823821e && !o->GetProps()->Has(0x4a70d491)) {
            Ref r;
            if (o->QI(0x2977aa47, &r.p)) {
                int z = r.p->Zone();
                int n = v.e - v.b;
                if (n == 1) {
                    unsigned res;
                    if (z == 0) res = v.b[0];
                    else res = 0;
                    return res;
                }
                if (!(n & 1)) {
                    for (int i = 0; i < n; i += 2) {
                        if ((int)v.b[i] == z)
                            return v.b[i + 1];
                    }
                }
            }
        } else {
            if ((unsigned)(v.e - v.b) > 0)
                return v.b[0];
        }
    }
    return 0;
}
#pragma code_seg()
