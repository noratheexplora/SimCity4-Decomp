//@@block 006C0800
#include <list>
struct I0_6C0800 { virtual void a0(); };
struct I1_6C0800 { virtual void a1(); };
struct cSCPropertyHolder_6C0800 { cSCPropertyHolder_6C0800(); virtual void p0(); char pad[0x10]; };
struct C6C0800 : I0_6C0800, I1_6C0800, cSCPropertyHolder_6C0800 {
    std::list<int> l;
    C6C0800();
    virtual void a0();
    virtual void a1();
    virtual void p0();
};
#pragma code_seg(".text$006C0800")
C6C0800::C6C0800()
{
}
#pragma code_seg()



