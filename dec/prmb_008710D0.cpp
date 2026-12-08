// flags: vc6 /O2 /MT /Zl
// d23 drafts: Miles Sound System (0x870070-0x871350). Names inferred; globals bound by comment.
// Offsets are accessed through the F() macro on raw pointers (structs unknown).
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *gMssDrvTab;           // 0xB52A78: array of 0x50-byte driver entries
extern u16 gMssB5093A;             // 0xB5093A
extern u8 gMssB50A7F;              // 0xB50A7F
extern char *gMssVoices;           // 0xB50AE4: array of 0x80-byte voice entries
extern u8 gMssB5095D;              // 0xB5095D
extern u16 gMssB50960[];           // 0xB50960
extern int gMssB52898[];           // 0xB52898: factory function table
extern int gMssB5291C[];           // 0xB5291C: object size table
extern u8 gMssB113D8[];            // 0xB113D8
extern int gMssB115D8[];           // 0xB115D8: 12-byte entries
extern float gMssB112D8[];         // 0xB112D8
extern float gMssB11318[];         // 0xB11318

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F86F3A0(void *p);
void __cdecl F86D140(void *list, void *blk);
void __cdecl F86D190(void *list, void *blk);
void __cdecl F86F3D0(void *blk, int *v);
void __cdecl F8701A0(void *src, void *dst, void *tmp, int n, int m);
int __cdecl F870EB0(int *state, char *p);
void __cdecl F868370(int a, int *b, int *c);
int __cdecl F86C3C0(int a, int b, int *c, int d, int e);
int __cdecl F873C10(int v);
int __cdecl F873C00(int v);
int __cdecl F873C50(int v);
unsigned __cdecl F869380();
void __cdecl F867E50(int v);
void __cdecl F867C50(int v);
void __cdecl F867CD0(int v);
void __cdecl F86D840(int a, int v);
int __cdecl F873B80(char *a, int b, int c, int d, int e, int f, int g);
void __cdecl F86C6D0(int v);
int __cdecl F86C810(int v);
int __cdecl F86DC50(int *pp, short *out);
void __cdecl F86B2D0(short *p, int n);
u8 __cdecl F8708D0();
int __cdecl F870930(int a, int b, int c, char *d, short *e, int f, int g, int h);
int __cdecl F8723A0(u8 *p, int n);
void __cdecl F871090(int *r, int n);
int __cdecl F871240(int *r, int n);
void __cdecl F8715F0(float *p);
void __cdecl F871630(int *r, int a, int b);
void __cdecl F8710D0(int *r, int a, float *out);

// 0x870070: overlap buffer shuffle (names inferred); fn at 0x8701A0 is MssCrossfade
#pragma code_seg(".text$008710D0")
void __cdecl MssDecodeBand(int *rd, int mode, float *out)
{
    int i, n;
    if (mode != 0)
    {
        i = 0;
    }
    else
    {
        i = 0;
        do
        {
            unsigned t = (unsigned)rd[1] & 3;
            int adv;
            if (t == 1)
            {
                *(unsigned *)(out + i) = 0xc0000000;
                adv = 2;
                F871090(rd, adv);
                i += 2;
            }
            else
            {
                if (t == 3)
                {
                    adv = 2;
                    *(unsigned *)(out + i) = 0x40000000;
                    F871090(rd, adv);
                }
                else
                {
                    *(unsigned *)(out + i) = 0;
                    adv = 1;
                    F871090(rd, adv);
                }
                i += 2;
            }
        }
        while (i < 0x6c);
        return;
    }
    n = 0;
    do
    {
        u8 sel = gMssB113D8[i * 0x100 + ((unsigned)rd[1] & 0xff)];
        int off = (unsigned)sel * 3;
        i = gMssB115D8[off];
        F871090(rd, gMssB115D8[off + 1]);
        if (sel >= 4)
        {
            *(int *)(out + n) = gMssB115D8[off + 2];
            n += 2;
        }
        else
        {
            if (sel >= 2)
            {
                int m = F871240(rd, 6) + 7;
                if (0x6c < n + m * 2)
                {
                    m = 0x6c - n >> 1;
                }
                while (0 < m)
                {
                    n += 2;
                    m--;
                    *(unsigned *)(out + n - 2) = 0;
                }
            }
            else
            {
                int bit = F871240(rd, 1);
                {
                    while (bit == 1)
                    {
                        mode++;
                        bit = F871240(rd, 1);
                    }
                    mode = (int)(7);
                    bit = F871240(rd, 1);
                    if (bit == 1)
                    {
                        out[n] = (float)mode;
                    }
                    else
                    {
                        out[n] = (float)-mode;
                    }
                }
                n += 2;
            }
        }
        if (n >= 0x6c)
        {
            return;
        }
    }
    while (1);
}
#pragma code_seg()
