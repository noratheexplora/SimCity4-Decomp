// flags: o1
#include "gzcom.h"

void* __cdecl newSvc(unsigned int); // 0x5e55e0

struct cIGZUnknown2
{
    cIGZUnknown* FUN_009d9f0e(); // 0x9d9f0e
};

#pragma code_seg(".text$009D9F40")
cIGZUnknown* CreateClass22C010CE()
{
    cIGZUnknown* p = (cIGZUnknown*)newSvc(0x4c);
    if (p)
        return ((cIGZUnknown2*)p)->FUN_009d9f0e();
    return 0;
}
#pragma code_seg()
