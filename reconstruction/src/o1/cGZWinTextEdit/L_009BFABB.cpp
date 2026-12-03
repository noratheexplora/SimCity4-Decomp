// flags: o1
#include "gzcom.h"

class cTEElem
{
public:
    void Fn9BF530(uint32_t v); // 0x9bf530
};

#pragma code_seg(".text$009BFABB")
uint32_t Fn9BFABB(cTEElem *p, uint32_t count, uint32_t v)
{
    cTEElem *q = p;
    uint32_t c = count;

    if (c > 0)
    {
        do
        {
            if (q)
                q->Fn9BF530(v);
            q = (cTEElem *)((char *)q + 0x3c);
        }
        while (--c);
    }

    return (uint32_t)q;
}
#pragma code_seg()
