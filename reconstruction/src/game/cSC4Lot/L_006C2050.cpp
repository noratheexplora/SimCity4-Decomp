#include "gzcom.h"

struct cThing_006C2050
{
    uint8_t pad0[0x1c];
    uint32_t field;
    uint32_t *Get();
};

#pragma code_seg(".text$006C2050")
uint32_t *cThing_006C2050::Get()
{
    if (this)
        return &field;
    return 0;
}
#pragma code_seg()
