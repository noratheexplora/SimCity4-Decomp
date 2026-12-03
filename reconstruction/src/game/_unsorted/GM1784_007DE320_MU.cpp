//@@block 007DE320
#include <string>
#include <vector>
#include <algorithm>
#include <ctype.h>
struct Ent_e320_007DE320 { int x0; std::string s1; std::string s2; int pad[0x10 / 4 - 1]; };
struct Cl_e320_007DE320 {
    char p0[0x18]; std::vector<Ent_e320_007DE320> ents;
    unsigned Find(const char *name);
};
#pragma code_seg(".text$007DE320")
unsigned Cl_e320_007DE320::Find(const char *name)
{
    static std::string v;
    v = name;
    std::transform(v.begin(), v.end(), v.begin(), tolower);
    for (unsigned i = 0; i < ents.size(); ++i)
        if (ents[i].s1 == v || ents[i].s2 == v)
            return i;
    return (unsigned)-1;
}
#pragma code_seg()
