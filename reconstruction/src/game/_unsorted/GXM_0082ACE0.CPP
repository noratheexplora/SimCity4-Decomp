#include "gzcom.h"

struct cThing_0082ACE0
{
    uint8_t pad0[0x28];
    uint32_t field;

    uint32_t Check();
};

#pragma code_seg(".text$0082ACE0")
uint32_t cThing_0082ACE0::Check()
{
    return 0 < field;
}
#pragma code_seg()
