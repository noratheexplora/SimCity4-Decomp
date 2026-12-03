//@@block 007DE470
#include <string>
#include <vector>
#include <algorithm>
extern "C" int __cdecl tolower(int);
struct Ent_e470_007DE470 { int x0; std::string a; std::string b; int pad[3]; };
struct Cl_e470_007DE470 {
    char p0[0x20]; int p20; std::vector<Ent_e470_007DE470> v;
    unsigned Find(const char *name);
};
#pragma code_seg(".text$007DE470")
unsigned Cl_e470_007DE470::Find(const char *name)
{
    static std::string s;
    s.assign(name, name + strlen(name));
    std::transform(s.begin(), s.end(), s.begin(), tolower);
    for (unsigned i = 0; i < v.size(); i++) {
        if (v[i].a == s)
            return i;
        if (v[i].b == s)
            return i;
    }
    return (unsigned)-1;
}
#pragma code_seg()
