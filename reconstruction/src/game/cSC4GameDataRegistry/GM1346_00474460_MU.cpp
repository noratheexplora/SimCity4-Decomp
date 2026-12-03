//@@block 00474460
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
struct Reg1346_00474460_00474460 {
    struct cEntry_00474460 {
        int f0;
        int f4;
        cRZString name;
        int n1c;
        int n20_00474460;
        int n24_00474460;
        int n28_00474460;
        bool b2c_00474460;
        cEntry_00474460(int o, const cIGZString &nm, int x, int a, int b);
    };
};
#pragma code_seg(".text$00474460")
Reg1346_00474460_00474460::cEntry_00474460::cEntry_00474460(int o, const cIGZString &nm, int x, int a, int b)
    : n20_00474460(a), n24_00474460(0), n28_00474460(b), b2c_00474460(false)
{
    name.Copy(nm);
    n28_00474460 |= 1;
    f0 = x;
    f4 = o;
}
#pragma code_seg()
