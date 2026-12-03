#include "gzcom.h"

struct cThing_0068FDD0
{
    uint8_t pad0[0x7b0];
    int32_t value;
    int64_t Get();
};

#pragma code_seg(".text$0068FDD0")
int64_t cThing_0068FDD0::Get()
{
    return value;
}
#pragma code_seg()
