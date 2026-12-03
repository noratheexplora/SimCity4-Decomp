// flags: o1
#include "gzcom.h"

struct cSInit
{
    cSInit();
};

struct FactPrimary
{
    uint32_t vtable_data;
    uint32_t field4;
    cSInit field8;

    FactPrimary();
};

#pragma code_seg(".text$0097564D")
FactPrimary::FactPrimary() : field4(0), vtable_data(0xad8c20)
{
}
#pragma code_seg()
