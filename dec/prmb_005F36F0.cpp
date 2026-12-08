//@@block 005F36F0
#include <new>
extern "C" void *__cdecl malloc(unsigned int);
char *__cdecl Memmove_9EEB70(char *dst, const char *src, bool n);
struct Pool_5F3 { virtual unsigned int *Alloc(); };
extern Pool_5F3 *g_pools_B62674[];
__forceinline unsigned int *PoolAlloc_5F3(unsigned int bytes)
{
    unsigned int k = 0;
    for (unsigned int sz = 8; k < 9; k++, sz += sz) {
        if (bytes <= sz) {
            unsigned int *p = g_pools_B62674[k]->Alloc();
            *p = (k << 24) | bytes;
            return p;
        }
    }
    unsigned int *p = (unsigned int *)malloc(bytes);
    *p = bytes | 0x80000000;
    return p;
}
struct E_5F3 {
    unsigned long *b; unsigned long *f; unsigned long *e;
    short s;
    __forceinline E_5F3(const E_5F3 &o)
    {
        b = 0; f = 0; e = 0;
        unsigned int n = o.f - o.b;
        unsigned long *p = (unsigned long *)(PoolAlloc_5F3(n * 4 + 4) + 1);
        b = p; f = p; e = p + n;
        const unsigned long *sf = o.f;
        const unsigned long *sb = o.b;
        if (sf != sb) {
            int bytes = (const char *)sf - (const char *)sb;
            p = (unsigned long *)(Memmove_9EEB70((char *)p, (const char *)sb, bytes) + bytes);
        }
        f = p;
        s = o.s;
    }
};
#pragma code_seg(".text$005F36F0")
E_5F3 *UninitCopy_5F3(E_5F3 *first, E_5F3 *last, E_5F3 *result, const bool *)
{
    result = *(E_5F3 * volatile*)&result;
    while (first != last)
    {
        ++first, ++result;
        new (result) E_5F3(*first);
    }
    E_5F3 * c_3 = result;
    return result;
}
#pragma code_seg()
