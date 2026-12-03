#include "gzcom.h"

struct cTarget_00614800 { void g(); }; // FUN_00801f00

struct cOwner_00614800
{
    void h();
};

#pragma code_seg(".text$00614800")
void cOwner_00614800::h()
{
    char *p = (char *)this;
    p -= *(uint32_t *)(p - 4);
    p -= 0x40;
    ((cTarget_00614800 *)p)->g();
}
#pragma code_seg()
