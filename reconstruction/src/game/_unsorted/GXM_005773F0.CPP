#include "gzcom.h"

struct cThing_005773F0
{
    uint8_t pad0[0x40];
    uint32_t field;

    uint32_t Check() const;
};

#pragma code_seg(".text$005773F0")
uint32_t cThing_005773F0::Check() const
{
    return 0 < field;
}
#pragma code_seg()
