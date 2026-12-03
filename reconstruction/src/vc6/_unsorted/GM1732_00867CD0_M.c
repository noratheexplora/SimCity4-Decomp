// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
/* 00867CD0: Miles (VC6) - open, then drain every entry */
extern char DAT_00b50a78;
int FUN_0086c810(int h);           /* 0x86C810 */
int FUN_0086c310(int s, int *out); /* 0x86C310 */
void FUN_008687d0(int v);          /* 0x8687D0 */
#pragma code_seg(".text$00867CD0")
int FUN_00867cd0(int h)
{
    int s;
    if (!DAT_00b50a78)
        return -10;
    s = FUN_0086c810(h);
    if (s >= 0)
    {
        h = -1;
        while (FUN_0086c310(s, &h))
            FUN_008687d0(h);
    }
    return s;
}
#pragma code_seg()
