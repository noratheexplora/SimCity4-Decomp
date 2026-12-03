//@@block 0066B6B0
#include <vector>
struct G6B6P {
    G6B6P();
    virtual ~G6B6P();
    virtual void p1();
    char data[0xD8 - 4];
};
struct G6B6S { virtual void s0() = 0; };
struct G6B6M { G6B6M(); ~G6B6M(); char data[0x14]; };
struct G6B6W : G6B6P, G6B6S {
    G6B6W();
    ~G6B6W() {}
    virtual void s0();
    G6B6M member;   // +0xDC
    unsigned c0, c1, c2, fc;
};
struct G6B6T { virtual void t0(); };
struct G6B6X : G6B6W, G6B6T {
    ~G6B6X();
    virtual void p1();
    virtual void t0();
    std::vector<unsigned> items;   // +0x104
};
#pragma code_seg(".text$0066B6B0")
G6B6X::~G6B6X()
{
}
#pragma code_seg()



