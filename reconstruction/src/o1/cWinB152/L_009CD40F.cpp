// flags: o1
#include "gzcom.h"

struct cWinB152
{
    uint8_t pad0[5];
    uint8_t field;

    int Slot014(uint8_t v);
};

#pragma code_seg(".text$009CD40F")
int cWinB152::Slot014(uint8_t v)
{
    return (field & v) != 0;
}
#pragma code_seg()
