#include "gzcom.h"

struct cTarget_007C2310
{
    uint32_t AddRef(); // 0x7cd6c0
};

struct cOwner_007C2310
{
    uint8_t pad0[0x8c];
    cTarget_007C2310 *target;

    uint32_t Forward();
};

#pragma code_seg(".text$007C2310")
uint32_t cOwner_007C2310::Forward()
{
    return target->AddRef();
}
#pragma code_seg()
