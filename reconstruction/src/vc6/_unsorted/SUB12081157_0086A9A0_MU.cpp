// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E86_0086A9A0 { char pad[0x1c]; char st[0x100 - 0x1c]; int (*poll)(void *); };
extern E86_0086A9A0 *g_tbl_00b50900_0086A9A0;
extern int g_tick_00b52878_0086A9A0;
extern short g_cnt_00b50a80_0086A9A0;
extern unsigned char g_first_00b5093e_0086A9A0;
unsigned ResetChannel_008687D0_008687D0_0086A9A0(int ch);
#pragma code_seg(".text$0086A9A0")
void FUN_0086a9a0_0086A9A0()
{
    if (++g_tick_00b52878_0086A9A0 & 3) return;
    for (int i = g_first_00b5093e_0086A9A0; i < g_cnt_00b50a80_0086A9A0; i++) {
        if (g_tbl_00b50900_0086A9A0[i].poll && g_tbl_00b50900_0086A9A0[i].poll(g_tbl_00b50900_0086A9A0[i].st))
            ResetChannel_008687D0_008687D0_0086A9A0(i);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
