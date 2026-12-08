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
	short M110(int a1, int a2, int a3); // 0x872110
	void M300(float *p);               // 0x872300
	int *M2D0(char *out);              // 0x8722D0
};

// 0x871DB0: reflection to LPC style recursion (12 coefficients)
#pragma code_seg(".text$00872150")
int MssFilt::Run(int *pp, int n)
{
    int ret = 0;
    a[0x29] = *pp;
    int rem = a[2];
    if (rem == 0)
    {
        return 0;
    }
    else
    {
        int cnt;
        int *p1;
        int blk, tail;
        if (n >= rem)
        {
            n = rem;
        }
        rem = a[1];
        if (rem > 0)
        {
            if (n < rem)
            {
                ret = n;
            }
            ret = rem;
            cnt = ret;
            if (0 < ret)
            {
                do
                {
                    *(int *)a[0x29] = *(int *)a[4];
                    a[0x29] += 4;
                    a[4] += 4;
                    cnt--;
                }
                while (cnt != 0);
            }
            a[2] -= ret;
            a[1] -= ret;
            n -= ret;
        }
        p1 = &a[0x25];
        tail = n % 0x1c;
        blk = (n / 0x1c) * 0x1c;
        if (0 < blk)
        {
            ((void (__cdecl *)(int *))a[0])(p1);
            a[2] += (n / 0x1c) * -0x1c;
            ret += blk;
            a[0x28] += (blk / 0x1c) * 0xf;
        }
        if (0 < tail)
        {
            int j;
            a[0x29] = (int)&a[9];
            *p1 = tail;
            ((void (__cdecl *)(int *))a[0])(p1);
            a[0x28] += 0xf;
            a[2] -= tail;
            a[1] = -*p1;
            a[4] = a[0x29] + *p1 * 4;
            a[0x29] += -0x70;
            j = 0;
            if (tail > 0)
            {
                do
                {
                    j++;
                    *(int *)(a[0x29] - 4 + j * 4) = *(int *)(a[0x29] - 4 + j * 4);
                }
                while (j < tail);
            }
            ret += tail;
        }
        if (a[2] < 1)
        {
            a[1] = 0;
        }
        return ret;
        *p1 = blk;
    }
}
#pragma code_seg()
