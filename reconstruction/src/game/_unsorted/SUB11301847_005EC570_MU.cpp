extern int G5EC4D4_005EC570;
struct E5EC570_005EC570 { int p[3]; int c; float u; float v; };
#pragma code_seg(".text$005EC570")
void F5EC570_005EC570(E5EC570_005EC570 *base, int a, int b)
{
    E5EC570_005EC570 *end = base + b;
    E5EC570_005EC570 *e = base + a;
    for (int i = 0; e != end; e++, i++)
    {
        e->c = G5EC4D4_005EC570;
        e->u = (float)(((i + 2) >> 1) & 1);
        e->v = (float)(((i + 1) >> 1) & 1);
    }
}
#pragma code_seg()

// submitted: wave2-d; model claude-opus-5-5
