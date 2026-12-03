#include "gzcom.h"

struct cThing_00676010
{
    void Clear();
};

#pragma code_seg(".text$00676010")
void cThing_00676010::Clear()
{
    *(uint32_t *)((char *)this - 0x30) = 0;
}
#pragma code_seg()
