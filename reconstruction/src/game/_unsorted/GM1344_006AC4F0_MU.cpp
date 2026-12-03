//@@block 006AC4F0
struct g1344_N_6AC_006AC4F0 { char *a, *b; };
struct g1344_Sub_6AC_006AC4F0 { void Assign(char *f, char *l, void *tag); };
struct g1344_O_6AC_006AC4F0 { int x; };
struct g1344_U_6AC_006AC4F0 {
    virtual void v0_006AC4F0(); virtual void v1_006AC4F0(); virtual void v2_006AC4F0(); virtual void v3();
    virtual void v4(); virtual void v5_006AC4F0(); virtual void v6_006AC4F0(); virtual void v7_006AC4F0(int a, int b);
    char pad[0x1c]; int f20, f24; char c28;
    void Set(g1344_O_6AC_006AC4F0 *o);
};
#pragma code_seg(".text$006AC4F0")
void g1344_U_6AC_006AC4F0::Set(g1344_O_6AC_006AC4F0 *o)
{
    if (c28) { v7_006AC4F0(f24, f20); c28 = 0; }
    char *m = (char *)this + 0xc;
    g1344_N_6AC_006AC4F0 *n = m ? (g1344_N_6AC_006AC4F0 *)(m + 4) : 0;
    if (n != (g1344_N_6AC_006AC4F0 *)((char *)o + 4))
        ((g1344_Sub_6AC_006AC4F0 *)((char *)o + 4))->Assign(n->a, n->b, &o);
}
#pragma code_seg()
