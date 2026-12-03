//@@block 006EFAB0
#include <vector>
struct I0_6EF { virtual void f0(); };
struct I1_6EF { virtual void f1(); };
struct I2_6EF { virtual void f2(); };
struct Sub84_6EF { char d[4]; ~Sub84_6EF(); };
struct L298_6EF { char d[4]; ~L298_6EF(); };
struct O350_6EF { std::vector<int> buf; virtual ~O350_6EF() {} };
struct V16_6EF { std::vector<int> v; int x; };
struct C6EF : I0_6EF, I1_6EF, I2_6EF {
    char pad0[0x84 - 0xc];
    Sub84_6EF m84;
    char pad1[0x298 - 0x88];
    L298_6EF l298;
    std::vector<int> v29c;
    char pad2[0x350 - 0x2a8];
    O350_6EF o350;
    char pad3[0x378 - 0x360];
    V16_6EF a378, a388, a398, a3a8, a3b8;
    virtual ~C6EF();
};
#pragma code_seg(".text$006EFAB0")
C6EF::~C6EF()
{
}
#pragma code_seg()


