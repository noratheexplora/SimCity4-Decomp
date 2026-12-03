#include "gzcom.h"

struct cOwner_0068FDC0
{
    uint8_t pad0[0x7b8];
    uint64_t value;

    uint64_t Get();
};

#pragma code_seg(".text$0068FDC0")
uint64_t cOwner_0068FDC0::Get()
{
    return value;
}
#pragma code_seg()
