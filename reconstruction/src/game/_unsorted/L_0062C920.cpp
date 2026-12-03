#include "gzcom.h"

struct cOwner_0062C920
{
    uint8_t pad0[0x358];
    uint32_t *field;
    uint32_t Get();
};

#pragma code_seg(".text$0062C920")
uint32_t cOwner_0062C920::Get()
{
    return field[4];
}
#pragma code_seg()
