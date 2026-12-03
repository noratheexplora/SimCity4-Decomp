#include "gzcom.h"

struct cThing_006AAC80
{
    uint8_t pad0[0x48];
    uint8_t field;

    void SetField(uint8_t value);
};

#pragma code_seg(".text$006AAC80")
void cThing_006AAC80::SetField(uint8_t value)
{
    field = value;
}
#pragma code_seg()
