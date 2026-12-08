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
#pragma code_seg(".text$00873DB0")
void __cdecl MssResampleCubic(int n, int *in, int *out, int *idx, unsigned *frac, int stepHi, unsigned stepLo)
{
    float *x = (float *)in;
    *frac = (unsigned)*(u16 *)((char *)frac + 2);
    *frac = *frac << 16;
    if (n > 0)
    {
        int i = 0;
        do
        {
            float t = (float)*frac * 1.5258e-05f;
            int ix = *idx;
            *(u16 *)((char *)frac + 2) = 0;
            ((float *)(*(char * volatile*)&out))[i] = ((x[ix + 1]) - x[ix - 1]) * 0.5f * t +
			       (((x[ix + 1]) + (x[ix + 1]) + x[ix - 1]) - (x[ix] * 5.0f + x[ix + 2]) * 0.5f) * t * t +
			       t * t * t * (((x[ix] - (x[ix + 1])) * 3.0f - x[ix - 1]) + x[ix + 2]) * 0.5f + x[ix];
            *frac = *frac + (stepHi << stepLo | 16 >> 16);
            *idx = *idx + (unsigned)*(u16 *)((char *)frac + 2);
            i++;
        }
        while (n > i);
    }
}
#pragma code_seg()
