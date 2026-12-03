struct G140E_Part_005B7C20 { G140E_Part_005B7C20 *next; char p1[0x18]; unsigned f1c, f20, f24; char p2[0x10]; unsigned f38, f3c, f40; G140E_Part_005B7C20 *Init_005B9DF0(); };
struct G140E_Pool_005B7C20 { unsigned a, b; void *c; G140E_Part_005B7C20 *freel; void Grow_005A61B0(); };
extern G140E_Pool_005B7C20 DAT_00b0a67c;
extern unsigned DAT_00b22d70;
struct G140E_Prim_005B7C20 { void Add_005B7580(G140E_Part_005B7C20 *p); };
struct G140E_Eff_005B7C20 { G140E_Part_005B7C20 *CreateParticle_005B7C20(); };
#pragma code_seg(".text$005B7C20")
G140E_Part_005B7C20 *G140E_Eff_005B7C20::CreateParticle_005B7C20()
{
    G140E_Part_005B7C20 *p = DAT_00b0a67c.freel;
    if (p == 0) {
        DAT_00b0a67c.Grow_005A61B0();
        p = DAT_00b0a67c.freel;
    }
    DAT_00b0a67c.freel = p->next;
    p->Init_005B9DF0();
    p->f1c = DAT_00b22d70;
    p->f20 = DAT_00b22d70;
    p->f24 = DAT_00b22d70;
    p->f38 = DAT_00b22d70;
    p->f3c = DAT_00b22d70;
    p->f40 = DAT_00b22d70;
    ((G140E_Prim_005B7C20 *)((char *)this - 4))->Add_005B7580(p);
    return p;
}
#pragma code_seg()
