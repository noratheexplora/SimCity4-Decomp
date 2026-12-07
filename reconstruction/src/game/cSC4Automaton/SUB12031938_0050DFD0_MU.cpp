//@@block 0050DFD0
#include <vector>
#include <list>
struct cIGZUnknown_50DF_0050DFD0 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cIGZIStream_50DF_0050DFD0 : cIGZUnknown_50DF_0050DFD0 {
    virtual void s3_0050DFD0(); virtual void s4_0050DFD0();
    virtual bool GetUint8(unsigned char &v);
    virtual void s6_0050DFD0();
    virtual bool GetUint16(unsigned short &v);
    virtual void s8_0050DFD0();
    virtual bool GetUint32(unsigned long &v);
    virtual void s10_0050DFD0(); virtual void s11_0050DFD0();
    virtual bool GetFloat32(float &v);
};
#pragma code_seg(".text$0050DFD0")
template <class T> struct cRZAutoRefCount_50DF_0050DFD0 {
    T *p;
    cRZAutoRefCount_50DF_0050DFD0() : p(0) {}
    cRZAutoRefCount_50DF_0050DFD0(const cRZAutoRefCount_50DF_0050DFD0 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_50DF_0050DFD0() { if (p) p->Release(); }
    cRZAutoRefCount_50DF_0050DFD0 &operator=(T *n) {
        T *old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
    void **AsPPVoid() { return (void **)&p; }
};
struct cISerializable_50DF_0050DFD0 { virtual void v0_0050DFD0(); virtual void v1_0050DFD0(); virtual bool Read(cIGZIStream_50DF_0050DFD0 *s); };
typedef cRZAutoRefCount_50DF_0050DFD0<cIGZUnknown_50DF_0050DFD0> RefU_50DF_0050DFD0;
struct cS3DVector3_50DF_0050DFD0 { float x, y, z; };
struct cRGBA_50DF_0050DFD0 { float r, g, b, a; };
struct cSize3_50DF_0050DFD0 { long x, y, z; };
namespace std { template <> struct __type_traits<cSize3_50DF_0050DFD0> : __type_traits_aux<1> {}; }
bool __cdecl ReadVec3_5DA550_0050DFD0(cIGZIStream_50DF_0050DFD0 *s, cS3DVector3_50DF_0050DFD0 *v);
bool __cdecl ReadSize3_5DA070_0050DFD0(cIGZIStream_50DF_0050DFD0 *s, cSize3_50DF_0050DFD0 *v);
bool __cdecl ReadRef_5D9730_0050DFD0(cIGZIStream_50DF_0050DFD0 *s, unsigned iid, void **out, int flags);

struct cPrimary_50DF_0050DFD0 {
    virtual void p0_0050DFD0();
    virtual void p1(); virtual void p2_0050DFD0(); virtual void p3_0050DFD0(); virtual void p4_0050DFD0(); virtual void p5_0050DFD0(); virtual void p6_0050DFD0(); virtual void p7_0050DFD0(); virtual void p8_0050DFD0(); virtual void p9_0050DFD0();
    virtual void p10_0050DFD0(); virtual void p11_0050DFD0(); virtual void p12_0050DFD0(); virtual void p13_0050DFD0(); virtual void p14_0050DFD0(); virtual void p15_0050DFD0(); virtual void p16_0050DFD0(); virtual void p17_0050DFD0(); virtual void p18_0050DFD0(); virtual void p19_0050DFD0();
    virtual void p20_0050DFD0(); virtual void p21_0050DFD0(); virtual void p22_0050DFD0(); virtual void p23_0050DFD0(); virtual void p24_0050DFD0(); virtual void p25_0050DFD0(); virtual void p26_0050DFD0(); virtual void p27_0050DFD0(); virtual void p28_0050DFD0(); virtual void p29_0050DFD0();
    virtual void p30_0050DFD0(); virtual void p31_0050DFD0(); virtual void p32_0050DFD0(); virtual void p33_0050DFD0(); virtual void p34_0050DFD0(); virtual void p35_0050DFD0(); virtual void p36_0050DFD0(); virtual void p37_0050DFD0(); virtual void p38_0050DFD0(); virtual void p39_0050DFD0();
    virtual void p40_0050DFD0(); virtual void p41_0050DFD0(); virtual void p42_0050DFD0(); virtual void p43_0050DFD0(); virtual void p44_0050DFD0(); virtual void p45_0050DFD0(); virtual void p46_0050DFD0(); virtual void p47_0050DFD0(); virtual void p48_0050DFD0(); virtual void p49_0050DFD0();
    virtual void p50_0050DFD0(); virtual void p51_0050DFD0(); virtual void p52_0050DFD0(); virtual void p53_0050DFD0(); virtual void p54_0050DFD0(); virtual void p55_0050DFD0(); virtual void p56_0050DFD0(); virtual void p57_0050DFD0(); virtual void p58_0050DFD0(); virtual void p59_0050DFD0();
    virtual void p60_0050DFD0(); virtual void p61_0050DFD0(); virtual void p62_0050DFD0(); virtual void p63_0050DFD0(); virtual void p64_0050DFD0(); virtual void p65_0050DFD0(); virtual void p66_0050DFD0(); virtual void p67_0050DFD0(); virtual void p68_0050DFD0(); virtual void p69_0050DFD0();
    virtual void p70_0050DFD0(); virtual void p71_0050DFD0(); virtual void p72_0050DFD0(); virtual void p73_0050DFD0(); virtual void p74_0050DFD0(); virtual void p75_0050DFD0(); virtual void p76_0050DFD0(); virtual void p77_0050DFD0(); virtual void p78_0050DFD0(); virtual void p79_0050DFD0();
    virtual void p80_0050DFD0(); virtual void p81_0050DFD0(); virtual void p82_0050DFD0(); virtual void p83_0050DFD0(); virtual void p84_0050DFD0(); virtual void p85_0050DFD0(); virtual void p86_0050DFD0(); virtual void p87_0050DFD0(); virtual void p88_0050DFD0(); virtual void p89_0050DFD0();
    virtual void p90_0050DFD0(); virtual void p91_0050DFD0(); virtual void p92_0050DFD0(); virtual void p93_0050DFD0();
    virtual cISerializable_50DF_0050DFD0 *CreateObject_0050DFD0(unsigned long id);
    int f4;
};
struct cAutomatonBase_50DF_0050DFD0 {
    virtual bool Read(cIGZIStream_50DF_0050DFD0 *s);
    char pad4[0x30];
    bool loaded;
    char pad35[3];
    cS3DVector3_50DF_0050DFD0 pos;
    cS3DVector3_50DF_0050DFD0 vel;
    cS3DVector3_50DF_0050DFD0 dir;
    char pad5c[0x18];
    float f74;
    float f78;
    unsigned long f7c;
    unsigned long f80;
    int f84;
    unsigned char f88;
    char pad89[7];
    RefU_50DF_0050DFD0 f90;
    float f94;
    float f98;
    cS3DVector3_50DF_0050DFD0 f9c;
    RefU_50DF_0050DFD0 fa8;
    std::vector<cISerializable_50DF_0050DFD0 *> fac;
    std::vector<cSize3_50DF_0050DFD0> fb8;
    char padc4[0x50];
    cSize3_50DF_0050DFD0 f114;
    unsigned long f120;
    char pad124[0x5c];
    std::list<RefU_50DF_0050DFD0> f180;
    char pad184[0x14];
    cRGBA_50DF_0050DFD0 f198;
    cRGBA_50DF_0050DFD0 f1a8;
    int f1b8;
    unsigned long f1bc;
    bool ReadBase_0050DFD0(cIGZIStream_50DF_0050DFD0 *s);
};
struct cAutomaton_50DF_0050DFD0 : cPrimary_50DF_0050DFD0, cAutomatonBase_50DF_0050DFD0 {
    virtual bool Read(cIGZIStream_50DF_0050DFD0 *s);
};
inline void ReadColor_50DF_0050DFD0(cIGZIStream_50DF_0050DFD0 *s, cRGBA_50DF_0050DFD0 &c)
{
    s->GetFloat32(c.r);
    s->GetFloat32(c.g);
    s->GetFloat32(c.b);
    s->GetFloat32(c.a);
}
bool cAutomaton_50DF_0050DFD0::Read(cIGZIStream_50DF_0050DFD0 *s)
{
    unsigned short version;
    loaded = true;
    s->GetUint16(version);
    if (version > 8)
        return false;
    bool ok = ReadBase_0050DFD0(s);
    if (ok) {
        ReadVec3_5DA550_0050DFD0(s, &pos);
        ReadVec3_5DA550_0050DFD0(s, &vel);
        ReadVec3_5DA550_0050DFD0(s, &dir);
        s->GetFloat32(f74);
        s->GetFloat32(f78);
        s->GetUint32(f7c);
        s->GetUint32(f80);
        cIGZUnknown_50DF_0050DFD0 *p1 = 0;
        ReadRef_5D9730_0050DFD0(s, 0x6a1857f8, (void **)&p1, 0);
        f90 = p1;
        if (p1)
            p1->Release();
        s->GetFloat32(f94);
        s->GetFloat32(f98);
        ReadVec3_5DA550_0050DFD0(s, &f9c);
        cIGZUnknown_50DF_0050DFD0 *p2_0050DFD0 = 0;
        ReadRef_5D9730_0050DFD0(s, 0xa9b40f05, (void **)&p2_0050DFD0, 0);
        fa8 = p2_0050DFD0;
        if (p2_0050DFD0)
            p2_0050DFD0->Release();
        unsigned long i;
        unsigned long objCount;
        s->GetUint32(objCount);
        for (i = 0; i < objCount; i++) {
            unsigned long id;
            s->GetUint32(id);
            cISerializable_50DF_0050DFD0 *obj = CreateObject_0050DFD0(id);
            obj->Read(s);
            fac.push_back(obj);
        }
        unsigned long sizeCount;
        s->GetUint32(sizeCount);
        for (i = 0; i < sizeCount; i++) {
            cSize3_50DF_0050DFD0 v;
            v.x = 0;
            v.y = 0;
            v.z = 0;
            ReadSize3_5DA070_0050DFD0(s, &v);
            fb8.push_back(v);
        }
        ReadSize3_5DA070_0050DFD0(s, &f114);
        s->GetUint32(f120);
        unsigned long refCount;
        s->GetUint32(refCount);
        for (i = 0; i < refCount; i++) {
            RefU_50DF_0050DFD0 r;
            ReadRef_5D9730_0050DFD0(s, 0x452294aa, r.AsPPVoid(), 0);
            f180.push_back(r);
        }
        ReadColor_50DF_0050DFD0(s, f198);
        ReadColor_50DF_0050DFD0(s, f1a8);
        s->GetUint8(f88);
        if (version >= 8)
            s->GetUint32(f1bc);
    }
    return ok;
}
#pragma code_seg()

// submitted: wave19-b; model claude-opus-5-5
