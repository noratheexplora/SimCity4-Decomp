//@@block 00668BA0
#include <list>
#include <map>
struct __declspec(novtable) G668_IA { virtual void a0() = 0; };
struct __declspec(novtable) G668_IB { virtual void b0() = 0; };
struct G668_SysSvc : G668_IA, G668_IB {
    int d[5];
    G668_SysSvc(unsigned long id, int prio);
};
struct G668_I1c { virtual void c0(); };
struct G668_RefCount {
    G668_RefCount();
    virtual void r0();
    int rc;
};
struct G668_I28 { virtual void d0(); };
struct G668_P8 { int a, b; };
struct G668_Svc : G668_SysSvc, G668_I1c, G668_RefCount, G668_I28 {
    std::list<int> l2c;
    std::map<unsigned long, G668_P8> m30;
    std::list<int> l3c;
    std::map<unsigned long, G668_P8> m40;
    G668_Svc();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void r0();
    virtual void d0();
};
#pragma code_seg(".text$00668BA0")
G668_Svc::G668_Svc() : G668_SysSvc(0x2533df21, 999999)
{
}
#pragma code_seg()



