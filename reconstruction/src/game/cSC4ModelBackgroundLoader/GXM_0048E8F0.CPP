#include "gzcom.h"

struct cTarget_0048E8F0
{
    void TargetMethod(); // 0x48e460
};

struct cWrapper_0048E8F0
{
    void Wrapper(uint32_t p);
};

#pragma code_seg(".text$0048E8F0")
void cWrapper_0048E8F0::Wrapper(uint32_t p)
{
    reinterpret_cast<cTarget_0048E8F0*>(p)->TargetMethod();
}
#pragma code_seg()
