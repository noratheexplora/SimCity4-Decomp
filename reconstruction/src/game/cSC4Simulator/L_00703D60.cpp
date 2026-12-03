#include "gzcom.h"

struct cSC424HourClock_00703D60
{
    uint8_t pad0[0x34];
    int32_t value;
    bool IsHiddenPaused();
};

#pragma code_seg(".text$00703D60")
bool cSC424HourClock_00703D60::IsHiddenPaused()
{
    return value > 0;
}
#pragma code_seg()
