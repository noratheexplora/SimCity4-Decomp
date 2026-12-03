#include "gzcom.h"

struct cThing_005F47F0
{
    uint8_t pad0[4];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$005F47F0")
uint32_t cThing_005F47F0::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
