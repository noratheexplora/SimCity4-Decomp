#include "gzcom.h"

struct cThing_0082FE60
{
    uint8_t pad0[0xa4];
    uint8_t field;

    void ClearField();
};

#pragma code_seg(".text$0082FE60")
void cThing_0082FE60::ClearField()
{
    field = 0;
}
#pragma code_seg()
