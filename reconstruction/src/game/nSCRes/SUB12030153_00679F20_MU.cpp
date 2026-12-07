#include <string>
#include <vector>
#include <string.h>
struct NamedEntry_00679F20 { int id; std::string name; int extra; NamedEntry_00679F20(const NamedEntry_00679F20&); NamedEntry_00679F20& operator=(const NamedEntry_00679F20&); ~NamedEntry_00679F20(); };
extern std::string g_prefixChars_00679F20;
#pragma code_seg(".text$00679F20")
int FUN_00679f20_00679F20(std::vector<NamedEntry_00679F20> &v, const char *name)
{
    for (unsigned i = 0; i < v.size(); i++) {
        const std::string &s = v[i].name;
        if (s.size() == strlen(name) + 1 && g_prefixChars_00679F20.find(s[0]) != std::string::npos && s.find(name, 1) == 1)
            return i;
    }
    return -1;
}
#pragma code_seg()
// submitted: wave13-a; model claude-opus-5-5
