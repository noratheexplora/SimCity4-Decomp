#include "gzcom.h"

struct cThing_006E4F60
{
    uint8_t pad0[0x190];
    double value;

    int Get();
};

#pragma code_seg(".text$006E4F60")
int cThing_006E4F60::Get()
{
    return (int)value;
}
#pragma code_seg()
