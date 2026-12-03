#include "gzcom.h"

struct cThing_00669260
{
    uint8_t pad0[0x18];
    uint8_t value;
    void Set(uint8_t v);
};

#pragma code_seg(".text$00669260")
void cThing_00669260::Set(uint8_t v)
{
    value = v;
}
#pragma code_seg()
