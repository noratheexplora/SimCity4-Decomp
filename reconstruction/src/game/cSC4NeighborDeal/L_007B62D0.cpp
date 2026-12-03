#include "gzcom.h"

struct cFoo_007B62D0
{
    uint8_t pad0[0x40];
    uint32_t field;
    void Set(uint32_t v);
};

#pragma code_seg(".text$007B62D0")
void cFoo_007B62D0::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
