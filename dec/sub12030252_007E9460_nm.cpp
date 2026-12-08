// NM 007E9460 View830::GZOnMouseMove: clean rewrite (draft had volatile copies and f348=0 in the wrong place), HV830 vector accessors, 621 vs 636 B: orig keeps a zero in ebp after the loops (cmp/stores of 0 via ebp) and lays the loop-2 break-path Release out of line
//@@block 007E9460
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <stdlib.h>
#pragma intrinsic(abs)
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct H830 { V1 virtual void AddRef(); virtual void Release(); V16 V1 virtual bool s20(int, int, int); };
struct C830 { V4 V4 V1 V1 V1 virtual bool s11(); V4 V4 V4 V1 virtual bool s25(); };
struct B830 { V16 V4 V4 virtual C830 *s24(); void FUN_007e9090(int, int); void FUN_007e6c60(); };
struct M830 { V4 V4 virtual bool s8(); virtual char s9(); V4 V1 V1 virtual bool s16(int *, int *, int); };
struct G830 { V64 V16 V1 V1 virtual M830 *s82(); };
struct P830 { V4 V4 V4 virtual bool s12(); };
struct App830 { char pad[0xf09]; W_prmw<char> f; };
extern G830 *DAT_00b43cec;
extern App830 *DAT_00b43cd8;
extern P830 *DAT_00b43c9c;
typedef std::vector<H830*> HV830;
struct View830 {
    V16 V16 V4 V4 V1 virtual int s41(); virtual int s42();
    char pad04[0x110 - 4];
    unsigned f110;
    char pad114[0x128 - 0x114];
    HV830 v1;
    HV830 v2;
    char pad140[0x344 - 0x140];
    int f344, f348, f34c, f350;
    W_prmw<char> f354;
    bool GZOnMouseMove(int x, int y, int flags);
};
#pragma code_seg(".text$007E9460")
bool View830::GZOnMouseMove(int x, int y, int flags)
{
    f110 = flags;
    char ok = 1;
    if (DAT_00b43cec)
    {
        M830 *m = DAT_00b43cec->s82();
        if (m && m->s8())
        {
            if (!m->s16(&x, &y, 0))
                return 1;
            ok = m->s9();
        }
    }
    if (abs(f34c - x) > 3 || abs(f350 - y) > 3)
        f354 = 1;
    B830 *b = (B830 *)((char *)this - 0xc);
    b->FUN_007e9090(x, y);
    int i;
    for (i = (int)v2.size() - 1; i >= 0; --i)
    {
        if ((unsigned)i >= v2.size())
            break;
        H830 *h = v2[i];
        if (h)
            h->AddRef();
        h->s20(x, y, flags);
        h->Release();
    }
    for (i = (int)v1.size() - 1; i >= 0; --i)
    {
        if ((unsigned)i >= v1.size())
            break;
        H830 *h = v1[i];
        if (h)
            h->AddRef();
        if (h->s20(x, y, flags))
        {
            if (h)
                h->Release();
            break;
        }
        h->Release();
    }
    C830 *c = b->s24();
    if (ok && DAT_00b43cd8->f)
    {
        if ((c == 0 || !c->s11()) && (DAT_00b43c9c->s12() || (c && c->s25())))
        {
            if (x <= 1)
                f344 = -1;
            else
                f344 = x >= s41() - 1;
            if (y <= 1)
            {
                f348 = -1;
                b->FUN_007e6c60();
                return 1;
            }
            f348 = y >= s42() - 1;
            b->FUN_007e6c60();
            return 1;
        }
        if (DAT_00b43c9c->s12())
            return 1;
        if (f344 == 0 && f348 == 0)
            return 1;
    }
    f348 = 0;
    f344 = 0;
    b->FUN_007e6c60();
    return 1;
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// improves: 007E9460
// cleaner: volatile-free rewrite with real std::vector<H830*> members (fixes the begin-pointer register in both loops)
