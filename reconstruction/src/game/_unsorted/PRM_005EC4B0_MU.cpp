//@@block 005EC4B0
extern int G5EC4D4_005EC4B0;
struct E5EC4B0_005EC4B0 { int p[3]; int c; float u; float v; };
#pragma code_seg(".text$005EC4B0")
void F5EC4B0_005EC4B0(E5EC4B0_005EC4B0 *base, int a, int b)
{
    E5EC4B0_005EC4B0 *end = base + b;
    int k = 0;
    {
        E5EC4B0_005EC4B0 *e = base + a;
        if (e != end)
        {
            do
            {
                e->c = G5EC4D4_005EC4B0;
                e->u = (float)((k >> 1) & 1);
                e->v = (float)(((k + 1) >> 1) & 1);
                E5EC4B0_005EC4B0 * c_46 = e;
                e++, ++k;
            }
            while (e != end);
        }
    }
}
#pragma code_seg()
