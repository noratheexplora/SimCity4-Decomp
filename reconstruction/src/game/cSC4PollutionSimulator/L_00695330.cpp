#include "gzcom.h"

struct cThing_00695330
{
    uint8_t pad0[0x14];
    uint32_t count;
    uint32_t AddRef();
};

#pragma code_seg(".text$00695330")
uint32_t cThing_00695330::AddRef()
{
    return ++count;
}
#pragma code_seg()
