//@@block 00761710
void __cdecl G1262Free_00761710(void *p);
struct G1262L_00761710 { void *p; void F_007606F0(); };
struct G1262E_00761710 { void *a; int pad[2]; G1262L_00761710 l; int pad2[10]; };
#pragma code_seg(".text$00761710")
void __cdecl G1262_00761710(G1262E_00761710 *p, G1262E_00761710 *e)
{
    for (; p != e; ++p)
    {
        G1262L_00761710 *l = &p->l;
        l->F_007606F0();
        if (l->p) G1262Free_00761710(l->p);
        if (p->a) G1262Free_00761710(p->a);
    }
}
#pragma code_seg()





