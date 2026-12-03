// flags: o1
#include "gzcom.h"

struct cClass5A354595
{
    uint8_t pad0[8];
    uint32_t items;
    uint32_t GetItems();
};

#pragma code_seg(".text$0094BC5D")
uint32_t cClass5A354595::GetItems()
{
    return this ? (uint32_t)&items : 0;
}
#pragma code_seg()
