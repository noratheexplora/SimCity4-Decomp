// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Dr8 { char p[0x104]; };
struct Grp { unsigned char n; char p0[3]; short idx[6]; unsigned short val[6]; };
extern Dr8 *g_b50900;
void G92M_869880(unsigned v, Dr8 *d);
void F_867b50(int i);
#pragma code_seg(".text$0086CDD0")
void FUN_0086cdd0(Grp *g, unsigned v)
{
    for (int i = 0; i < g->n; i++) {
        Dr8 *d = &g_b50900[g->idx[i]];
        if (g->n == 1) G92M_869880(v, d);
        else G92M_869880(g->val[i], d);
    }
    F_867b50(g->idx[0]);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
