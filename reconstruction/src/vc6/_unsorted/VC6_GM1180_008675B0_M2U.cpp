// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 008675B0
extern unsigned char DAT_00b50a78, DAT_00b50a79, DAT_00b50a7c, DAT_00b50a7d, DAT_00b50a7e, DAT_00b50958_008675B0;
extern char DAT_00b10c1c_008675B0;
extern short DAT_00b50a80_008675B0;
extern unsigned DAT_00b50938_008675B0;
extern int DAT_00b50934, DAT_00b50a84, DAT_00b50ae4, DAT_00b50ae8_008675B0;
extern unsigned short DAT_00b5099c, DAT_00b50998, DAT_00b5099a_008675B0;
extern unsigned short DAT_00b50b20, DAT_00b50b22, DAT_00b50b28, DAT_00b50b2a, DAT_00b50b2c, DAT_00b50b30, DAT_00b50b32, DAT_00b50b34, DAT_00b50b36_008675B0;
extern char DAT_00b50910_008675B0[];
void __cdecl G155F_008688B0_008675B0(int a, int b);
void __cdecl G155F_008689F0_008675B0(int a, int b);
int __cdecl G155F_00867500_008675B0(void *p);
void __cdecl G155F_00867560_008675B0(void *p);
void __cdecl G155F_00869360_008675B0(int a);
void __cdecl G155F_00868860_008675B0();
void __cdecl G155F_00864D10_008675B0();
int __cdecl G155F_00868A60_008675B0(int n);
void __cdecl G155F_00864D30_008675B0();
int __cdecl G155F_0086B0C0_008675B0();
void __cdecl G155F_0086B1A0_008675B0();
void __cdecl G155F_00868880_008675B0();
void __cdecl G155F_00869730_008675B0();
#pragma code_seg(".text$008675B0")
int __cdecl G155_008675B0_008675B0(int a, int b)
{
    DAT_00b10c1c_008675B0 = 'S';
    if (DAT_00b50a78 == 0)
    {
        int r;
        G155F_008688B0_008675B0(a, b);
        G155F_008689F0_008675B0(a, b);
        if (DAT_00b50a80_008675B0 == 0)
        {
            r = G155F_00867500_008675B0(DAT_00b50910_008675B0);
            if (r < 0)
            {
                return r;
            }
            G155F_00867560_008675B0(DAT_00b50910_008675B0);
        }
        G155F_00869360_008675B0(DAT_00b50934);
        G155F_00868860_008675B0();
        G155F_00864D10_008675B0();
        DAT_00b50ae4 = G155F_00868A60_008675B0((int)DAT_00b50a80_008675B0 << 7);
        DAT_00b50ae8_008675B0 = G155F_00868A60_008675B0((DAT_00b50938_008675B0 & 0xffff) << 3);
        G155F_00864D30_008675B0();
        DAT_00b50a84 = 0;
        DAT_00b50a79 = 0x7f;
        DAT_00b50a7e = 0;
        DAT_00b50a7c = 0;
        DAT_00b50a7d = 0;
        r = G155F_0086B0C0_008675B0();
        if (0 > r)
        {
            G155F_0086B1A0_008675B0();
            G155F_00868880_008675B0();
            return r;
        }
        unsigned char m = DAT_00b50958_008675B0;
        DAT_00b50a78 = 1;
        if (m == 2)
        {
            DAT_00b50b20 = 0xc000;
            DAT_00b50b22 = 0x4000;
        }
        else
        {
            DAT_00b50b20 = 0xe000;
            DAT_00b50b22 = 0x2000;
        }
        DAT_00b50b28 = DAT_00b5099c;
        DAT_00b50b2a = DAT_00b50998;
        DAT_00b50b2c = DAT_00b5099a_008675B0;
        DAT_00b50b30 = 0xe000;
        DAT_00b50b32 = 0x2000;
        DAT_00b50b34 = 0xa000;
        DAT_00b50b36_008675B0 = 0x6000;
        G155F_00869730_008675B0();
    }
    return 0;
}
#pragma code_seg()



