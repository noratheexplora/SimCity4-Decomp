#include "gzcom.h"

struct cThing_005773B0
{
    uint8_t pad0[0x38];
    uint32_t field;
    bool IsZero();
};

#pragma code_seg(".text$005773B0")
bool cThing_005773B0::IsZero()
{
    return field == 0;
}
#pragma code_seg()
