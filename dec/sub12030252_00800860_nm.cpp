//@@block 00800860
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct FrameInfo { unsigned fmt; int w; int h; int a; int b; char* data; int c; int mips; };
struct Extra { int d[5]; };
struct SF {
    int d[5];
    char FUN_00808fd0(const char*);
    char FUN_00808f00(const char*);
    char FUN_00808ca0();
    unsigned FUN_00808c90();
    char FUN_00808ce0(unsigned);
    char FUN_00808d70(FrameInfo*);
    char FUN_00808de0(Extra*);
    unsigned FUN_00808e40(unsigned);
};
struct Tex {
    V4 V1 virtual int GetType();
    int pad4[5];
    SF file;
    unsigned frames;
    unsigned mips;
    int w;
    int h;
    int pad3c[3];
    char** data;
    char infoOnly;
};
char FUN_00800670(FrameInfo*, Extra*, unsigned*);
void* FUN_005e55e0(unsigned);
__forceinline bool IsDxt(unsigned f) { return f >= 0x60 && f <= 0x62; }
#include <algorithm>
#pragma code_seg(".text$00800860")
char __stdcall FUN_00800860(Tex* o, const char* name)
{
    if (o->GetType() != 0x7ab50e44 && o->GetType() != 0x7ab50e45)
        return 0;
    SF* sf = &o->file;
    char ok;
    if (o->infoOnly)
        ok = sf->FUN_00808fd0(name);
    else
        ok = sf->FUN_00808f00(name);
    if (!ok)
    {
        sf->FUN_00808ca0();
        return 0;
    }
    unsigned n = sf->FUN_00808c90();
    if (n == 0)
        return 0;
    FrameInfo info;
    Extra ext;
    sf->FUN_00808ce0(0);
    sf->FUN_00808d70(&info);
    sf->FUN_00808de0(&ext);
    if (!FUN_00800670(&info, &ext, &o->frames))
        return 0;
    int minD = 1;
    if (IsDxt(info.fmt))
        minD = 4;
    if ((-info.h & info.h) != info.h)
        return 0;
    int t = info.w;
    o->w = std::max(t, minD);
    t = info.h;
    o->h = std::max(t, minD);
    unsigned mips = info.mips + 1;
    o->mips = mips;
    o->frames = n;
    if (o->infoOnly)
    {
        o->data = 0;
        return 1;
    }
    FrameInfo info2;
    for (unsigned i = 1; i < n; i++)
    {
        sf->FUN_00808ce0(i);
        sf->FUN_00808d70(&info2);
        if (info2.h != info.h || info2.fmt != info.fmt || info2.mips != info.mips)
            return 0;
    }
    char** data = (char**)FUN_005e55e0(mips * n * 4);
    unsigned size = sf->FUN_00808e40(info.fmt) * o->h * o->w >> 1;
    char** row = data;
    for (unsigned f = 0; f < n; f++)
    {
        o->file.FUN_00808ce0(f);
        o->file.FUN_00808d70(&info2);
        char* base = info2.data;
        int w = o->w;
        int h = o->h;
        int sz = size;
        unsigned off = 0;
        char** q = row;
        for (unsigned m = 0; m < o->mips; m++)
        {
            *q++ = base + off;
            off = (sz + off + 0xf) & ~0xfu;
            if (w > minD)
            {
                w >>= 1;
                sz >>= 1;
            }
            if (h > minD)
            {
                h >>= 1;
                sz >>= 1;
            }
        }
        row += mips;
    }
    o->data = data;
    return 1;
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// improves: 00800860
// cleaner: volatile-free rewrite (std::max for the clamped size, plain locals)
