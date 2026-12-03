//@@block 006503C0
#include <list>
#include <vector>
struct IA_03C0 { virtual void a0(); };
struct IB_03C0 { virtual void b0(); };
class cSC4NetworkTool_03C0 : public IA_03C0, public IB_03C0
{
public:
    cSC4NetworkTool_03C0(int type);
    char pad[0x368 - 8];
};
template <class T> struct Z_03C0 { T v; Z_03C0() : v(0) {} };
struct E12_03C0 { int a, b, c; };
struct Tail_03C0 { int a4, a8; int ac, b0; Tail_03C0() : ac(0), b0(0) {} };
class cSC4PowerLineTool_03C0 : public cSC4NetworkTool_03C0
{
public:
    cSC4PowerLineTool_03C0();
    virtual void a0();
    virtual void b0();
    bool m368;
    Z_03C0<int> m36c, m370, m374, m378, m37c, m380, m384, m388;
    std::list<int> m38c;
    std::list<int> m390;
    std::list<E12_03C0> m394;
    std::vector<int> m398;
    Tail_03C0 m3a4;
};
#pragma code_seg(".text$006503C0")
cSC4PowerLineTool_03C0::cSC4PowerLineTool_03C0() : cSC4NetworkTool_03C0(5), m368(false)
{
}
#pragma code_seg()
