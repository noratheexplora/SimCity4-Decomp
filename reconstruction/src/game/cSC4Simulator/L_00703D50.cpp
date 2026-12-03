#include "gzcom.h"

struct cSC424HourClock_00703D50
{
    uint8_t pad0[0x30];
    int32_t paused;
    bool IsPaused();
};

#pragma code_seg(".text$00703D50")
bool cSC424HourClock_00703D50::IsPaused()
{
    return paused > 0;
}
#pragma code_seg()
