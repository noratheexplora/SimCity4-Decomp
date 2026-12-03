// flags: o1
#include "gzcom.h"

void RZSTLFree136(void* p); // 0x90cf63

class cSpecElem
{
public:
    ~cSpecElem(); // 0x414250
};

class f155PV0
{
public:
    cSpecElem member;
    uint8_t pad0[0x17];
    uint32_t ptr;

    ~f155PV0();
};

#pragma code_seg(".text$008FF76C")
f155PV0::~f155PV0()
{
    if (ptr)
        RZSTLFree136((void*)ptr);
}
#pragma code_seg()
