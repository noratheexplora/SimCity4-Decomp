#include "gzcom.h"

struct cThing_006473F0
{
    void FUN_006193A0(); // 0x006193A0
    void FUN_006473F0();
};

#pragma code_seg(".text$006473F0")
void cThing_006473F0::FUN_006473F0()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x60;
    ((cThing_006473F0 *)p)->FUN_006193A0();
}
#pragma code_seg()
