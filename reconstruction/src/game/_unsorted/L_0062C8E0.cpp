#include "gzcom.h"

struct cThing_0062C8E0
{
    uint8_t pad0[0x20c];
    uint32_t field;
    void Clear();
};

#pragma code_seg(".text$0062C8E0")
void cThing_0062C8E0::Clear()
{
    field = 0;
}
#pragma code_seg()
