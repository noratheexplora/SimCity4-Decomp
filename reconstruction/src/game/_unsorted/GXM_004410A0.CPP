#include "gzcom.h"

struct cGZGraphicSystemStub_004410A0
{
    uint8_t pad0[0xf8];
    bool b_ec;

    bool Flag98AD20();
};

#pragma code_seg(".text$004410A0")
bool cGZGraphicSystemStub_004410A0::Flag98AD20()
{
    return b_ec == 0;
}
#pragma code_seg()
