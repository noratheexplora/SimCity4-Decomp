struct G163_I_00638B40 { int p0; int f4; int f8; char pad[0x50 - 12]; };
struct G163_G_00638B40 { char pad[8]; int f8; char pad2[0x1c - 12]; G163_I_00638B40 *b; G163_I_00638B40 *e; char pad3[0x28 - 0x24]; };
struct G163_Set_00638B40 { void Ins_0045D460(int *k); };
struct G163_S_00638B40 {
    char pad[0x78];
    int lim;
    char pad2[0xd8 - 0x7c];
    G163_G_00638B40 *gb;
    G163_G_00638B40 *ge;
    void F(G163_Set_00638B40 *s);
};
#pragma code_seg(".text$00638B40")
void G163_S_00638B40::F(G163_Set_00638B40 *s)
{
    G163_G_00638B40 *end = ge;
    for (G163_G_00638B40 *g = gb; g != end; g++) {
        if (g->f8 >= lim) break;
        {
            G163_I_00638B40 *i = g->b;
            G163_I_00638B40 *ie = g->e;
            for (; i != ie; i++) {
                int k = (i->f8 << 16) + i->f4;
                s->Ins_0045D460(&k);
            }
        }
    }
}
#pragma code_seg()
