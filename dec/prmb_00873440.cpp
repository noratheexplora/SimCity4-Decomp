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
void __cdecl F8688B0(void *p, int bytes);
void *__cdecl F86E430(int h, int ch, int *a, int *b);
void __cdecl F86E5D0(int h, bool ch, int n);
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
	int a[0x30];
	bool Run(int *pp, int n);          // 0x872150
	void M110(int a1, int a2, int a3); // 0x872110
	long M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00873440")
int __cdecl MssRingRead(char *o, int n, int p3, int dst)
{
    {
        char *c_96;
        do
        {
            char * c_138 = o;
            {
                int pos = F(int, c_138, 0x20);
                {
                    {
                        int c = (F(int, c_138, 0x28) - pos) + 1;
                        {
                            unsigned u;
                            if (n < c)
                            {
                                c = n;
                            }
                            if (F(int, c_138, 0x2c) != 0)
                            {
                                ((MssCopyFn)gMssB52A80)(c, F(int, c_138, 0x1c) + pos * 2, dst);
                            }
                            else
                            {
                                int a_245 = (F(int, c_138, 0x1c) + pos);
                                F872320(c, a_245, dst);
                            }
                            {
                                char * c_12 = c_138;
                                u = F(int, c_12, 0x20) + c;
                                n -= c;
                                F(unsigned, c_12, 0x20) = u;
                                dst += 4 * c;
                                if (u > F(unsigned, c_12, 0x28))
                                {
                                    char * c_254 = c_12;
                                    c_96 = c_254;
                                    F(int, c_96, 0x20) = F(int, c_96, 0x24);
                                }
                            }
                        }
                    }
                }
            }
        }
        while (n > 0);
        if (0 >= n)
        {
            return 1;
        }
    }
    return 1;
}






void __cdecl F8740A0(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F873EA0(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874510(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874410(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl F874340(int, int *, int *, int *, unsigned *, int, unsigned);
void __cdecl MssResampleCubic(int n, int *in, int *out, int *idx, unsigned *frac, int stepHi, unsigned stepLo);
typedef int (__cdecl *MssSrcFn)(int *, int, int *, int *, int);
typedef void (__cdecl *MssResFn)(int, int *, int *, int *, unsigned *, int, unsigned);


#pragma code_seg()
