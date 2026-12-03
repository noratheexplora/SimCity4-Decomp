#include <stdlib.h>
struct O405q_00505190 { virtual void v0_00505190(); virtual void v1(void *p); };
struct S405q_00505190 { char pad[0x6c]; O405q_00505190 *t[9]; void F(void *p); };
#pragma code_seg(".text$00505190")
void S405q_00505190::F(void *p)
{
    if (p)
    {
        unsigned k = ((unsigned char*)p)[-1];
        if (!(k >= 9))
        {
            t[k]->v1(((void*)((int)p + -4)));
            return;
        }
        free(((void*)((int)p + -4)));
    }
}
#pragma code_seg()
