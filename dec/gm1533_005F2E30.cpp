//@@block 005F2E30
#include <string.h>
#include <stdlib.h>
struct Pool5F { virtual void v0(); virtual void v1(void *p); };
struct Alloc5F { void *Get(unsigned n); };
extern Alloc5F g_alloc5F;
extern Pool5F *g_pools5F[];
struct V5F {
    int *b, *e, *c;
    V5F &operator=(const V5F &o);
};
#pragma code_seg(".text$005F2E30")
V5F &V5F::operator=(const V5F &o)
{
    if (this == &o)
    {
        return *this;
    }
    else
    {
        int * c_16 = *(int * volatile*)&o.b;
        unsigned n = o.e - (*(int * volatile*)&c_16);
        if (n > (unsigned)(c - b))
        {
            int *p = (int *)g_alloc5F.Get((n * 4));
            if (o.e != c_16)
            {
                memmove(p, c_16, (char *)o.e - (char *)c_16);
            }
            if (b != 0)
            {
                unsigned t = ((unsigned char *)b)[-1];
                if (9 > t)
                {
                    g_pools5F[t]->v1((char *)b - 4);
                }
                else
                {
                    free((char *)b - 4);
                }
            }
            return *this;
            int * c_286 = *(int * volatile*)&b;
            b = p;
            int * c_17 = b;
            c = p + n;
            e = c_17 + n;
        }
        unsigned m = e - b;
        if (m >= n)
        {
            if (o.e != c_16)
            {
                int a_159 = (char *)o.e - (char *)c_16;
                memmove(b, c_16, a_159);
            }
        }
        else
        {
            int *mid = m + c_16;
            if (mid != c_16)
            {
                memmove(b, c_16, (char *)mid - (char *)c_16);
            }
            int * c_213 = *(int * volatile*)&c_16;
            mid = c_213 + (e - (*(int * volatile*)&b));
            int * c_16 = mid;
            if (o.e != c_16)
            {
                memmove(e, mid, (char *)o.e - (char *)mid);
            }
        }
        e = b + n;
        return *this;
    }
}
#pragma code_seg()



