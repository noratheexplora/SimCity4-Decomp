#include "gzcom.h"

struct cThing_006C2040
{
    uint8_t pad0[8];
    uint32_t field;

    uint32_t Get() const;
};

#pragma code_seg(".text$006C2040")
uint32_t cThing_006C2040::Get() const
{
    if (this)
        return (uint32_t)&field;
    return 0;
}
#pragma code_seg()
