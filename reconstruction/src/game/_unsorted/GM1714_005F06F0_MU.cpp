#include "cRZString.h"
struct B186_005F06F0_005F06F0 { int pad; std::string s; };
struct G186E_005F06F0_005F06F0 {
    char pad[0x70]; B186_005F06F0_005F06F0 sub;
    void Restart_005f00b0_005F06F0();
    void SetType(const char *name);
};
#pragma code_seg(".text$005F06F0")
void G186E_005F06F0_005F06F0::SetType(const char *name)
{
    std::string *cur = &sub ? &sub.s : 0;
    if (!(*cur == name)) {
        {
            cRZString tmp_005F06F0(name);
            sub.s = tmp_005F06F0;
        }
        Restart_005f00b0_005F06F0();
    }
}
#pragma code_seg()
