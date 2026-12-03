#include "gzcom.h"

struct cThing_005EFA50
{
    uint8_t pad0[0x3c];
    void FUN_008018b0();
    void FUN_005efa50();
};

#pragma code_seg(".text$005EFA50")
void cThing_005EFA50::FUN_005efa50()
{
    ((cThing_005EFA50 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x3c))->FUN_008018b0();
}
#pragma code_seg()
