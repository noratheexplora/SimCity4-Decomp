#include "gzcom.h"

struct cThing_0068FD90
{
    uint8_t pad0[0x7a8];
    uint64_t val;

    uint64_t GetVal();
};

#pragma code_seg(".text$0068FD90")
uint64_t cThing_0068FD90::GetVal()
{
    return val;
}
#pragma code_seg()
