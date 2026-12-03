#include "gzcom.h"

struct cThing_005468E0
{
    uint8_t pad0[0x270];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$005468E0")
void cThing_005468E0::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
