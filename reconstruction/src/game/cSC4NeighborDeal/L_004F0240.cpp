#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x1c];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$004F0240")
uint32_t cThing::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
