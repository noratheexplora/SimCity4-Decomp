void *__cdecl G146H_005E55E0_00724F70(int n);
void __cdecl G146I_00910003_00724F70(void *o, int a, int b);
struct G146V_00724F70_00724F70 {
    void **b; void **e; void **c;
    void Ovf(void **pos, void **val, char *tag, int n, int f);
};
struct G146T_00724F70_00724F70 {
    char pad0[0x301c]; G146V_00724F70_00724F70 v; char *s0, *s1; int z;
    G146T_00724F70_00724F70 *Init();
};
#pragma code_seg(".text$00724F70")
G146T_00724F70_00724F70 *G146T_00724F70_00724F70::Init()
{
    G146V_00724F70_00724F70 *p = &v;
    p->b = 0;
    void ** *ps_e = &p->e;
    *ps_e = 0;
    p->c = 0;
    void *m = G146H_005E55E0_00724F70(0x1c000);
    char tag;
    void *loc = m;
    if (p->e != p->c)
    {
        if (p->e)
        {
            *p->e = m;
        }
        p->e++;
    }
    else
    {
        p->Ovf(p->e, &loc, &tag, 1, 1);
    }
    s0 = (char *)m;
    s1 = (char *)m + 0x1c000;
    z = 0;
    G146I_00910003_00724F70(this, 0, 0xc07);
    return this;
}
#pragma code_seg()
