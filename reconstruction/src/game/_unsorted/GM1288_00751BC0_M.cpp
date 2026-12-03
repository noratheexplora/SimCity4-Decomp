//@@block 00751BC0
#include <hash_map>
#include <vector>
struct g88Occ;
struct g88A1 { virtual void a0(); g88A1() {} };
struct g88U { g88U(); virtual ~g88U(); int rc; };
struct T : g88A1, g88U {
    char p[0x8c - 0xc];
    std::hash_map<unsigned long, std::vector<g88Occ *> > x8c, xa0;
    int b4v; char q[0xc4 - 0xb8]; int c4;
    T();
    ~T();
    virtual void a0();
};
#pragma code_seg(".text$00751BC0")
T::T() : b4v(0), c4(0) {}
#pragma code_seg()




