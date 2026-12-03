#include "gzcom.h"

struct cThing_00595D20
{
    uint32_t field;
    uint32_t SetField();
};

#pragma code_seg(".text$00595D20")
uint32_t cThing_00595D20::SetField()
{
    *(uint32_t *)this = 0xA9FB68;
    return (uint32_t)this;
}
#pragma code_seg()
