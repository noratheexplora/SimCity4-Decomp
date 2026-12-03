//@@block 00554360
#include <list>
struct I0_00554360 { virtual void a0(); };
struct I1_00554360 { virtual void a1(); };
struct I2_00554360 { virtual void a2(); };
struct I3_00554360 { virtual void a3(); };
struct cSC4AutomataManager_00554360 : I0_00554360, I1_00554360, I2_00554360, I3_00554360 {
    cSC4AutomataManager_00554360();
    char d[0xa88 - 0x10];
};
struct cRZTimer_00554360 { cRZTimer_00554360(int); char d[0x18]; };
struct N8_00554360 { int a, b; };
struct N38_00554360 { int a[14]; };
struct cSC4TrafficAutomataManager_00554360 : cSC4AutomataManager_00554360 {
    cSC4TrafficAutomataManager_00554360();
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    int f88, f8c, f90;
    std::list<N8_00554360> l94;
    int f98;
    int f9c, fa0;
    int fa4, fa8, fac, fb0;
    int fb4;
    std::list<N38_00554360> lb8;
    int fbc;
    cRZTimer_00554360 tm;
    int fd8, fdc;
};
#pragma code_seg(".text$00554360")
cSC4TrafficAutomataManager_00554360::cSC4TrafficAutomataManager_00554360()
    : f9c(-1), fa0(-1), fa4(0), fa8(0), fac(0), fb0(0), tm(4), fd8(0), fdc(0)
{
}
#pragma code_seg()




