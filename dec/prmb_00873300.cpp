// d23 drafts: Miles Sound System (0x871DB0-0x873DB0), names inferred.
// These are small filter / stream-reader / resampler objects. Offsets via F().
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned bool u8;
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
	int M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00873300")
int __cdecl MssPcmRead(char *o, int n, int p3, int dst)
{
    int left = n;
    int h1, h2;
    if (F(int, o, 0x2c) != 0)
    {
        F86E5D0(F(int, o, 0x28), F(u8, o, 0x31), F(int, o, 0x2c));
        F(int, o, 0x2c) = 0;
    }
    if (0 < n)
    {
        do
        {
            int pos, c;
            if (F(int, o, 0x24) >= F(int, o, 0x20))
            {
                int h = (int)F86E430(F(int, o, 0x28), F(u8, o, 0x31), &h1, &h2);
                F(int, o, 0x1c) = h;
                if (h == 0)
                {
                    if (F(int, o, 0x2c) == 0)
                    {
                        break;
                    }
                    F8688B0((void *)dst, left * 4);
                    break;
                }
                F(int, o, 0x24) = 0;
                F(int, o, 0x20) = h1;
            }
            pos = F(int, o, 0x24);
            c = F(int, o, 0x20) - pos;
            if (left < c)
            {
                c = left;
            }
            if (F(char, o, 0x30) != 0)
            {
                ((MssCopyFn)gMssB52A80)(c, F(int, o, 0x1c) + pos * 2, dst);
            }
            else
            {
                F872320(c, F(int, o, 0x1c) + pos, dst);
            }
            left -= c;
            F(int, o, 0x2c) += c;
            dst += 4 * c;
            F(int, o, 0x24) += c;
            if (left < 1)
            {
                return F(int, o, 0x2c);
            }
        }
        while (1);
    }
    return F(int, o, 0x2c);
}
#pragma code_seg()
