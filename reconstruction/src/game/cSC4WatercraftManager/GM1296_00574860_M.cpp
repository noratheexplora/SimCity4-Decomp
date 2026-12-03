//@@block 00574860
#include <hash_map>
#include <vector>
struct I0_00574860 { virtual void a0(); };
struct I1_00574860 { virtual void a1(); };
struct I2_00574860 { virtual void a2(); };
struct I3_00574860 { virtual void a3(); };
struct cSC4AutomataManager_00574860 : I0_00574860, I1_00574860, I2_00574860, I3_00574860 {
    cSC4AutomataManager_00574860();
    char d[0xa40 - 0x10];
    int a40, a44, a48;
    char d2[0xa88 - 0xa4c];
};
struct cSC4WatercraftManager_00574860 : cSC4AutomataManager_00574860 {
    cSC4WatercraftManager_00574860();
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    bool b88;
    std::hash_map<unsigned long, std::vector<void *> > h1, h2, h3;
    std::vector<void *> v;
};
#pragma code_seg(".text$00574860")
cSC4WatercraftManager_00574860::cSC4WatercraftManager_00574860() : b88(0)
{
    a40 = 0x19;
    a44 = 0x4412;
    a48 = 0x96e75f5;
}
#pragma code_seg()




