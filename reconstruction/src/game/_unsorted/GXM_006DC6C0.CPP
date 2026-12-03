#include "gzcom.h"

struct cThing_006DC6C0
{
    uint8_t pad0[0x188];
    uint32_t a;
    uint32_t b;

    uint32_t Diff();
};

#pragma code_seg(".text$006DC6C0")
uint32_t cThing_006DC6C0::Diff()
{
    return a - b;
}
#pragma code_seg()
