//@@block 00578A10
#include <map>
#include <vector>
struct RZUnk578_00578A10 {
    RZUnk578_00578A10();
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    int rc;
};
struct __declspec(novtable) I578a_00578A10 { virtual void a0_00578A10() = 0; };
struct __declspec(novtable) I578b_00578A10 { virtual void b0_00578A10() = 0; };
struct B578_00578A10 : I578a_00578A10, I578b_00578A10 { B578_00578A10() {} virtual void a0_00578A10(); virtual void b0_00578A10(); };
struct Tm578_00578A10 { Tm578_00578A10(int); char d[0x18]; };
struct Dis578_00578A10 : RZUnk578_00578A10, B578_00578A10 {
    Dis578_00578A10();
    virtual bool QueryInterface(unsigned long, void**);
    virtual void a0_00578A10();
    virtual void b0_00578A10();
    std::map<unsigned long, long> m10;
    std::map<unsigned long, long> m1c;
    Tm578_00578A10 tm;
    int m40_00578A10;
    bool m44_00578A10;
    int m48_00578A10;
    char pad4c[0x54];
    std::vector<long> va0;
    char padac[0xc];
    std::map<unsigned long, long> mb8;
    int mc4;
    std::vector<long> vc8;
    int md4_00578A10;
};
#pragma code_seg(".text$00578A10")
Dis578_00578A10::Dis578_00578A10()
    : tm(4), m40_00578A10(0), m44_00578A10(false), m48_00578A10(0), md4_00578A10(0)
{
}
#pragma code_seg()



