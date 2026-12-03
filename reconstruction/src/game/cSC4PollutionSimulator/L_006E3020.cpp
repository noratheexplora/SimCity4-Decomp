#include "gzcom.h"

struct cThing_006E3020
{
    uint8_t pad0[0x128];
    uint16_t value;
    uint32_t GetValue();
};

#pragma code_seg(".text$006E3020")
uint32_t cThing_006E3020::GetValue()
{
    return value;
}
#pragma code_seg()
