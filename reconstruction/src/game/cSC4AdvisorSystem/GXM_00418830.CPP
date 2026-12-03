#include "gzcom.h"

struct cTarget_00418830
{
    void Method(); // 0x0041d710
};

struct cOwner_00418830
{
    uint8_t pad0[0x5c];
    cTarget_00418830 *target;

    void Foo();
};

#pragma code_seg(".text$00418830")
void cOwner_00418830::Foo()
{
    if (target)
        target->Method();
}
#pragma code_seg()
