#include "gzcom.h"

struct cThing_0079A070
{
    uint8_t pad0[0x3c];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$0079A070")
uint32_t cThing_0079A070::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
