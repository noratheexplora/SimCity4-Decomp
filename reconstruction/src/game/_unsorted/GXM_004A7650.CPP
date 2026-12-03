#include "gzcom.h"

struct cThing_004A7650
{
    uint8_t pad0[0x170];
    double value;
    void Set(double v);
};

#pragma code_seg(".text$004A7650")
void cThing_004A7650::Set(double v)
{
    value = v;
}
#pragma code_seg()
