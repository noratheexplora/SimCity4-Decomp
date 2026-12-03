#include "gzcom.h"

class cSC424HourClock_00825D60
{
public:
    uint8_t pad0[0x2c];
    uint32_t refCount;
    uint32_t AddRef();
};

#pragma code_seg(".text$00825D60")
uint32_t cSC424HourClock_00825D60::AddRef()
{
    return ++refCount;
}
#pragma code_seg()
