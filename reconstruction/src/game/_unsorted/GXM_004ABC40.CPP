#include "gzcom.h"

class cSC4City_004ABC40
{
public:
    bool GetIsPaused() const;
};

#pragma code_seg(".text$004ABC40")
bool cSC4City_004ABC40::GetIsPaused() const
{
    return *(uint8_t *)((char *)this + 0x168) != 0;
}
#pragma code_seg()
