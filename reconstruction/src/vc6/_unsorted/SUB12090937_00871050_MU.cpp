// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V_00871050 { char pad[6]; short link[4]; char pad2[0x24 - 0xe]; short grp; char pad3[0x80 - 0x26]; };
extern V_00871050 *g_b50ae4_00871050;
#pragma code_seg(".text$00871050")
int FUN_00871050_00871050(int i)
{
    V_00871050 *t = g_b50ae4_00871050;
    V_00871050 *v = &t[i];
    if (v->grp != -1) {
        v = &t[v->grp];
        for (int k = 1; k < 4; k++)
            if (v->link[k - 1] == i) return k;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
