#include <string>
#include <vector>
#include <algorithm>
#include <string.h>
#include <ctype.h>
struct Ent7_007DE1F0_007DE1F0 { int k; std::string a; std::string b; int d; };
struct Own7_007DE1F0_007DE1F0 {
    char pad[0xc]; std::vector<Ent7_007DE1F0_007DE1F0> v;
    int Find(const char *name);
};
#pragma code_seg(".text$007DE1F0")
int Own7_007DE1F0_007DE1F0::Find(const char *name)
{
    static std::string s;
    s.assign(name, name + strlen(name));
    std::transform(s.begin(), s.end(), s.begin(), tolower);
    for (unsigned i = 0; i < v.size(); ++i) {
        if (v[i].a == s || v[i].b == s)
            return i;
    }
    return -1;
}
#pragma code_seg()
