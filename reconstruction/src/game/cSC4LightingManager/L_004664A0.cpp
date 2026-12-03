#include "gzcom.h"

#pragma optimize("O1", on)

struct cClass2AA17957_A93A88
{
    uint8_t pad0[0xc];
    uint32_t refCount;

    uint32_t AddRef();
};

#pragma code_seg(".text$004664A0")
uint32_t cClass2AA17957_A93A88::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
