#include "cRZString.h"
struct B186_005F0780_005F0780 { int pad; std::string s; };
struct G186E_005F0780_005F0780 {
    char pad[0x70]; B186_005F0780_005F0780 sub; unsigned char f80; char _p[3]; int f84; int f88; int f8c;
    void Restart_005ee9c0_005F0780();
    void SetType(const char *name);
};
#pragma code_seg(".text$005F0780")
void G186E_005F0780_005F0780::SetType(const char *name)
{
    std::string *cur = &sub ? &sub.s : 0;
    if (!(*cur == name)) {
        f84 = 0;
        {
            cRZString tmp_005F0780(name);
            sub.s = tmp_005F0780;
        }
        f88 = 0;
        f8c = 0;
        Restart_005ee9c0_005F0780();
    }
}
#pragma code_seg()
