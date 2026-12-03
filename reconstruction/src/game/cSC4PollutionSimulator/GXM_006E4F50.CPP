#include "gzcom.h"

struct cThing_006E4F50
{
    uint8_t pad0[0x188];
    uint64_t value;
    uint64_t Get() const;
};

#pragma code_seg(".text$006E4F50")
uint64_t cThing_006E4F50::Get() const
{
    return value;
}
#pragma code_seg()
