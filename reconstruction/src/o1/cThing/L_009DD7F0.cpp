// flags: o1
#include "gzcom.h"

struct cThing
{
    uint32_t field;

    void Set();
};

#pragma code_seg(".text$009DD7F0")
void cThing::Set()
{
    field = 0xAE4A44;
}
#pragma code_seg()
