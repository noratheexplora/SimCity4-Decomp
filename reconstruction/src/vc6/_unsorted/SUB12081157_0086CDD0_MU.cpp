// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Dr8_0086CDD0 { char p[0x104]; };
struct Grp_0086CDD0 { unsigned char n; char p0[3]; short idx[6]; unsigned short val[6]; };
extern Dr8_0086CDD0 *g_b50900_0086CDD0;
void G92M_869880_0086CDD0(unsigned v, Dr8_0086CDD0 *d);
void F_867b50_0086CDD0(int i);
#pragma code_seg(".text$0086CDD0")
void FUN_0086cdd0_0086CDD0(Grp_0086CDD0 *g, unsigned v)
{
    for (int i = 0; i < g->n; i++) {
        Dr8_0086CDD0 *d = &g_b50900_0086CDD0[g->idx[i]];
        if (g->n == 1) G92M_869880_0086CDD0(v, d);
        else G92M_869880_0086CDD0(g->val[i], d);
    }
    F_867b50_0086CDD0(g->idx[0]);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
