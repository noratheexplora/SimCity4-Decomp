// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Ch1735_D6E0_0086D6E0 { char pad[0x53]; char f53; char pad2[0x80 - 0x54]; };
extern char DAT_00b50a78_0086D6E0;
extern Ch1735_D6E0_0086D6E0 *DAT_00b50ae4_0086D6E0;
int Mss_86c810_1735_0086D6E0(int h); // 0x86C810
int FUN_0086c310_0086D6E0(int a, int *p);
void FUN_00868840_0086D6E0(int h);
#pragma code_seg(".text$0086D6E0")
int FUN_0086d6e0_0086D6E0(int h, char v)
{
    if (!DAT_00b50a78_0086D6E0)
        return -10;
    int r = Mss_86c810_1735_0086D6E0(h);
    if (r >= 0)
    {
        h = -1;
        while (FUN_0086c310_0086D6E0(r, &h))
        {
            DAT_00b50ae4_0086D6E0[h].f53 = v;
            FUN_00868840_0086D6E0(h);
        }
    }
    return r;
}
#pragma code_seg()
