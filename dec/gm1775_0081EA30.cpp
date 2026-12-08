//@@block 0081EA30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// RZSwap16 is the original's inline-asm bswap helper (see ep1/src/o1/DBSetFieldVariant.cpp); modelled in C here.
inline unsigned short RZSwap16(unsigned short v) { unsigned x = v; x = (x << 24) | ((x << 8) & 0xff0000) | ((x >> 8) & 0xff00) | (x >> 24); return (unsigned short)(x >> 16); }
struct K8 { int a, b, c, d; K8(unsigned short id, int z); };
struct I10 { V4 V1 virtual bool Ready(); V1 virtual bool Has(K8 *); V16 V16 V16 V1 V1 virtual void Set(int); };
struct U8 { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void Reg(void *, unsigned); };
struct F8 { V4 V1 virtual bool Get(unsigned, unsigned, void *); };
F8 *FUN_008793ec();
struct AR8 { U8 *p; AR8() : p(0) {} ~AR8(); };
struct M70 { int x; void Init(); };
struct R88 {
    U8 *p;
    R88 &operator=(U8 *q) { U8 *o = p; if (q != o) { if (q) q->AddRef(); p = q; if (o) o->Release(); } return *this; }
};
struct C8 {
    int f0, f4; bool b8; char p9[7]; I10 m10; char p14[0x70 - 0x14]; M70 m70; char p74[0x88 - 0x74]; R88 m88;
    bool F();
    void Finish();
};
#pragma code_seg(".text$0081EA30")
bool C8::F()
{
    if (!b8) {
        b8 = true;
        m70.Init();
        if (m10.Ready()) {
            K8 k(RZSwap16(0xc364), 0);
            if (m10.Has(&k))
                m10.Set(5);
        }
        if (!m88.p) {
            AR8 a;
            F8 *f = FUN_008793ec();
            if (f)
                f->Get(0x4fa845b, 0x652294c7, &a.p);
            m88 = a.p;
            if (m88.p)
                m88.p->Reg(&f4, 0xbbd947b);
        }
        Finish();
    }
    return true;
}
#pragma code_seg()
