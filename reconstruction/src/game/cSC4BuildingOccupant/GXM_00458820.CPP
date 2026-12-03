#include "gzcom.h"

struct cOwner_00458820
{
    uint8_t pad0[0x58];
    uint32_t value;
    void Set(uint32_t *p);
};

#pragma code_seg(".text$00458820")
void cOwner_00458820::Set(uint32_t *p)
{
    value = *p;
}
#pragma code_seg()
