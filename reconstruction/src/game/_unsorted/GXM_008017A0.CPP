#include "gzcom.h"

#pragma optimize("O1", on)

struct cThing_008017A0
{
    void Set(uint16_t v);
};

#pragma code_seg(".text$008017A0")
void cThing_008017A0::Set(uint16_t v)
{
    *(uint16_t *)((char *)this - 0xa) = v;
}
#pragma code_seg()
