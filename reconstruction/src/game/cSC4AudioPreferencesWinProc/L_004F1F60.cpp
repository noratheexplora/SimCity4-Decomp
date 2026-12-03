#include "gzcom.h"

class cThing_004F1F60
{
public:
    uint8_t pad0[0x7c];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$004F1F60")
uint32_t cThing_004F1F60::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
