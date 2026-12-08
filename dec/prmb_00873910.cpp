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
void __cdecl F8688B0(void *p, char bytes);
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
	char M110(int a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00873910")
void __cdecl F873910(char *o, int mode)
{
    float sum;
    float *p;
    int i;
    if ((mode == 3 || mode == 4) && 0.8f < F(float, o, 0x34))
    {
        F(u32, o, 0x34) = 0x3f4ccccd;
    }
    switch (mode)
    {
        case 2:
        {
            i = 1;
            F(float, o, 0x30) = F(float, o, 0x38);
            p = (float *)(o + 0x2c);
            do
            {
                double d = F874720(((float)i) * 3.1415927f * F(float, o, 0x38));
                i++;
                *p = (float)(d / (((float)i) * 3.1415927f));
                p--;
            }
            while (i <= 4);
        }
        break;
        case 3:
        {
            F(float, o, 0x30) = F(float, o, 0x34);
            i = 1;
            p = (float *)(o + 0x2c);
            do
            {
                i++;
                float f = (float)i;
                double d = F874720(f * 3.1415927f * F(float, o, 0x34));
                *p = (float)(d / (f * 3.1415927));
                p--;
            }
            while (i <= 4);
        }
        break;
        case 4:
        {
            p = (float *)(o + 0x2c);
            i = 1;
            char * c_101 = o;
            F(float, c_101, 0x30) = F(float, c_101, 0x38) - F(float, c_101, 0x34);
            do
            {
                float f = (float)i * 3.1415927f;
                *p = (float)((2.0f / f) * (F873D20((F(float, o, 0x38) + F(float, o, 0x34)) * f * 0.5f)) * (float)(F874720((F(float, o, 0x38) - F(float, o, 0x34)) * f * 0.5f)));
                i++;
                p--;
            }
            while (i <= 4);
        }
        break;
    }
    sum = 0.0f;
    i = 0;
    p = (float *)(o + 0x20);
    for (;;)
    {
        if (2 == mode || mode == 4)
        {
            double c = F873D20((float)i * 0.7853982f);
            double v = (0.54 - c * 0.46) * (double)*p;
            *p = (float)v;
            sum = (float)(v + (double)sum);
        }
        else
        {
            if (mode == 3)
            {
                double c = F873D20((float)i * 0.7853982f);
                double v = -((0.54 - c * 0.46) * (double)*p);
                v = (float)v;
                *p = v;
                if (i % 2 != 0)
                {
                    float sum_ip96 = (float)((double)sum - (double)v);
                }
                else
                {
                    float sum_ip173 = (float)((double)v + (double)sum);
                }
            }
        }
        i++;
        p++;
        if (4 < i)
        {
            float f;
            int k;
            if (mode == 3)
            {
                F(float, o, 0x30) = F(float, o, 0x30) + 1.0f;
                sum = sum + 1.0f;
            }
            f = (sum + sum) - F(float, o, 0x30);
            if (f < 0.0f)
            {
                f = f * -1.0f;
            }
            k = 5;
            p = (float *)(o + 0x20);
            do
            {
                k--;
                *p = (1.0f / f) * *p;
                p++;
            }
            while (k != 0);
            return;
        }
    }
}
#pragma code_seg()
