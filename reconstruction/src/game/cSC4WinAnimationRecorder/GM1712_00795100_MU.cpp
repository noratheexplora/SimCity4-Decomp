#include "cRZString.h"
bool __cdecl F1712A_0091B6CA_00795100(cRZString *s);   // 0x0091B6CA
bool __cdecl F1712B_0091B738_00795100(cRZString *s);   // 0x0091B738
struct C1712_00795100_00795100 { char pad[0x178]; cRZString s; void M(const cIGZString *v, bool chk); };
#pragma code_seg(".text$00795100")
void C1712_00795100_00795100::M(const cIGZString *v, bool chk)
{
    if (chk && !s.empty()) {
        if (F1712A_0091B6CA_00795100(&s)) return;
        if (F1712B_0091B738_00795100(&s)) return;
    }
    static_cast<cIGZString&>(s) = *v;
    if (!s.empty()) {
        char c = s[s.size() - 1];
        if (c == 0x5c || c == '/') return;
    }
    s.push_back(0x5c);
}
#pragma code_seg()
