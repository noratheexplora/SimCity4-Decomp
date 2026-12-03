#include "gzcom.h"

struct cThing_00648F20
{
    uint8_t pad0[0x36c];
    float value;
    float Subtract(float v);
};

#pragma code_seg(".text$00648F20")
float cThing_00648F20::Subtract(float v)
{
    return v - value;
}
#pragma code_seg()
