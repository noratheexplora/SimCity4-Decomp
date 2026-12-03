#include "gzcom.h"

struct cOwner_0062C930
{
    uint8_t pad0[0x358];
    uint32_t *field;
    uint32_t Get() const;
};

#pragma code_seg(".text$0062C930")
uint32_t cOwner_0062C930::Get() const
{
    return field[5];
}
#pragma code_seg()
