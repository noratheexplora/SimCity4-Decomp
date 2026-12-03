// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G77_E_00865C20_00865C20 { int a, b, c; int count; };
extern G77_E_00865C20_00865C20 **DAT_00b508a4_00865C20;
void G77_One_00865C70_00865C20(int i, int j, int arg);
#pragma code_seg(".text$00865C20")
void G77_All_00865C20_00865C20(int arg)
{
    for (int i = 0; i < 16; i++)
        if (DAT_00b508a4_00865C20[i])
            for (int j = 0; j < DAT_00b508a4_00865C20[i]->count; j++)
                G77_One_00865C70_00865C20(i, j, arg);
}
#pragma code_seg()
