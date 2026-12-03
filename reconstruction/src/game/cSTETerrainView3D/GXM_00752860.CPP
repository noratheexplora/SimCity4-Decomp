#include "gzcom.h"

struct cClass7DD9C9F2_00752860
{
    uint8_t pad0[0x24];
    bool value24;

    bool SetValue24(bool value);
};

#pragma code_seg(".text$00752860")
bool cClass7DD9C9F2_00752860::SetValue24(bool value)
{
    bool old = value24;
    value24 = value;
    return old;
}
#pragma code_seg()
