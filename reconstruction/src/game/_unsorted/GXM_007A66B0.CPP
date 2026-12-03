#include "gzcom.h"

struct cThing_007A66B0
{
    uint8_t pad0[0x100];
    uint8_t flag;

    bool SetFlag(uint32_t value);
};

#pragma code_seg(".text$007A66B0")
bool cThing_007A66B0::SetFlag(uint32_t value)
{
    flag = 0;
    return true;
}
#pragma code_seg()
