// d23 drafts: Miles Sound System (0x870070-0x871350). Names inferred; globals bound by comment.
// Offsets are accessed through the F() macro on raw pointers (structs unknown).
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned unsigned char u8;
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
#pragma code_seg(".text$00871290")
void __cdecl MssInitDecoder(u8 *hdr, int *st)
{
    int v;
    int u;
    float *pf;
    int *p;
    int k;
    st[1] = (unsigned)*hdr;
    st[2] = 8;
    st[0] = (int)(hdr + 1);
    F871240(st, 1);
    v = F871240(st, 4);
    st[3] = 0x20 - v;
    v = F871240(st, 4);
    st[4] = (int)((float)(v + 1) * 8.0f);
    u = F871240(st, 6);
    int * c_549 = *(int * volatile*)&st;
    pf = (float *)(c_549 + 5);
    for (k = 0x3f; k != 0; k--)
    {
        pf++;
        *pf = ((float)u * 0.001f + 1.04f) * pf[-1];
    }
    p = c_549 + 0x50;
    for (k = 0xc; k != 0; k--)
    {
        p[-0xc] = 0;
        *p = 0;
        p++;
    }
    p = c_549 + 0x5c;
    for (k = 0x144; k != 0; k--)
    {
        *p++ = 0;
    }
}
#pragma code_seg()
