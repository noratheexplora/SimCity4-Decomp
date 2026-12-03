#include "gzcom.h"

struct cThing_0067CB10
{
    uint8_t pad0[0x10];
    uint8_t field;
    void SetByte(uint8_t v);
};

#pragma code_seg(".text$0067CB10")
void cThing_0067CB10::SetByte(uint8_t v)
{
    field = v;
}
#pragma code_seg()
