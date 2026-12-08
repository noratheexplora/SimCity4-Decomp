//@@block 006C2450
#include <list>
#include <map>
struct __declspec(novtable) G668_IA { virtual void a0() = 0; };
struct __declspec(novtable) G668_IB { virtual void b0() = 0; };
struct G668_SysSvc_s006C2450 : G668_IA, G668_IB {
    int d[5];
    G668_SysSvc_s006C2450(unsigned long id, int prio);
};
struct G668_I1c_s006C2450 { virtual void c0(); };
struct G668_RefCount_s006C2450 {
    G668_RefCount_s006C2450();
    virtual void r0();
    int rc;
};
struct G668_I28_s006C2450 { virtual void d0(); };
struct G668_P8_s006C2450 { int a, b; };
struct G668_Svc_s006C2450 : G668_SysSvc_s006C2450, G668_I1c_s006C2450, G668_RefCount_s006C2450, G668_I28_s006C2450 {
    std::list<int> l2c;
    std::map<unsigned long, G668_P8_s006C2450> m30;
    std::list<int> l3c;
    std::map<unsigned long, G668_P8_s006C2450> m40;
    G668_Svc_s006C2450();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void r0();
    virtual void d0();
};
#pragma code_seg(".text$006C2450")
G668_Svc_s006C2450::G668_Svc_s006C2450() : G668_SysSvc_s006C2450(0x2533df21, 999999)
{
}
#pragma code_seg()




