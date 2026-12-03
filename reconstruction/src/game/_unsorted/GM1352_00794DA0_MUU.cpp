//@@block 00794DA0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
class Base_gm1352_794DA0_00794DA0_00794DA0 {
public:
    virtual ~Base_gm1352_794DA0_00794DA0_00794DA0();
    char pad[0xe4 - 4];
};
class Station_gm1352_794DA0_00794DA0_00794DA0 {
public:
    ~Station_gm1352_794DA0_00794DA0_00794DA0();
    int x;
};
class Rec_gm1352_794DA0_00794DA0_00794DA0 : public Base_gm1352_794DA0_00794DA0_00794DA0 {
public:
    virtual ~Rec_gm1352_794DA0_00794DA0_00794DA0();
    cRZString s0e4;
    int p0f8;
    cRZString s0fc;
    int p110;
    cRZString s114;
    char p128[0x150 - 0x128];
    cRZString s150;
    std::vector<cRZString> v164;
    char p170[8];
    cRZString s178;
    cRZString s18c;
    char p1a0[8];
    cRZString s1a8;
    char p1bc[0x1e4 - 0x1bc];
    std::vector<int> v1e4;
    Station_gm1352_794DA0_00794DA0_00794DA0 st1f0;
};
#pragma code_seg(".text$00794DA0")
Rec_gm1352_794DA0_00794DA0_00794DA0::~Rec_gm1352_794DA0_00794DA0_00794DA0()
{
}
#pragma code_seg()



