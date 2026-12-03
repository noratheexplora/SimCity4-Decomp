#include "gzcom.h"

struct cTarget_007C22F0
{
    void FUN_007cd540(); // 0x7CD540
};

struct cOwner_007C22F0
{
    uint8_t pad0[0x8c];
    cTarget_007C22F0 *target;

    void FUN_007c22f0();
};

#pragma code_seg(".text$007C22F0")
void cOwner_007C22F0::FUN_007c22f0()
{
    target->FUN_007cd540();
}
#pragma code_seg()
