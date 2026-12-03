#include "gzcom.h"

struct cThing_00604E10
{
    uint8_t pad0[0x170];
    uint64_t value;
    uint64_t Get() const;
};

#pragma code_seg(".text$00604E10")
uint64_t cThing_00604E10::Get() const
{
    return value;
}
#pragma code_seg()
