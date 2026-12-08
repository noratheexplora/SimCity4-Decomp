// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 0086AFE0
extern unsigned DAT_00b50ffc;
extern unsigned DAT_00b51000;
extern int DAT_00b51034;
extern int DAT_00b51024;
extern int DAT_00b51020;
extern int DAT_00b51010;
extern int DAT_00b51014;
#pragma code_seg(".text$0086AFE0")

void G235_0086AFE0()
{
    unsigned a = DAT_00b50ffc;
    if (a > 0x11000000)
    {
        a -= 0x10000000;
        DAT_00b50ffc = a;
        DAT_00b51000 -= 0x10000000;
    }
    int d = a - DAT_00b51000;
    int lim = DAT_00b51034;
    if (d >= lim)
    {
        a -= lim;
        d -= lim;
        DAT_00b50ffc = a;
    }
    if (d >= 0)
    {
        int m = DAT_00b51020;
        int n = ++DAT_00b51024;
        if (d < m)
        {
            m = d;
            DAT_00b51020 = m;
        }
        if (n >= 3000 && n % 10 == 0)
        {
            DAT_00b51020 = lim;
            if (m > 16)
            {
                DAT_00b51010 = (DAT_00b51010 - 1) & 0xffff0;
                return;
            }
        }
    }
    else if (a != 0)
    {
        int f = (DAT_00b51010 - d + 15) & 0xffff0;
        int g = DAT_00b51014;
        DAT_00b51010 = f;
        if (f > g) DAT_00b51010 = g;
        DAT_00b51024 = 0;
    }
}
// submitted: wave24-a; model claude-opus-5-5
// fixes-bug: best draft stored old m to DAT_00b51020 instead of d (asm 0086B040 stores the new min)
// improves: 0086AFE0
