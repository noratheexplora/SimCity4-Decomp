//@@block 0080FB60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Fmt { int a; int b; __forceinline Fmt(int x, int y) { a = x; b = y; } __forceinline Fmt(const Fmt &o) { a = o.a; b = o.b; } };
struct Surf { V1 V1 V1 virtual char Create(unsigned w, unsigned h, Fmt f); virtual void Reset(); V16 V16 V1 V1 virtual char IsLost(); };
struct Mode { int a; int bpp; };
struct Dev { V1 V1 V1 virtual void CreateSurf(Surf **pp); V4 V1 virtual Mode *GetMode(Mode *m); };
Dev *FUN_00913c1a();
struct SurfOwner { char pad[0x1f4]; Surf *surf; char Init(unsigned w, unsigned h); };
#pragma code_seg(".text$0080FB60")
char SurfOwner::Init(unsigned w, unsigned h)
{
    Dev *d = FUN_00913c1a();
    if (!d) return 0;
    if (!surf) {
        d->CreateSurf(&surf);
        if (!surf) return 0;
    } else if (surf->IsLost()) {
        surf->Reset();
    }
    if (w > 0 && h > 0) {
        Mode m;
        if (d->GetMode(&m)->bpp == 16) {
            return surf->Create(w, h, Fmt(4, 16));
        }
        return surf->Create(w, h, Fmt(1, 0));
    }
    return 1;
}
#pragma code_seg()




