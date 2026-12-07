#include <list>
#include <vector>
//@@block 005CE770
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IUnk_005CE770 { virtual bool QI_005CE770(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Stream_005CE770 {
    V4
    virtual bool GetI8(char* p);
    virtual bool GetU8(void* p);
    V1
    virtual bool GetU16(unsigned short* p);
    V1
    virtual bool GetU32(void* p);
    V1 V1
    virtual bool GetF32(void* p);
    V4 V1
    virtual char Fail();
};
extern "C" bool SC4Read_005CE770(Stream_005CE770* s, unsigned iid, void* out, int z);
extern "C" void ReadOld_005CE770(Stream_005CE770* s, void* p);
extern "C" void RdA_005CE770(Stream_005CE770* s, void* p);
extern "C" void RdB_005CE770(Stream_005CE770* s, void* p);
extern "C" bool RdC_005CE770(Stream_005CE770* s, void* p);
extern "C" void RdD_005CE770(Stream_005CE770* s, void* p);
struct KV_005CE770 { char a; char b; char pad[2]; unsigned p; };
struct CO_005CE770 {
    bool Read(Stream_005CE770* s);
    bool BaseRead_005CE770(Stream_005CE770* s);
    char p0[0x5c];
    IUnk_005CE770* m5c;
    IUnk_005CE770* m60;
    char m64[0x9c - 0x64];
    char m9c[0x18];
    char mb4[0x18];
    bool mcc;
    bool mcd;
    char p1[0xfc - 0xce];
    char mfc[0x118 - 0xfc];
    unsigned char m118;
    std::list<unsigned long> m11c;
    std::list<unsigned long> m120;
    std::vector<unsigned long> m124;
    unsigned long m130;
    int m134;
    unsigned long m138, m13c, m140, m144, m148;
    float m14c, m150;
    unsigned long m154, m158, m15c, m160, m164;
    int m168;
    float m16c, m170;
    bool m174;
    unsigned long m178, m17c;
    float m180, m184;
    std::list<KV_005CE770> m188;
};
__forceinline void ReadRef_005CE770(Stream_005CE770* s, unsigned iid, IUnk_005CE770*& p)
{
    if (p) {
        IUnk_005CE770* t = p;
        p = 0;
        t->Release();
    }
    SC4Read_005CE770(s, iid, &p, 0);
}
#pragma code_seg(".text$005CE770")
bool CO_005CE770::Read(Stream_005CE770* s)
{
    unsigned short ver;
    s->GetU16(&ver);
    if (ver < 4)
        return false;
    mcd = true;
    if (BaseRead_005CE770(s))
    {
        ReadRef_005CE770(s, 0xe818fced, m5c);
        ReadRef_005CE770(s, 0x87dda3a9, m60);
        if (ver < 5)
            ReadOld_005CE770(s, m64);
        else
            RdA_005CE770(s, m64);
        RdB_005CE770(s, m9c);
        RdB_005CE770(s, mb4);
        RdC_005CE770(s, &mcc);
        RdD_005CE770(s, mfc);
        unsigned long n1;
        s->GetU32(&n1);
        for (unsigned long i1 = 0; i1 < n1; i1++) {
            unsigned long x;
            SC4Read_005CE770(s, 0xe9793a65, &x, 0);
            m11c.push_back(x);
        }
        unsigned long n2;
        s->GetU32(&n2);
        for (unsigned long i2 = 0; i2 < n2; i2++) {
            unsigned long x;
            SC4Read_005CE770(s, 0xe9793a65, &x, 0);
            m120.push_back(x);
        }
        unsigned long n3;
        s->GetU32(&n3);
        m124.reserve(n3);
        for (unsigned long i3 = 0; i3 < n3; i3++) {
            unsigned long x;
            SC4Read_005CE770(s, 0x2977aa49, &x, 0);
            m124.push_back(x);
        }
        SC4Read_005CE770(s, 0x2977aa49, &m130, 0);
        char c1;
        s->GetI8(&c1);
        m134 = c1;
        s->GetU32(&m138);
        s->GetU32(&m13c);
        s->GetU32(&m140);
        s->GetU32(&m144);
        s->GetU32(&m148);
        s->GetF32(&m14c);
        s->GetF32(&m150);
        s->GetU32(&m154);
        s->GetU32(&m158);
        s->GetU32(&m15c);
        s->GetU32(&m160);
        s->GetU32(&m164);
        char c2;
        s->GetI8(&c2);
        m168 = c2;
        s->GetF32(&m16c);
        s->GetF32(&m170);
        RdC_005CE770(s, &m174);
        s->GetU32(&m178);
        s->GetU32(&m17c);
        s->GetF32(&m180);
        s->GetF32(&m184);
        s->GetU8(&m118);
        unsigned long n4;
        s->GetU32(&n4);
        for (unsigned long i4 = 0; i4 < n4; i4++) {
            KV_005CE770 kv;
            RdC_005CE770(s, &kv.a);
            RdC_005CE770(s, &kv.b);
            SC4Read_005CE770(s, 0xa9b40f05, &kv.p, 0);
            m188.push_back(kv);
        }
    }
    return !s->Fail();
}
#pragma code_seg()
// submitted: wave10-a; model claude-opus-5-5
