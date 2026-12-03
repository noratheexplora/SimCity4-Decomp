#include "gzcom.h"

struct cThing_0062C940
{
    uint8_t pad0[0x18];
    uint32_t value;
};

struct cOwner_0062C940
{
    uint8_t pad0[0x358];
    cThing_0062C940 *thing;
    uint32_t Get() const;
};

#pragma code_seg(".text$0062C940")
uint32_t cOwner_0062C940::Get() const
{
    return thing->value;
}
#pragma code_seg()
