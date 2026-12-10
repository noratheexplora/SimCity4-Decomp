// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct V_008708D0 { int f0; char pad[0x22 - 4]; unsigned char grp; char pad2[0x5d - 0x23]; char f5d; char pad3[0x80 - 0x5e]; };
extern V_008708D0 *g_b50ae4_008708D0;
extern short g_b50a80_008708D0;
extern unsigned char g_b53c34_008708D0;
#pragma code_seg(".text$008708D0")
unsigned FUN_008708d0_008708D0()
{
    V_008708D0 *t = g_b50ae4_008708D0;
    int n = g_b50a80_008708D0;
again:
    g_b53c34_008708D0++;
    if (g_b53c34_008708D0 == 0) g_b53c34_008708D0 = 1;
    int i = 0;
    unsigned char *p = &t->grp;
    for (; i < n; i++, p += 0x80) {
        if (p[0x3b] && *p == g_b53c34_008708D0) goto again;
    }
    return *(unsigned *)&g_b53c34_008708D0 & 0xff;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
