#include "gzcom.h"

struct cThing_0080C350
{
    uint8_t pad0[0x80];
    uint64_t value;
    uint64_t Get();
};

#pragma code_seg(".text$0080C350")
uint64_t cThing_0080C350::Get()
{
    return value;
}
#pragma code_seg()
