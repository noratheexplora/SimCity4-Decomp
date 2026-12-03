#include "gzcom.h"

struct cTarget_00614770 { void Target(); }; // 0x801710

struct cThing_00614770
{
    void Func();
};

#pragma code_seg(".text$00614770")
void cThing_00614770::Func()
{
    cTarget_00614770* t = (cTarget_00614770*)((char*)this - *(uint32_t*)((char*)this - 4) - 0x40);
    t->Target();
}
#pragma code_seg()
