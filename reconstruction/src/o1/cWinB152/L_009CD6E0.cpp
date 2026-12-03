// flags: o1
#include "gzcom.h"

struct cWinB152
{
    uint8_t pad0[4];
    uint8_t field;
    bool Slot018(uint8_t v);
};

#pragma code_seg(".text$009CD6E0")
bool cWinB152::Slot018(uint8_t v)
{
    field = v;
    return true;
}
#pragma code_seg()
