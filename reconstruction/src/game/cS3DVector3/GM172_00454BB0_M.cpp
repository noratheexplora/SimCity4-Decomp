#include "cRZString.h"
#pragma intrinsic(memcmp)
struct G172E_00454BB0 {
    static bool Eq(const std::string& x, const std::string& y) { return x.size() == y.size() && memcmp(x.data(), y.data(), x.size()) == 0; }
};
#pragma code_seg(".text$00454BB0")
bool G172_00454BB0(const cRZString* a, const cRZString* b)
{
    return !G172E_00454BB0::Eq(*a, *b);
}
#pragma code_seg()
