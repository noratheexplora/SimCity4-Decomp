#include "gzcom.h"

struct cThing_0060C730
{
    uint8_t pad0[0x6c];
    uint32_t count;

    uint32_t AddRef();
};

#pragma code_seg(".text$0060C730")
uint32_t cThing_0060C730::AddRef()
{
    return ++count;
}
#pragma code_seg()
