//@@block 006C2340
#include <map>
#include <vector>
#include <list>
#include "cRZAutoRefCount.h"
struct __declspec(novtable) cIGZUnknown6C_006C2340 {
    virtual bool QueryInterface(unsigned, void**) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
struct cISC4Lot6C_006C2340 { virtual void l0_006C2340(); };
struct cIGZSerializable6C_006C2340 { virtual void l4_006C2340(); };
struct cSCPropertyHolder6C_006C2340 { cSCPropertyHolder6C_006C2340(); virtual void ph_006C2340(); char pad[0x10]; };
struct cISC4LotX6C_006C2340 { virtual void l1c_006C2340(); int m20; };
struct Z6C_006C2340 { int v; Z6C_006C2340() : v(0) {} };
struct Elem6C_006C2340 { int d[11]; };
struct cSC4Lot6C_006C2340 : cISC4Lot6C_006C2340, cIGZSerializable6C_006C2340, cSCPropertyHolder6C_006C2340, cISC4LotX6C_006C2340 {
    int m24_006C2340, m28_006C2340, m2c_006C2340, m30_006C2340;
    cRZAutoRefCount<cIGZUnknown6C_006C2340> m34;
    int m38_006C2340, m3c_006C2340;
    std::map<unsigned, int> m40;
    int m4c_006C2340;
    cRZAutoRefCount<cIGZUnknown6C_006C2340> m50;
    std::vector<std::map<unsigned int, short> > m54;
    std::map<unsigned long, long> m60;
    int m6c_006C2340, m70_006C2340, m74_006C2340;
    char b78_006C2340, b79_006C2340, b7a_006C2340, b7b_006C2340, b7c_006C2340, b7d_006C2340, b7e_006C2340, b7f_006C2340, b80_006C2340, b81_006C2340, b82_006C2340, b83_006C2340;
    std::list<Elem6C_006C2340> m84;
    char m88_006C2340;
    cSC4Lot6C_006C2340();
    virtual void l0_006C2340();
    virtual void l4_006C2340();
    virtual void ph_006C2340();
    virtual void l1c_006C2340();
};
#pragma code_seg(".text$006C2340")
cSC4Lot6C_006C2340::cSC4Lot6C_006C2340()
    : m24_006C2340(0), m28_006C2340(0), m2c_006C2340(0), m30_006C2340(0), m38_006C2340(0), m3c_006C2340(0), m4c_006C2340(0), m6c_006C2340(0), m70_006C2340(0), m74_006C2340(0),
      b78_006C2340(0), b79_006C2340(0), b7a_006C2340(0), b7b_006C2340(0), b7c_006C2340(0), b7d_006C2340(0), b7e_006C2340(0), b7f_006C2340(0), b80_006C2340(0), b81_006C2340(0), b82_006C2340(0), b83_006C2340(0),
      m88_006C2340(-1)
{
}
#pragma code_seg()


