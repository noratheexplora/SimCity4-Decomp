// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Em { unsigned char on; unsigned char b1; char p0[2]; float lv[8]; int f24; int p28; int f2c; void *list; char p1[0x1c]; };
struct MG { char x; unsigned char n; };
extern Em *g_b52a78;
extern MG g_b52884;
#pragma code_seg(".text$0086BE20")
void G127_Reset_0086BE20(int i)
{
    Em *e = &g_b52a78[i];
    int j;
    e->f2c = 0;
    e->b1 = 0;
    e->f24 = e->p28;
    unsigned char n = g_b52884.n;
    for (j = 0; j < n; j++, n = g_b52884.n) e->lv[j] = e->lv[j + 4];
    e->on = 2;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0086BE20
