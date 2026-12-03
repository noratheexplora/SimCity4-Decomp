#include "gzcom.h"

struct cBase5FB
{
    uint8_t pad0[8];
    volatile uint32_t field;
    void v01();
};

#pragma code_seg(".text$004BDF00")
void cBase5FB::v01()
{
    field++;
}
#pragma code_seg()
