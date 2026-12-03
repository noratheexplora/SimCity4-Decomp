#include "gzcom.h"

struct cThing_005EC4A0
{
    uint8_t pad0[0x24];
    uint32_t field1;
    uint8_t pad1[0x10];
    uint32_t field2;

    void Clear();
};

#pragma code_seg(".text$005EC4A0")
void cThing_005EC4A0::Clear()
{
    field1 = 0;
    field2 = 0;
}
#pragma code_seg()
