// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E_GC81_0086C810 { unsigned h; char pad[0x59]; char used; char pad2[0x22]; };
extern short g_00B50A80_0086C810; // 0xB50A80
extern E_GC81_0086C810 *g_00B50AE4_0086C810; // 0xB50AE4
#pragma code_seg(".text$0086C810")
int FUN_0086c810_0086C810(unsigned h)
{
    if ((int)h < 0)
        return -8;
    int i = h & 0xff;
    if (i >= g_00B50A80_0086C810)
        return -8;
    if (!g_00B50AE4_0086C810[i].used || g_00B50AE4_0086C810[i].h != h)
        i = -8;
    return i;

}
#pragma code_seg()
