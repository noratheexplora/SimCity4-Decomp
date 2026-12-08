// flags: vc6 /O2 /MT /Zl
// d23 drafts: Miles Sound System (0x871DB0-0x873DB0), names inferred.
// These are small filter / stream-reader / resampler objects. Offsets via F().
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern int gMssB52A80;      // 0xB52A80: function pointer (count, src, dst), called __cdecl
typedef void (__stdcall *MssCopyFn)(int, int, int);

void *__cdecl F868A60(int size);
void __cdecl F868B80(void *p);
void __cdecl F8688B0(void *p, int bytes);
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
	void M110(bool a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00872F30")
int __cdecl MssFiltRead(char *o, int n, int p3, int dst)
{
    {
        int b4;
        MssFilt *f;
        if (0 != F(int, o, 0x30))
        {
            char * c_5 = o;
            F86E5D0(F(int, c_5, 0x2c), F(u8, c_5, 0x34), F(int, c_5, 0x30));
            F(int, c_5, 0x30) = 0;
        }
        for (;;)
        {
            int r;
            for (;;)
            {
                f = F(MssFilt *, o, 0x1c);
                if (n <= 0)
                {
                    return p3;
                }
                r = (*(MssFilt * volatile*)&f)->Run(&dst, n);
                F(int, o, 0x28) += r;
                dst += r * 4;
                F(int, o, 0x30) += r;
                p3 += r;
                n -= r;
                if (r < n)
                {
                    break;
                }
            }
            n -= r;
            {
                short *ps = (short *)F86E430(F(int, o, 0x2c), F(u8, o, 0x34), (int *)(o + 0x24), &b4);
                float v[2];
                int i3, i1;
                F(short *, o, 0x20) = ps;
                if (ps == 0)
                {
                    break;
                }
                v[0] = (float)(int)ps[0];
                v[1] = (float)(int)ps[1];
                f->M300(v);
                i3 = F(int, o, 0x20) + 4;
                F(int, o, 0x28) = 0;
                F(int, o, 0x20) = i3;
                i1 = F(int, o, 0x24);
                f->M110(i3, i1 * 4, i1);
            }
        }
    }
    p3 = (int)(0);
    if (0 < n && F(int, o, 0x30) != 0)
    {
        void * a_116 = (void *)dst;
        int a_526 = n * 4;
        F8688B0(a_116, a_526);
        return p3 + n;
    }
    return p3;
}
#pragma code_seg()
