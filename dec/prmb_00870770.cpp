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

void *__fastcall F868A60(int size);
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
#pragma code_seg(".text$00870770")
int __cdecl MssCreateObject(int a, int type, int p3, int p4, int p5, int p6, int p7, int *out)
{
    int obj = 0;
    int idx = 0;
    int status = 0;
    int args[9];
    {
        int result = 1;
        if (type == 8)
        {
            idx = 3;
        }
        else
        {
            if (7 == type)
            {
                idx = 3;
            }
            else
            {
                if (type == 9)
                {
                    idx = 0;
                    result = 0;
                }
                else
                {
                    if (type == 10)
                    {
                        idx = 6;
                    }
                    else
                    {
                        if (type == 4)
                        {
                            idx = 9;
                        }
                        else
                        {
                            if (type == 0xf)
                            {
                                idx = 0xf;
                            }
                            else
                            {
                                if (type == 0x10)
                                {
                                    idx = 0x12;
                                }
                                else
                                {
                                    if (type == 0x40)
                                    {
                                        idx = 0x15;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (a != 0)
        {
            if (0 < p4)
            {
                idx += 1;
            }
        }
        else
        {
            idx += 2;
        }
        if (0 != gMssB52898[idx])
        {
            {
                int a_3 = gMssB5291C[idx];
                obj = (int)F868A60(a_3);
            }
            F(u8, obj, 0x1a) = 0;
            F(int, obj, 4) = 0;
            args[3] = p6;
            args[0] = a;
            args[5] = p4;
            args[6] = result;
            args[7] = p7;
            ((void (__cdecl *)(int, int *))gMssB52898[idx])(obj, args);
            args[2] = p5;
            args[8] = gMssB50A7F;
            args[4] = p3;
            *out = status;
        }
    }
    return obj;
}
#pragma code_seg()
