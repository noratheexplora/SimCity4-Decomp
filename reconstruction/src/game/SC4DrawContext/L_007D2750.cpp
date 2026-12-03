#include "gzcom.h"

struct cThing_007D2750
{
    uint8_t pad0[0x138];
    uint8_t flag;
    void Clear();
};

#pragma code_seg(".text$007D2750")
void cThing_007D2750::Clear()
{
    flag = 0;
}
#pragma code_seg()
