#include "gzcom.h"
struct cThing_006D4760
{
    uint8_t pad0[0x38];
    uint8_t value;
    uint8_t Query();
};
#pragma code_seg(".text$006D4760")
uint8_t cThing_006D4760::Query()
{
    uint8_t v = value;
    v >>= 1;
    v = ~v;
    v &= 1;
    return v;
}
#pragma code_seg()
