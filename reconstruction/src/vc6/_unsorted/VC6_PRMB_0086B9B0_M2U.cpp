// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
extern unsigned DAT_00b52880_0086B9B0;
extern unsigned DAT_00b52884_0086B9B0;
extern unsigned DAT_00b52888_0086B9B0;
extern unsigned char DAT_00b52884_b_0086B9B0;
extern unsigned char DAT_00b52885_0086B9B0;
extern unsigned char DAT_00b52886_0086B9B0;
extern unsigned char DAT_00b5288f_0086B9B0;

extern unsigned DAT_00b529a8_0086B9B0[2];
extern unsigned DAT_00b529b0_0086B9B0[4];
extern unsigned DAT_00b529c0_0086B9B0[4];
extern unsigned DAT_00b529d0_0086B9B0;
extern unsigned DAT_00b52a78_0086B9B0;
extern unsigned DAT_00b529e8_0086B9B0[4];
extern char DAT_00b52a08_0086B9B0[];
void __cdecl G202T_0086B990_0086B9B0();
void __cdecl G202T_0086B9A0_0086B9B0();
void __cdecl G202F_0086F990_0086B9B0(void (__cdecl *)());
void __cdecl G202F_0086F9A0_0086B9B0(void (__cdecl *)());
void __cdecl G202F_00864D10_0086B9B0();
void __cdecl G202F_00864D30_0086B9B0();
void __cdecl G202F_0086F940_0086B9B0();
void __cdecl G202F_0086F900_0086B9B0();
void __cdecl G202F_0086F8C0_0086B9B0();
void __cdecl G202F_0086F890_0086B9B0();
void __cdecl G202F_0086BBE0_0086B9B0();
void __cdecl G202F_0086F870_0086B9B0(void *);
void __cdecl G202F_0086D140_0086B9B0(void *, void *);
unsigned __cdecl G202A_00868A60_0086B9B0(unsigned);
void __cdecl G202Z_008688B0_0086B9B0(unsigned, unsigned);
#pragma code_seg(".text$0086B9B0")
void G202_0086B9B0_0086B9B0(unsigned *p)
{
    G202F_0086F990_0086B9B0(G202T_0086B990_0086B9B0);
    G202F_0086F9A0_0086B9B0(G202T_0086B9A0_0086B9B0);
    DAT_00b5288f_0086B9B0 = 0;
    DAT_00b52880_0086B9B0 = p[0];
    DAT_00b52884_0086B9B0 = p[1];
    DAT_00b52888_0086B9B0 = p[2];
    G202F_00864D10_0086B9B0();
    unsigned *q = DAT_00b529a8_0086B9B0;
    do
    {
        unsigned v = G202A_00868A60_0086B9B0(0x20bc);
        q[-2] = v;
        v += 8;
        *q = v;
        if (v & 0x3f)
        {
            do
            {
                v += 4;
            }
            while (v & 0x3f);
            *q = v;
        }
        q++;
    }
    while ((int)q < (int)DAT_00b529b0_0086B9B0);
    if (DAT_00b52886_0086B9B0 != 0)
    {
        DAT_00b529d0_0086B9B0 = G202A_00868A60_0086B9B0(0x400);
    }
    int j = 0;
    if (DAT_00b52885_0086B9B0 > 0)
    {
        unsigned *r = DAT_00b529c0_0086B9B0;
        do
        {
            unsigned v = G202A_00868A60_0086B9B0(0x440);
            r[-4] = v;
            *r = v;
            if (v & 0x3f)
            {
                do
                {
                    v += 4;
                }
                while (v & 0x3f);
                *r = v;
            }
            j++;
            r++;
        }
        while (j < DAT_00b52885_0086B9B0);
    }
    if (DAT_00b52884_b_0086B9B0 > 0)
    {
        DAT_00b52a78_0086B9B0 = G202A_00868A60_0086B9B0((DAT_00b52884_0086B9B0 & 0xff) * 0x50);
        G202Z_008688B0_0086B9B0(DAT_00b52a78_0086B9B0, (DAT_00b52884_0086B9B0 & 0xff) * 0x50);
    }
    G202F_00864D30_0086B9B0();
    G202F_0086F940_0086B9B0();
    G202F_0086F900_0086B9B0();
    G202F_0086F8C0_0086B9B0();
    G202F_0086F890_0086B9B0();
    G202F_0086BBE0_0086B9B0();
    int k = 0;
    if (DAT_00b52885_0086B9B0 > 0)
    {
        unsigned *d = DAT_00b529e8_0086B9B0;
        char *e = DAT_00b52a08_0086B9B0;
        do
        {
            *d = 0;
            G202F_0086F870_0086B9B0(e);
            *(short*)(e + 0x18) = 0;
            G202F_0086D140_0086B9B0(d, e);
            G202Z_008688B0_0086B9B0(d[-10], 0x400);
            k++;
            e += 0x1c;
            d++;
        }
        while (k < DAT_00b52885_0086B9B0);
    }
}
#pragma code_seg()
