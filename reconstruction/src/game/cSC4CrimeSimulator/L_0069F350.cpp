#include "gzcom.h"

struct cThing_0069F350
{
    uint8_t pad0[0x6c];
    int32_t GetFloat();
};

#pragma code_seg(".text$0069F350")
int32_t cThing_0069F350::GetFloat()
{
    return (int32_t)*(float *)((char *)this + 0x6c);
}
#pragma code_seg()
