#include "gzcom.h"

struct cThing_0053CC00
{
    uint8_t pad0[0x200];
    uint32_t field;
    void Clear();
};

#pragma code_seg(".text$0053CC00")
void cThing_0053CC00::Clear()
{
    field = 0;
}
#pragma code_seg()
