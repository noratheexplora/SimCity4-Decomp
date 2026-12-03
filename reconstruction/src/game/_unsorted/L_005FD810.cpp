#include "gzcom.h"

struct cThing_005FD810
{
    uint8_t pad0[0x1c];
    uint32_t value;
    void Set(uint32_t v);
};

#pragma code_seg(".text$005FD810")
void cThing_005FD810::Set(uint32_t v)
{
    value = v;
}
#pragma code_seg()
