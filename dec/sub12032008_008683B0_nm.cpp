// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 008683B0
extern "C" {
extern unsigned char DAT_00b5091c;
extern unsigned char DAT_00b50915;
extern unsigned char DAT_00b5091a;
extern unsigned char DAT_00b50916;
extern unsigned short DAT_00b50910;
extern unsigned short DAT_00b50912;
extern unsigned char DAT_00b50914;
extern unsigned char DAT_00b50950;
extern unsigned char DAT_00b5094e;
extern unsigned char DAT_00b5094d;
extern unsigned char DAT_00b50944;
extern unsigned char DAT_00b50923;
extern unsigned short DAT_00b50924;
extern unsigned short DAT_00b50926;
extern unsigned short DAT_00b50928;
extern unsigned char DAT_00b5095d;
extern unsigned short DAT_00b50960;
extern unsigned char DAT_00b5093e;
extern unsigned char DAT_00b50941;
extern unsigned char DAT_00b50957;
extern unsigned short DAT_00b5093a;
extern unsigned char DAT_00b50958;
extern unsigned char DAT_00b50951;
extern unsigned short DAT_00b50988;
extern unsigned short DAT_00b50990;
extern unsigned short DAT_00b50992;
extern unsigned short DAT_00b50998;
extern unsigned short DAT_00b5099a;
extern unsigned short DAT_00b5099c;
extern unsigned short DAT_00b509a0;
extern unsigned short DAT_00b509a2;
extern unsigned short DAT_00b509a4;
extern unsigned short DAT_00b509a6;
extern unsigned short DAT_00b509a8;
extern unsigned short DAT_00b509b0;
extern unsigned short DAT_00b509b2;
extern unsigned short DAT_00b509b8;
extern unsigned short DAT_00b509ba;
extern unsigned short DAT_00b509bc;
extern unsigned short DAT_00b509c0;
extern unsigned short DAT_00b509c2;
extern unsigned short DAT_00b509c4;
extern unsigned short DAT_00b509c6;
extern unsigned char DAT_00b50a7f;
int __cdecl FUN_00869cd0(unsigned int *, unsigned int *);
unsigned char __cdecl FUN_0086d610(void);
}
#pragma code_seg(".text$008683B0")
extern "C" int __cdecl FUN_008683b0(void)
{
    unsigned int b, ia;
    int r = FUN_00869cd0(&ia, &b);
    if (r < 0)
        return r;
    DAT_00b5091c = (unsigned char)b;
    DAT_00b50915 = (unsigned char)(((unsigned char)ia > 4) * 2 + 2);
    DAT_00b5091a = (unsigned char)ia;
    DAT_00b50916 = 0x80;
    DAT_00b50910 = 0x2b11;
    DAT_00b50912 = 0xbb80;
    DAT_00b50914 = 1;
    DAT_00b50950 = 0;
    DAT_00b5094e = (unsigned char)ia;
    DAT_00b5094d = 1;
    DAT_00b50944 = 10;
    DAT_00b50923 = 1;
    DAT_00b50924 = 0x24;
    if ((unsigned char)ia > 0) {
        DAT_00b50923 = 3;
        DAT_00b50926 = 0x91;
        DAT_00b50928 = 0x92;
    }
    DAT_00b5095d = 1;
    DAT_00b50960 = 0x24;
    DAT_00b5093e = 0x18;
    DAT_00b50941 = 0;
    DAT_00b50957 = 0x10;
    DAT_00b5093a = 0x5622;
    DAT_00b50958 = 2;
    DAT_00b50951 = 0x19;
    DAT_00b50988 = 0;
    DAT_00b50990 = 0x4000;
    DAT_00b50992 = 0xc000;
    DAT_00b50998 = 0x2aaa;
    DAT_00b5099a = 0x8000;
    DAT_00b5099c = 0xd555;
    DAT_00b509a0 = 0x2000;
    DAT_00b509a2 = 0x6000;
    DAT_00b509a4 = 0xa000;
    DAT_00b509a6 = 0xe000;
    DAT_00b509a8 = 0;
    DAT_00b509b0 = 0x2000;
    DAT_00b509b2 = 0xe000;
    DAT_00b509b8 = 0x2aaa;
    DAT_00b509ba = 0x8000;
    DAT_00b509bc = 0xd555;
    DAT_00b509c0 = 0x1555;
    DAT_00b509c2 = 0x6aaa;
    DAT_00b509c4 = 0x9555;
    DAT_00b509c6 = 0xeaaa;
    DAT_00b50a7f = FUN_0086d610();
    return 0;
}



// submitted: wave20-c; model claude-opus-5-5
// improves: 008683B0
