//@@block 00565480
#include <vector>
#include <list>
struct VIC65 { VIC65(); virtual ~VIC65(); int m4, m8, mC, m10; char pad[0x28 - 0x14]; };
struct I28_65 { virtual void a28() = 0; };
struct I2C_65 { virtual void a2c() = 0; };
struct Timer65 { Timer65(int); int d[6]; };
struct Grp65 { int m68; float f6c, f70; int m74, m78, m7c, m80, m84, m88;
    Grp65() { m68 = 0; m74 = 0; m7c = 0; m80 = 0; m84 = 0; m88 = 0; f6c = 1.0f; f70 = 1.0f; } };
struct PlayerDrive65 : VIC65, I28_65, I2C_65 {
    std::vector<int> v30;
    bool b3c; float f40; bool b44; bool b45;
    Timer65 timer;
    int m60; std::list<int> l64;
    Grp65 g;
    int m8c, m90, m94, m98, m9c, ma0, ma4, ma8, mac, mb0, mb4, mb8;
    PlayerDrive65(); virtual ~PlayerDrive65(); virtual void a28(); virtual void a2c(); };
#pragma code_seg(".text$00565480")
PlayerDrive65::PlayerDrive65()
    : b3c(true), f40(0.042f), b44(false), b45(false), timer(4), m60(0)
{
    m8c = 0; m90 = 0; m94 = 0; m98 = 0; m9c = 0; ma0 = 0;
    ma4 = 0; ma8 = 0; mac = 0; mb0 = 0; mb4 = 0; mb8 = 0;
    mC = 0x2b709676;
    m10 = 0xc16c4e1b;
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
// improves: 00565480
// cleaner: Grp65 sub-object with ctor body replaces W_prmw<float> scaffolding, same rel
