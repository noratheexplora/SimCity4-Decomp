#include "gzcom.h"

struct cThing_006E2FF0
{
    uint8_t pad0[0x138];
    uint8_t flag;
    bool Check();
};

#pragma code_seg(".text$006E2FF0")
bool cThing_006E2FF0::Check()
{
    return flag;
}
#pragma code_seg()
