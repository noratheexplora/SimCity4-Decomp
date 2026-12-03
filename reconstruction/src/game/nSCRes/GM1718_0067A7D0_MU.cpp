#include <vector>
#include <string>
#include <ctype.h>
#include "cRZString.h"
int __cdecl C3_FindSwitchIndex_0067A7D0(std::vector<cRZString> *t, const char *name);
void __cdecl C3_ErrCtor_0067A7D0(void *e, const char *fmt, ...);
void __stdcall C3_Throw_0067A7D0(void *o, void *ti);
extern std::string g_b479cc_0067A7D0;
extern char g_b024f4_0067A7D0;
#pragma code_seg(".text$0067A7D0")
bool C3_FindArgs_0067A7D0(std::vector<unsigned long> *out, std::vector<cRZString> *toks, const char *name, unsigned minCount)
{
    unsigned long i = C3_FindSwitchIndex_0067A7D0(toks, name);
    out->clear();
    if ((int)i < 0)
        return false;
    *(*toks)[i].begin() = '+';
    for (++i; i < toks->size(); ++i)
    {
        cRZString *s = &(*toks)[i];
        if (s->size() > 1)
        {
            if (g_b479cc_0067A7D0.find((*s)[0]) < g_b479cc_0067A7D0.size() && isalpha((*s)[1]))
                break;
        }
        out->push_back(i);
    }
    if (out->size() < minCount)
    {
        char e[28];
        C3_ErrCtor_0067A7D0(e, "Expecting at least %d arguments for -%s", minCount, name);
        C3_Throw_0067A7D0(e, &g_b024f4_0067A7D0);
    }
    return true;
}
#pragma code_seg()
