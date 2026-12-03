//@@block 004DD400
#include <map>
#define PQ_(a,b) a##b
#define PQ(a,b) PQ_(a,b)
#define P1 virtual void PQ(pslot,__COUNTER__)();
#define P4 P1 P1 P1 P1
struct ZIn_004DD400 {
    P4 virtual char Read8(char*);
    virtual char Read5(short*);
    P1 virtual char Read16(unsigned short*);
    virtual char ReadU32(unsigned*);
    virtual char ReadS32(int*);
    virtual char Read64(double*);
    P4 P1 P1 P1 virtual char Error();
};
struct ZKey_004DD400 {
    char a;
    char b;
    bool operator<(const ZKey_004DD400& o) const { return a < o.a || (a == o.a && b < o.b); }
};
char FUN_005d9730_004DD400(ZIn_004DD400*, unsigned, void*, int);
struct ZMgr_004DD400 {
    char p0[0xc];
    char mc;
    char pd[0x14 - 0xd];
    int m14, m18, m1c, m20, m24;
    char p28[0x40 - 0x28];
    int m40;
    unsigned m44[16];
    unsigned m84[16];
    unsigned mc4[16];
    unsigned m104, m108, m10c, m110;
    unsigned m114[16];
    unsigned m154[16];
    char p194[0x1d8 - 0x194];
    double m1d8[16];
    double m258[16];
    int m2d8[16];
    int m318[16];
    short m358;
    std::map<ZKey_004DD400, unsigned> m35c;
    std::map<ZKey_004DD400, unsigned> m368;
    bool Read(ZIn_004DD400* s);
};
#pragma code_seg(".text$004DD400")
bool ZMgr_004DD400::Read(ZIn_004DD400* s)
{
    mc = 1;
    unsigned short ver;
    s->Read16(&ver);
    if (ver != 1)
        return false;
    FUN_005d9730_004DD400(s, 0xc9bd939a, &m40, 0);
    int i;
    for (i = 0; i < 16; i++)
        s->ReadU32(&m44[i]);
    for (i = 0; i < 16; i++)
        s->ReadU32(&m84[i]);
    for (i = 0; i < 16; i++)
        s->ReadU32(&mc4[i]);
    s->ReadU32(&m104);
    s->ReadU32(&m108);
    s->ReadU32(&m10c);
    s->ReadU32(&m110);
    for (i = 0; i < 16; i++)
        s->ReadU32(&m114[i]);
    for (i = 0; i < 16; i++)
        s->ReadU32(&m154[i]);
    for (i = 0; i < 16; i++)
        s->Read64(&m1d8[i]);
    for (i = 0; i < 16; i++)
        s->Read64(&m258[i]);
    for (i = 0; i < 16; i++)
        s->ReadS32(&m2d8[i]);
    for (i = 0; i < 16; i++)
        s->ReadS32(&m318[i]);
    s->Read5(&m358);
    unsigned n1;
    s->ReadS32((int*)&n1);
    m35c.clear();
    unsigned j;
    for (j = 0; j < n1; j++)
    {
        ZKey_004DD400 k;
        s->Read8(&k.a);
        s->Read8(&k.b);
        unsigned v;
        s->ReadS32((int*)&v);
        m35c.insert(std::pair<const ZKey_004DD400, unsigned>(k, v));
    }
    unsigned n2;
    s->ReadS32((int*)&n2);
    m368.clear();
    for (j = 0; j < n2; j++)
    {
        ZKey_004DD400 k;
        s->Read8(&k.a);
        s->Read8(&k.b);
        unsigned v;
        s->ReadS32((int*)&v);
        m368.insert(std::pair<const ZKey_004DD400, unsigned>(k, v));
    }
    FUN_005d9730_004DD400(s, 0x66ba4db5, &m14, 0);
    FUN_005d9730_004DD400(s, 0xc6bb8334, &m18, 0);
    FUN_005d9730_004DD400(s, 0xc70bd37e, &m1c, 0);
    FUN_005d9730_004DD400(s, 0x877181ec, &m20, 0);
    FUN_005d9730_004DD400(s, 0x6772bd23, &m24, 0);
    return !s->Error();
}
#pragma code_seg()





















