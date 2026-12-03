//@@block 00608E00
#include <algorithm>
struct Vec_00608E00 { int *b; int *e; };
#pragma code_seg(".text$00608E00")
void F_00608E00(Vec_00608E00 *v, int mode)
{
    if (mode != 0)
    {
        int *p = v->b;
        int *e = v->e;
        for (; p != e; p += 2)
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


