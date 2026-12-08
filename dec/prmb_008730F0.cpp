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
	int a[0x2e];
	int Run(int *pp, int n);          // 0x872150
	void M110(int a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$008730F0")
int __cdecl MssBlockRead(char *o, int n, int p3, int dstv)
{
    int pair[3];
    char buf80[16];
    char buf70[0x70];
    int r;
    char * c_215 = o;
    char * c_5 = *(char * volatile*)&o;
    {
        MssFilt *f = F(MssFilt *, o, 0x1c);
        if (F(int, c_5, 0x30) == 0)
        {
            int q = F(int, c_5, 0x34) / 0x1c;
            (*(MssFilt * volatile*)&f)->M110(F(int, c_5, 0x20), q * 0x70, q * 0x1c);
            char * c_5 = c_5;
            F(int, c_5, 0x30) = 1;
        }
        {
            p3 = (int)(0);
            for (;;)
            {
                if (!(n != 0))
                {
                    return p3;
                }
                r = f->Run(&dstv, n);
                p3 += r;
                dstv += r * 4;
                F(int, c_5, 0x28) += r;
                if (r < n)
                {
                    int t = F(int, c_5, 0x34);
                    int rem;
                    int c;
                    n -= r;
                    rem = t % 0x1c;
                    F(int, c_5, 0x28) = t - rem;
                    c = (F(int, c_5, 0x38) - t) + 1 + rem;
                    f->M110(((t - rem) / 0x1c) * 0xf + F(int, c_5, 0x20), c * 4, c);
                    if (F(int, c_5, 0x2c) == 0)
                    {
                        {
                            {
                                int *pp = f->M2D0(buf80);
                                pair[1] = pp[1];
                                pair[0] = pp[0];
                            }
                            F(int, c_5, 0x40) = pair[1];
                            F(int, c_5, 0x3c) = pair[0];
                            r = f->Run(&dstv, n);
                            dstv += r * 4;
                            F(int, c_5, 0x2c) = 1;
                            F(int, c_5, 0x28) += r;
                            p3 += r;
                        }
                    }
                    else
                    {
                        pair[0] = F(int, c_5, 0x3c);
                        pair[1] = F(int, c_5, 0x40);
                        f->M300(((float *)pair));
                        pair[2] = (int)buf70;
                        r = f->Run(&pair[2], rem);
                        continue;
                        F(int, c_5, 0x28) += r;
                    }
                }
                n -= r;
            }
        }
    }
}
#pragma code_seg()
