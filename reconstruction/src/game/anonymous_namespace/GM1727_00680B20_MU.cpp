//@@block 00680B20
#include "models/RZString.h"
extern "C" int __cdecl isalpha(int);
extern cRZString g_seps_00680B20_00680B20;
#pragma code_seg(".text$00680B20")
bool __cdecl IsRelative_00680B20(const cRZString &s)
{
    if (s.size() >= 2 && s[1] == ':' && isalpha(s[0]))
        return false;
    return s.size() < 1 || g_seps_00680B20_00680B20.find(s[0]) == std::string::npos;
}
#pragma code_seg()
