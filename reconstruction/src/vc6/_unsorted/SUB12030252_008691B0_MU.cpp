// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Bank_8691B0_008691B0 { int p0; short p4; unsigned short npatch; };
struct Slot_8691B0_008691B0 { Bank_8691B0_008691B0* p; char used; char pad[3]; };
struct Voice_8691B0_008691B0 { int handle; char pad4[0xa]; short bank; char pad10[0x80 - 0x10]; };
extern char DAT_00b50a78_008691B0;
extern unsigned int DAT_00b50938_008691B0;
extern short DAT_00b50a80_008691B0;
extern Voice_8691B0_008691B0* DAT_00b50ae4_008691B0;
extern Slot_8691B0_008691B0* DAT_00b50ae8_008691B0;
int FUN_0086e240_008691B0(int bank);
void FUN_00864d10_008691B0();
void FUN_00864d30_008691B0();
int FUN_00867cd0_008691B0(int h);
char* FUN_0086e210_008691B0(Bank_8691B0_008691B0* b, int i);
int FUN_0086dc50_008691B0(char** pp, char* buf);
int FUN_0086dc00_008691B0(char* buf);
void FUN_0086b2d0_008691B0(char* buf, int code);
#pragma code_seg(".text$008691B0")
int FUN_008691b0_008691B0(int bank)
{
    char* pp;
    char buf[0xa0];
    if (DAT_00b50a78_008691B0 == 0)
        return -10;
    if (bank == -1)
    {
        for (int i = 0; i < (int)(unsigned short)DAT_00b50938_008691B0; i++)
            FUN_008691b0_008691B0(i);
    }
    else
    {
        if (FUN_0086e240_008691B0(bank) != 0)
            return -8;
        FUN_00864d10_008691B0();
        Bank_8691B0_008691B0* b = DAT_00b50ae8_008691B0[bank].p;
        for (int v = 0; v < DAT_00b50a80_008691B0; v++)
        {
            if (DAT_00b50ae4_008691B0[v].bank == bank)
                FUN_00867cd0_008691B0(DAT_00b50ae4_008691B0[v].handle);
        }
        for (int j = 0; j < b->npatch; j++)
        {
            pp = FUN_0086e210_008691B0(b, j);
            if (pp)
            {
                pp += 4;
                int more;
                do
                {
                    more = FUN_0086dc50_008691B0(&pp, buf);
                    FUN_0086dc00_008691B0(buf);
                    FUN_0086b2d0_008691B0(buf, 2);
                }
                while (more);
            }
        }
        DAT_00b50ae8_008691B0[bank].p = 0;
        DAT_00b50ae8_008691B0[bank].used = 0;
        FUN_00864d30_008691B0();
    }
    return 0;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
