#include "gzcom.h"

struct cThing_006D6D80
{
    void Clear();
};

#pragma code_seg(".text$006D6D80")
void cThing_006D6D80::Clear()
{
    *(uint8_t *)((char *)this + 0x84) = 0;
}
#pragma code_seg()
