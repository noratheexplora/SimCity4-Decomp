#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x270];
    uint16_t value;

    uint16_t GetValue();
};

#pragma code_seg(".text$0053C840")
uint16_t cThing::GetValue()
{
    return value;
}
#pragma code_seg()
