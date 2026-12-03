#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
extern std::vector<unsigned long> DAT_00b22d2c_005A1220;
extern char DAT_00aa06f0_005A1220[];
extern char* PTR_s_decal_00b0a408_005A1220;
char FUN_0067a7d0_005A1220(std::vector<unsigned long>*, std::vector<cRZString>*, const char*, int);
unsigned FUN_0067aaf0_005A1220(cRZString*, void*, int);
float FUN_0067bba0_005A1220(cRZString*);
#pragma code_seg(".text$005A1220")
void G1713_F005a1220_005A1220(std::vector<cRZString> *a, unsigned *b)
{
    if (FUN_0067a7d0_005A1220(&DAT_00b22d2c_005A1220, a, DAT_00aa06f0_005A1220, 1))
    {
        unsigned u2 = FUN_0067aaf0_005A1220(&(*a)[DAT_00b22d2c_005A1220[0]], &PTR_s_decal_00b0a408_005A1220, 0);
        *(char*)(b + 0x35) = (char)u2;
    }
    if (FUN_0067a7d0_005A1220(&DAT_00b22d2c_005A1220, a, "light", 0))
        *b |= 1;
    if (FUN_0067a7d0_005A1220(&DAT_00b22d2c_005A1220, a, "noCull", 0))
        *b |= 0x10;
    if (FUN_0067a7d0_005A1220(&DAT_00b22d2c_005A1220, a, "sortOffset", 1))
        *(float*)(b + 0x36) = FUN_0067bba0_005A1220(&(*a)[DAT_00b22d2c_005A1220[0]]);
}
#pragma code_seg()
