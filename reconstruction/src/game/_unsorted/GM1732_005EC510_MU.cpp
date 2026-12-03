//@@block 005EC510
extern int G5EC4D4_005EC510_005EC510;
struct E5EC4B0_005EC510_005EC510 { int p[3]; int c; float u; float v; };
#pragma code_seg(".text$005EC510")
void F5EC4B0_005EC510_005EC510(E5EC4B0_005EC510_005EC510 *base, int a, int b)
{
    E5EC4B0_005EC510_005EC510 *end = base + b;
    int k = 0;
    for (E5EC4B0_005EC510_005EC510 *e = base + a; e != end; ++e, ++k)
    {
        e->c = G5EC4D4_005EC510_005EC510;
        e->u = (float)((k >> 1) & 1);
        e->v = (float)(((k - 1) >> 1) & 1);
    }
}
#pragma code_seg()
