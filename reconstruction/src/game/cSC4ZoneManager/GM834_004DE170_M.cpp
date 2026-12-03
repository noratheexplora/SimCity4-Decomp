//@@block 004DE170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
inline void *operator new(uint, void *p) { return p; }
struct IG { V1 virtual void AddRef(); V1 V1 V1 virtual void s5(void *, uint); V64 V16 V4 V1 V1 V1 virtual int s93(); virtual int s94(); };
struct IZ { V1 virtual void AddRef(); V1 virtual void s3(); V4 V1 virtual void s9(int); V16 V1 virtual void s27(int); };
struct __declspec(novtable) ZA { virtual void a0(); };
struct ZB { virtual void b0(); };
struct ZC : ZA, ZB {
    char c8; int c; uint id; int p14; int f18; char p1c[0x1c]; int f38, f3c, f40;
    virtual void a0(); virtual void b0();
    ZC() { c8 = 0; c = 0; id = 0x49b9e603; f18 = 0; f38 = 0; f3c = 0; f40 = 0; }
};
extern IG *DAT_00b43cec;
extern IG *DAT_00b43d0c;
extern IG *DAT_00b43cf4;
extern IG *DAT_00b43d9c;
extern IG *DAT_00b43d64;
extern IG *DAT_00b43ccc;
extern char DAT_00b21934;
void *__cdecl FUN_005e55e0(uint);
struct ZoneMgr {
    int m0; int m4; int m8; char m0c; char p0d[3]; int m10; char m14; char p15[3];
    IG *m18; IG *m1c; IG *m20; IG *m24; IG *m28; IG *m2c; char p30[0x18]; IZ *m48;
    int a4c[16]; int a8c[16]; int acc[16]; int m10c;
    void FUN_004dc460();
    char Init();
};
#pragma code_seg(".text$004DE170")
char ZoneMgr::Init() {
    if (!m0c) {
        if (!DAT_00b21934) DAT_00b21934 = 1;
        FUN_004dc460();
        if (!m1c) { m1c = DAT_00b43cec; m1c->AddRef(); }
        if (!m20) { m20 = DAT_00b43d0c; m20->AddRef(); }
        if (!m24) { m24 = DAT_00b43cf4; m24->AddRef(); }
        if (!m28) { m28 = DAT_00b43d9c; m28->AddRef(); }
        if (!m2c) { m2c = DAT_00b43d64; m2c->AddRef(); }
        if (!m18) {
            m18 = DAT_00b43ccc;
            m18->AddRef();
            m18->s5(&m4, 0x99ef1142);
        }
        if (!m14) {
            int a = m1c->s93();
            int n = m1c->s94() * a;
            for (int i = 0; i < 16; i++) {
                a4c[i] = 0;
                a8c[i] = n;
                acc[i] = n;
            }
            a8c[0] = n;
            a4c[0] = n;
            m10c = n;
        }
        if (!m48) {
            IZ *z = (IZ *)new (FUN_005e55e0(0x44)) ZC;
            m48 = z;
            z->AddRef();
            m48->s3();
            m48->s9(1);
            m48->s27(0);
        }
        m0c = 1;
    }
    return 1;
}
#pragma code_seg()

