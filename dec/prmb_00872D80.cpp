// flags: vc6 /O2 /MT /Zl
// d23 drafts: Miles Sound System (0x871DB0-0x873DB0), names inferred.
// These are small filter / stream-reader / resampler objects. Offsets via F().
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int gMssB52A80;      // 0xB52A80: function pointer (count, src, dst), called __cdecl
typedef void (__cdecl *MssCopyFn)(int, int, int);

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __fastcall F8688B0(void *p, char bytes);
void *__cdecl F86E430(int h, int ch, int *a, int *b);
void __cdecl F86E5D0(int h, int ch, char n);
void __cdecl F871290(u8 *hdr, int *st);
void __cdecl F871350(int *st);
void __cdecl F872320(int n, int src, int dst);
double __cdecl F873D20(float x);
double __cdecl F873CA0(float x);
double __cdecl F874720(float x);
void __cdecl F873910(char *o, int mode);

// 0x872150 etc. are thiscall members of the 0xA8-byte filter object
struct MssFilt
{
	int a[0x2a];
	int Run(int *pp, int n);          // 0x872150
	void M110(int a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00872D80")
int __cdecl MssCodecRead(char *o, unsigned n, int p3, int *dst)
{
    int dummy;
    if (F(int, o, 0x28) != 0)
    {
        F86E5D0(F(int, o, 0x24), F(u8, o, 0xd70), F(int, o, 0x28));
        F(int, o, 0x28) = 0;
    }
    unsigned left = n;
    do
    {
        unsigned c, av;
        int t;
        int *s, *d;
        if ((int)F(u16, o, 0x2c) >= *((int *)(o + 0x20)))
        {
            {
                char *pc = (char *)F86E430(F(int, o, 0x24), F(u8, o, 0xd70), ((int *)(o + 0x20)), &dummy);
                F(char *, o, 0x1c) = pc;
                F(u16, o, 0x2c) = 0;
                if (pc == 0)
                {
                    *((int *)(o + 0x20)) = 0;
                    if (F(int, o, 0x28) == 0)
                    {
                        return F(int, o, 0x28);
                    }
                    F8688B0(dst, left * 4);
                    return F(int, o, 0x28);
                }
                if (*pc != 0)
                {
                    F871290((u8 *)pc + 1, (int *)(o + 0x30));
                    F(u16, o, 0x2e) = 0;
                }
                else
                {
                    F(unsigned, o, 0x34) = (u8)pc[1];
                    F(char *, o, 0x30) = pc + 2;
                    F(int, o, 0x38) = 8;
                }
            }
        }
        if (F(u16, o, 0x2e) == 0)
        {
            F871350((int *)(o + 0x30));
            F(u16, o, 0x2e) = 0x1b0;
        }
        c = *((int *)(o + 0x20)) - F(u16, o, 0x2c);
        if ((int)left < (int)c)
        {
            c = left;
        }
        av = F(u16, o, 0x2e);
        if ((int)av < (int)c)
        {
            c = av;
        }
        left -= c;
        s = (int *)o + (0x35c - av);
        d = dst;
        {
            if (p3 != 0)
            {
                do
                {
                    *d++ = *s++;
                    p3--;
                }
                while (p3 != 0);
            }
            unsigned k_s1 = c;
        }
        char * c_162 = o;
        F(short, c_162, 0x2c) = (short)(F(short, c_162, 0x2c) + (short)c);
        F(short, c_162, 0x2e) = (short)(F(short, c_162, 0x2e) - (short)c);
        dst += c;
        t = F(int, c_162, 0x28) + c;
        F(int, c_162, 0x28) = t;
        if ((int)left < 1)
        {
            return t;
        }
    }
    while (1);
    if ((int)n < 1)
    {
        return F(int, o, 0x28);
    }
}
#pragma code_seg()
