//@@block 005AC510
#include <vector>
struct g88I1 { virtual void i1(); };
struct g88I2 { virtual void i2(); };
struct g88B : g88I1, g88I2 { char pad[0x220 - 8]; g88B(); };
struct g88P { void *p; g88P() : p(0) {} };
struct g88MPB { char d[0x40]; g88MPB(); };
struct g88MP : g88MPB { int x; g88MP() : x(0) {} };
struct g88C : g88B {
    g88P a, b; g88MP mp; bool c0, c1, c2, c3; std::vector<int> e;
    g88C();
    virtual void i1(); virtual void i2();
};
#pragma code_seg(".text$005AC510")
g88C::g88C() : c0(false), c1(false), c2(false), c3(false) {}
#pragma code_seg()




