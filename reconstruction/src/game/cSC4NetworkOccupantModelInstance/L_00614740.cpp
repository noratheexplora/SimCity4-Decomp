#include "gzcom.h"

struct cOther_00614740 { void FUN_00801b40(); };

struct cThing_00614740
{
    void f();
};

#pragma code_seg(".text$00614740")
void cThing_00614740::f()
{
    ((cOther_00614740*)((char*)this - *(uint32_t*)((char*)this - 4) - 0x40))->FUN_00801b40();
}
#pragma code_seg()
