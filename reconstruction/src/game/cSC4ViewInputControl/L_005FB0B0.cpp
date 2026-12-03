#include "gzcom.h"

struct cBase5FB_005FB0B0
{
    virtual void Set(uint32_t v);
    uint8_t pad0[0x14];
    uint32_t field;
};

#pragma code_seg(".text$005FB0B0")
void cBase5FB_005FB0B0::Set(uint32_t v)
{
    field = v;
}
#pragma code_seg()
