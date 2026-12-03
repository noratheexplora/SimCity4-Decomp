#include "gzcom.h"

struct cThing_006C2220
{
    uint8_t pad0[0x79];
    uint8_t flags;
    bool GetFlag();
};

#pragma code_seg(".text$006C2220")
bool cThing_006C2220::GetFlag()
{
    uint8_t v = flags;
    v >>= 5;
    v &= 1;
    return v;
}
#pragma code_seg()
