#include "gzcom.h"

struct cTarget_00604F80
{
    void FUN_0061b0b0(); // 0x0061B0B0
};

struct cThis_00604F80
{
    uint32_t adjust; // -4
    void FUN_00604F80();
};

#pragma code_seg(".text$00604F80")
void cThis_00604F80::FUN_00604F80()
{
    ((cTarget_00604F80 *)((char *)this - *(uint32_t *)((char *)this - 4) - 0x58))->FUN_0061b0b0();
}
#pragma code_seg()
