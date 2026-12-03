//@@block 00608E60
#include <algorithm>
struct Vec_00608E60 { int *b; int *e; };
#pragma code_seg(".text$00608E60")
void F_00608E60(Vec_00608E60 *v, int mode)
{
    if (mode != 0)
    {
        int *p = v->b;
        int *e = v->e;
        for (; p != e; p += 3)
        {
            int t;
            switch (mode)
            {
            case 1:
                std::swap(p[0], p[1]);
                p[0] = -p[0];
                break;
            case 2:
                p[0] = -p[0];
                p[1] = -p[1];
                break;
            case 3:
                std::swap(p[0], p[1]);
                p[1] = -p[1];
                break;
            }
        }
    }
}
#pragma code_seg()


