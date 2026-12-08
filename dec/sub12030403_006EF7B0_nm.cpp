//@@block 006EF7B0
#include "gzcom.h"
#include <string>
#include <list>
#include <utility>
extern int DAT_00b4a5b0;
struct __declspec(novtable) ZIS_6EF { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_6EF : public ZIS_6EF, public std::string {
public:
    ZRS_6EF() : refCount(0) {}
    virtual ~ZRS_6EF() {}
    unsigned refCount;
};
class cRZRandom_6EF { public: cRZRandom_6EF(unsigned startSeed); unsigned i, d; int has; double g; };
struct Z19_6EF { int v[19]; Z19_6EF() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; v[12] = 0; v[13] = 0; v[14] = 0; v[15] = 0; v[16] = 0; v[17] = 0; v[18] = 0; } };

struct Z10_6EF { int v[10]; Z10_6EF() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; } };

struct Z8_6EF { int v[8]; Z8_6EF() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; } };
struct GB_6EF { int a, b, c; GB_6EF() : a(0), b(0), c(0) {} };
struct GA_6EF { float f2ac; int m2b0; float f2b4; int v[8];
    GA_6EF() : f2ac(1.0f), m2b0(0), f2b4(1.0f) { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; } };
struct G5Sub_6EF { G5Sub_6EF(); int d[4]; };
class __declspec(novtable) G5I0 : public cIGZUnknown { public: virtual void s3() = 0; };
class G5MT : public cIGZUnknown { public: virtual bool DoMessage(void*) = 0; };
class G5Ser : public cIGZUnknown { public: virtual bool Write(void*) = 0; virtual bool Read(void*) = 0; virtual uint32_t GetGZCLSID() = 0; };
class G5 : public G5I0, public G5MT, public G5Ser {
public:
    G5();
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3();
    virtual bool DoMessage(void*);
    virtual bool Write(void*);
    virtual bool Read(void*);
    virtual uint32_t GetGZCLSID();
    bool b0c, b0d; int m10; bool b14;
    Z19_6EF m18;
    int m64;
    Z10_6EF m68;
    char p90[0x298 - 0x90];
    std::list<std::pair<int, int> > list;
    int m29c, m2a0, m2a4;
    int p2a8;
    GA_6EF ga;
    int p2d8;
    int m2dc;
    int m2e0[10];
    int m308, m30c, m310;
    int p314;
    cRZRandom_6EF rng;
    bool b330; int m334; char p338[2]; bool b33a;
    int m33c, m340, m344, m348;
    int p34c;
    ZRS_6EF name;
    GB_6EF gb;
    int p370;
    int m374;
    G5Sub_6EF sub0, sub1, sub2, sub3, sub4;
};
#pragma code_seg(".text$006EF7B0")
G5::G5()
    : b0c(false), b0d(false), m10(0), b14(false),
      m64(DAT_00b4a5b0), m29c(0), m2a0(0), m2a4(0),
      m2dc(0), m308(0), m30c(0), m310(0),
      rng(0xffffffff),
      b330(false), m334(0), b33a(false), m33c(0), m340(0), m344(0), m348(0),
      m374(0)
{
    m2e0[0] = 0;
    m2e0[1] = 0;
    m2e0[2] = 0;
    m2e0[3] = 0;
    m2e0[4] = 0;
    m2e0[5] = 0;
    m2e0[6] = 0;
    m2e0[7] = 0;
    m2e0[8] = 0;
    m2e0[9] = 0;
}
#pragma code_seg()
// submitted: wave16-a; model claude-opus-5-5
// improves: 006EF7B0
// cleaner: real members and init list: std::list<pair<int,int>>, in-file cRZString (novtable base + std::string), cRZRandom, sub-structs with inline ctors instead of W(offset) stores
