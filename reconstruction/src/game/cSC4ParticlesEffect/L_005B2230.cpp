#include "gzcom.h"

struct cThing
{
    uint8_t pad0[0x21a];
    uint8_t flag;

    void SetFlag();
};

#pragma code_seg(".text$005B2230")
void cThing::SetFlag()
{
    flag = 1;
}
#pragma code_seg()
