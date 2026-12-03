#include "gzcom.h"

struct cTarget_007C2300
{
    uint32_t Release();
};

struct cOwner_007C2300
{
    uint8_t pad0[0x8c];
    cTarget_007C2300 *target;

    uint32_t Release();
};

#pragma code_seg(".text$007C2300")
uint32_t cOwner_007C2300::Release()
{
    return target->Release();
}
#pragma code_seg()
