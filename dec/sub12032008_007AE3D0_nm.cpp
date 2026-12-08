//@@block 007AE3D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct Fmt { int a, b; Fmt(int x, int y) : a(x), b(y) {} Fmt(const Fmt& o) : a(o.a), b(o.b) {} };

struct Rc { int l, t, r, b; };
struct Sz;
struct Img { VS1 VS1 virtual void Release(); virtual bool Init(Sz, Fmt); VS1 VS1 virtual bool Lock(int); virtual void Unlock(int); VS1 virtual int P9(); virtual int P10(); virtual void Bounds(Rc*); VS16 VS4 VS1 VS1 virtual int P34(); virtual int P35(); };
struct GS { VS1 VS1 VS1 virtual bool Create(Img**); };
GS* __cdecl FUN_00913c1a();
void __cdecl FUN_007ae160(int, int, int, int, int, int, int, int, double, double);
struct Sz { int w, h; Sz(int a, int b) { h = b; w = a; } };
#pragma code_seg(".text$007AE3D0")
bool __cdecl FUN_007ae3d0(Img* src, Img** dst, double sx, double sy)
{
    if (src)
    {
        if (FUN_00913c1a()->Create(dst))
        {
            Img* d = *dst;
            Rc r1, r2;
            src->Bounds(&r1);
            d->Bounds(&r2);
            if (!d->Init(Sz(r1.r - r1.l + 2, r1.b - r1.t + 2), Fmt(9, 0x20)))
            {
                (*dst)->Release();
                goto fail;
            }
            if (src->Lock(0x8040))
            {
                if (d->Lock(0x8040))
                {
                    FUN_007ae160(d->P34(), d->P35(), src->P34(), src->P35(), d->P9(), d->P10(), src->P9(), src->P10(), sx, sy);
                    d->Unlock(0x8040);
                }
                src->Unlock(0x8040);
            }
        }
        return true;
    }
    fail:
    return false;
}
#pragma code_seg()

// submitted: wave20-c; model claude-opus-5-5
// fixes-bug: best draft called d->Bounds before src->Bounds and sized from uninitialised rect
// improves: 007AE3D0
