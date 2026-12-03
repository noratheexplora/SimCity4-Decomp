#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0xa3c];
    uint8_t value;
    uint32_t GetByte() const;
};

#pragma code_seg(".text$004FBC20")
uint32_t cThing::GetByte() const
{
    return value;
}
#pragma code_seg()
