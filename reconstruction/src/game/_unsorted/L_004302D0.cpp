#include "gzcom.h"
struct cThing_004302D0
{
    uint8_t pad0[0x4c];
    uint32_t value;
    void Set(uint32_t v);
};
#pragma code_seg(".text$004302D0")
void cThing_004302D0::Set(uint32_t v)
{
    value = v;
}
#pragma code_seg()
