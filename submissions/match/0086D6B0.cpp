// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct S86 { int m0, m4, m8, mc, m10; };
extern char g_on_00b50a78;
extern S86 *g_s_00b50b14;
#pragma code_seg(".text$0086D6B0")
int FUN_0086d6b0()
{
    if (!g_on_00b50a78) return -10;
    return (g_s_00b50b14->m8 - g_s_00b50b14->m10) * 100 / g_s_00b50b14->m8;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
