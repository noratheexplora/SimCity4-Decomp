#include "gzcom.h"

struct cObj431_007BFA10
{
    uint8_t pad0[0x100];
    bool m1D;

    bool SetDirty(bool value);
};

#pragma code_seg(".text$007BFA10")
bool cObj431_007BFA10::SetDirty(bool value)
{
    return m1D = value;
}
#pragma code_seg()
