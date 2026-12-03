//@@block 004743E0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
struct Reg1346_004743E0_004743E0 {
    struct cEntry_004743E0 {
        int f0;
        int f4;
        cRZString name;
        int n1c;
        int n20_004743E0;
        int n24_004743E0;
        int n28_004743E0;
        bool b2c_004743E0;
        cEntry_004743E0(int o, const cIGZString &nm, int x, int a, int b);
    };
};
#pragma code_seg(".text$004743E0")
Reg1346_004743E0_004743E0::cEntry_004743E0::cEntry_004743E0(int o, const cIGZString &nm, int x, int a, int b)
    : n20_004743E0(a), n24_004743E0(0), n28_004743E0(b), b2c_004743E0(false)
{
    name.Copy(nm);
    n28_004743E0 &= ~1;
    f0 = x;
    f4 = o;
}
#pragma code_seg()
