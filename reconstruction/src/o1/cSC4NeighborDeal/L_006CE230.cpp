// flags: o1
#include "gzcom.h"

struct cOwner_006CE230
{
    uint8_t pad0[0x3c];
    uint32_t field;
    void Set(uint32_t v);
};

#pragma code_seg(".text$006CE230")
void cOwner_006CE230::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
