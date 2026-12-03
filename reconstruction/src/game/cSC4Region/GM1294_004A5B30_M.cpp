//@@block 004A5B30
#include <string>
#include <vector>
#include <hash_map>
class __declspec(novtable) cIGZString_4A5B30 { public: virtual bool QueryInterface(unsigned riid, void **pp) = 0; };
class cRZString_4A5B30 : public cIGZString_4A5B30, public std::string {
public:
    cRZString_4A5B30() : rc(0) {}
    virtual ~cRZString_4A5B30() {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    unsigned rc;
};
struct LN_4A5B30 { LN_4A5B30 *next, *prev; int v; };
struct LP_4A5B30 {
    LN_4A5B30 *node;
    LN_4A5B30 *allocate(unsigned n, const void *hint = 0);
};
struct L_4A5B30 {
    LP_4A5B30 p;
    L_4A5B30() { p.node = 0; LN_4A5B30 *n = p.allocate(1); n->next = n; n->prev = n; p.node = n; }
};
class cSC4Region_4A5B30 {
public:
    cSC4Region_4A5B30();
    virtual void v0();
    char b4;
    int f8;
    cRZString_4A5B30 sc;
    cRZString_4A5B30 s20;
    int f34, f38, f3c;
    L_4A5B30 l40;
    std::vector<int> v44;
    std::hash_map<unsigned long, int> m50;
};
#pragma code_seg(".text$004A5B30")
cSC4Region_4A5B30::cSC4Region_4A5B30() : b4(0), f8(0), f34(0), f38(0x3c), f3c(0x64)
{
}
#pragma code_seg()


