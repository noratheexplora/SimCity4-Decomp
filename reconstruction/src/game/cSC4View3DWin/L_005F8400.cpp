#include "gzcom.h"

struct cThing_005F8400
{
    uint8_t pad0[0xc];
    uint32_t field;
    uint32_t* Get();
};

#pragma code_seg(".text$005F8400")
uint32_t* cThing_005F8400::Get()
{
    if (this)
        return &field;
    return 0;
}
#pragma code_seg()
