#include "gzcom.h"

struct cThing_0070C880
{
    uint8_t pad0[0x7c];
    uint32_t value;
    void Set(uint32_t v);
};

#pragma code_seg(".text$0070C880")
void cThing_0070C880::Set(uint32_t v)
{
    value = v;
}
#pragma code_seg()
