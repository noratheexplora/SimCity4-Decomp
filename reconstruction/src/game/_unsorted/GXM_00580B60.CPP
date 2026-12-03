#include "gzcom.h"

struct cThing_00580B60
{
    uint8_t pad0[0x20];
    float value;
    void Add(float v);
};

#pragma code_seg(".text$00580B60")
void cThing_00580B60::Add(float v)
{
    value = v + value;
}
#pragma code_seg()
