#include "gzcom.h"
struct cThing_00703D70
{
    uint8_t pad0[0x38];
    int32_t value;
    bool Check();
};
#pragma code_seg(".text$00703D70")
bool cThing_00703D70::Check()
{
    return value > 0;
}
#pragma code_seg()
