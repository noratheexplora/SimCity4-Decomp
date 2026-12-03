#include "gzcom.h"

struct cThing_00458870
{
    uint8_t pad0[0x55];
    uint8_t flag;

    bool GetFlag() const;
};

#pragma code_seg(".text$00458870")
bool cThing_00458870::GetFlag() const
{
    return (flag & 1) != 0;
}
#pragma code_seg()
