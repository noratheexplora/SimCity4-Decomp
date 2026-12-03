// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct E83_0086E240_0086E240 { int p; char flag; char pad[3]; };
extern int DAT_00b50938_0086E240;
extern E83_0086E240_0086E240 *DAT_00b50ae8_0086E240;
#pragma code_seg(".text$0086E240")
int G83_0086E240_0086E240(int i)
{
    if (i >= 0 && i < (DAT_00b50938_0086E240 & 0xffff) && DAT_00b50ae8_0086E240[i].p)
        return DAT_00b50ae8_0086E240[i].flag ? -18 : 0;
    return -8;
}
#pragma code_seg()

// submitted: wave3-a; model claude-opus-5-5
