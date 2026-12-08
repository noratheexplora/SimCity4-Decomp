// Miles Sound System (statically linked AIL code, /O2; names inferred).
// Driver table at 0xB52A78: 0x50-byte entries.
#include <stddef.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct MssBlk
{
	int f0;
	int f4;
	int f8;
	int fc;
	int f10;
	int f14;
	u16 w18;
	u8 b1a;
};

struct MssDrv
{
	u8 pad[0x30];
	W_prmw<int> f30;
	W_prmw<unsigned> f34;
	long f38;
	int f3c;
	MssBlk *f40;
	MssBlk *f44;
	MssBlk *f48;
	MssBlk *f4c;
};

extern MssDrv *gMssDrv;      // 0x00B52A78 (array)
extern u8 gMssB5288E;        // 0x00B5288E
extern u8 gMssB50A7F;        // 0x00B50A7F

void *__cdecl FUN_00868a60(int size);
int __cdecl FUN_00873790(MssBlk *b, char a, int c);
void __cdecl FUN_0086d140(void *p, MssBlk *b);
int __cdecl FUN_00873570(MssBlk *b, int n);
void __cdecl FUN_00873910(void *p, int n);
int __cdecl FUN_00873880(void *p, int a, int b, int c);

#pragma code_seg(".text$00870470")
int __cdecl FUN_00870470(int idx, int n)
{
    MssBlk *a_333;
    void *a_241;
    u8 c_16;
    unsigned flag;
    flag = 0;
    MssDrv *d = &gMssDrv[idx];
    if (0x40000 < n)
    {
        n = 0x40000;
    }
    if (!d->f40)
    {
        u8 c_205;
        MssBlk * c_132 = d->f40;
        d->f40 = (MssBlk *)FUN_00868a60(0x3c);
        {
            c_205 = gMssB5288E;
            c_16 = c_205;
            if (c_16 >= 0x32)
            {
                flag = 1;
            }
        }
        d->f40->f4 = 0;
        d->f40->w18 = 0xa0;
        {
            FUN_00873790(a_333, gMssB50A7F, flag);
            a_333 = d->f40;
        }
        a_241 = &d->f30;
        FUN_0086d140(a_241, (d->f40));
    }
    return FUN_00873570(d->f40, n);
}
#pragma code_seg()
