#include "gzcom.h"

struct cThing_006CE100
{
    uint8_t pad0[0x20];
    uint32_t value;
    void SetValue(uint32_t v);
};

#pragma code_seg(".text$006CE100")
void cThing_006CE100::SetValue(uint32_t v)
{
    value = v;
}
#pragma code_seg()
