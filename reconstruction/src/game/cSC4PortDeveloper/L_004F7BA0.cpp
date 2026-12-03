#include "gzcom.h"

struct cClass2A9D6697_A93DD0
{
    uint8_t pad0[0x10];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$004F7BA0")
uint32_t cClass2A9D6697_A93DD0::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
