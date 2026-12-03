#include "gzcom.h"

struct cThing_004A7670
{
    uint8_t pad0[0x178];
    double value;
    void Set(double v);
};

#pragma code_seg(".text$004A7670")
void cThing_004A7670::Set(double v)
{
    value = v;
}
#pragma code_seg()
