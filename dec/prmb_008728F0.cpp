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
void __cdecl F86E5D0(int h, int ch, int n);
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
#pragma code_seg(".text$008728F0")
void __cdecl MssResonate(char *o, int n, float *src, float *dst)
{
    char * c_10 = o;
    float f;
    if (F(float, c_10, 0x24) < (float)F(int, c_10, 0x1c) * 0.63661975f && F(float, c_10, 0x20) > 0.0 && F(float, c_10, 0x20) < (float)(F(int, c_10, 0x1c) >> 1))
    {
        if (0 < n)
        {
            float *d = dst;
            float *s = src;
            do
            {
                n--;
                char * c_213 = o;
                f = F(float, c_213, 0x28) * F(float, c_213, 0x2c);
                s++;
                *d = ((f + f) * F(float, c_213, 0x38) + (*s + 1e-20f) * F(float, c_213, 0x30)) -
			     F(float, c_213, 0x28) * F(float, c_213, 0x28) * F(float, c_213, 0x3c);
                F(float, c_213, 0x3c) = F(float, c_213, 0x38);
                F(float, c_213, 0x38) = *d;
                d++;
                o = (char *)(*(float * volatile*)&s);
            }
            while (0 != n);
        }
    }
    else
    {
        if (0 < n)
        {
            do
            {
                *dst++ = *src++;
                n--;
            }
            while (n);
        }
    }
}
#pragma code_seg()
