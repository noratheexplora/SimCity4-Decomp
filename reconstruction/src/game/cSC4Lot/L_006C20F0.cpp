#include "gzcom.h"

struct cThing_006C20F0
{
    uint8_t pad0[0x81];
    uint8_t value;

    uint32_t GetValue();
};

#pragma code_seg(".text$006C20F0")
uint32_t cThing_006C20F0::GetValue()
{
    return value;
}
#pragma code_seg()
