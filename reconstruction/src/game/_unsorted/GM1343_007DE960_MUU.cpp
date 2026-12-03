//@@block 007DE960
#include <vector>
#include <string>
struct EA_007DE960_007DE960_007DE960 { int a; std::string s1; std::string s2; int x; };
struct EB_007DE960_007DE960_007DE960 { int a; std::string s1; std::string s2; int x, y, z; };
struct I0_007DE960_007DE960_007DE960 { virtual void i0_007DE960_007DE960(); };
struct B4_007DE960_007DE960_007DE960 { virtual void b4_007DE960_007DE960(); int x; ~B4_007DE960_007DE960_007DE960(); };
struct C_007DE960_007DE960_007DE960 : I0_007DE960_007DE960_007DE960, B4_007DE960_007DE960_007DE960 {
    std::vector<EA_007DE960_007DE960_007DE960> v0c;
    std::vector<EB_007DE960_007DE960_007DE960> v18;
    std::vector<EB_007DE960_007DE960_007DE960> v24;
    ~C_007DE960_007DE960_007DE960();
    virtual void i0_007DE960_007DE960(); virtual void b4_007DE960_007DE960();
};
#pragma code_seg(".text$007DE960")
C_007DE960_007DE960_007DE960::~C_007DE960_007DE960_007DE960()
{
}
#pragma code_seg()



