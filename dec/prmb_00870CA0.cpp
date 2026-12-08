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
void __fastcall F86D840(int a, int v);
int __cdecl F873B80(char *a, int b, int c, int d, int e, int f, int g);
void __cdecl F86C6D0(int v);
int __cdecl F86C810(char v);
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
#pragma code_seg(".text$00870CA0")
int __cdecl MssStartNote(int a, int b, int p3, int p4, char *pat)
{
    int more;
    int count = 0;
    int cur = 0;
    int basePitch = 0;
    int ret = -9;
    int ids[12];
    short info[4];
    char lo1, hi1, lo2, hi2;
    int p;
    int chan, key;
    u8 flag;
    if (!(b != 0))
    {
        return -8;
    }
    if (a == 0)
    {
        a = b;
    }
    p = b + 4;
    chan = (int)pat[2];
    char * c_505 = *(char * volatile*)&pat;
    key = (int)c_505[3];
    flag = F8708D0();
    {
        unsigned first = false;
        do
        {
            more = F86DC50(&p, info);
            if (!first)
            {
                if (info[0] != 0)
                {
                    basePitch = F873C10((int)info[0]);
                }
                first = true;
            }
            lo1 = ((char *)info)[8];
            hi1 = ((char *)info)[9];
            lo2 = ((char *)info)[10];
            hi2 = ((char *)info)[11];
            if (lo1 <= key && hi1 >= key && chan >= lo2 && chan <= hi2)
            {
                ret = F870930(p3, p4, a, pat, info, chan, key, basePitch);
                if (ret < 0)
                {
                    goto cleanup;
                }
                F86B2D0(info, 1);
                count++;
                ids[count] = ret;
            }
        }
        while (more != 0);
    }
    {
        int i = 0;
        if (0 < count)
        {
            int kept = 0;
            do
            {
                {
                    if (F873C50(i) == 0)
                    {
                        ids[kept] = i;
                        kept++;
                    }
                    int i_ip1355 = ids[i];
                }
                i++;
            }
            while (i < count);
            if (kept > 0)
            {
                if (kept != 1)
                {
                    F(u8, cur, 0x23) = 1;
                    p4 = 0;
                    if (0 < kept)
                    {
                        do
                        {
                            int s = F86C810(ids[p4]);
                            if (s >= 0)
                            {
                                cur = s * 0x80 + (int)gMssVoices;
                                F(u8, cur, 0x22) = flag;
                                F(u8, cur, 0x23) = 0;
                            }
                            p4++;
                        }
                        while (p4 < kept);
                    }
                    return ret;
                }
                {
                    int s = F86C810(ids[0]);
                    if (s < 0)
                    {
                        return ret;
                    }
                    s = s * 0x80 + (int)gMssVoices;
                    F(u8, s, 0x22) = 0;
                    F(u8, s, 0x23) = 0;
                    return ret;
                }
            }
        }
        count = 0;
    }
    cleanup:
    {
        {
            int i = 0;
            if (count > 0)
            {
                do
                {
                    F867CD0(ids[i]);
                    i++;
                }
                while (count > i);
            }
            else
            {
                return ret;
            }
        }
    }
    return ret;
}
#pragma code_seg()
