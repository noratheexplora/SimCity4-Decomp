#include "gzcom.h"

struct cThing_007F6690
{
    uint8_t pad0[0x150];
    float scale;
    float Multiply(float v);
};

#pragma code_seg(".text$007F6690")
float cThing_007F6690::Multiply(float v)
{
    return v * scale;
}
#pragma code_seg()
