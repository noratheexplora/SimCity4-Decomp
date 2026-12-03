//@@block 004BEAB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct R4BE_004BEAB0 { int x0, y0, x1, y1; };
struct CMB4BE_004BEAB0 { virtual void v0_004BEAB0(); int a, b, c, d; ~CMB4BE_004BEAB0(); };
struct CM4BE_004BEAB0 : CMB4BE_004BEAB0 { CM4BE_004BEAB0(int w, int h, const bool &f); virtual void v0_004BEAB0(); __forceinline ~CM4BE_004BEAB0() {}  };
struct LM4BE_004BEAB0 { V4 V1 V1 virtual bool Check(int a, R4BE_004BEAB0* r, int b, int flags, int c, int d, int e, int f, int g, int h, int i); };
extern LM4BE_004BEAB0* g_b43d00_004BEAB0;
struct V3BE_004BEAB0 { float x, y, z; };
struct PL4BE_004BEAB0 { char pad[0x140]; int mode; bool CanDemolishLot(V3BE_004BEAB0, const R4BE_004BEAB0* r, int a5); };
#pragma code_seg(".text$004BEAB0")
bool PL4BE_004BEAB0::CanDemolishLot(V3BE_004BEAB0, const R4BE_004BEAB0* r, int a5)
{
    LM4BE_004BEAB0* lm = g_b43d00_004BEAB0;
    struct { bool fill; R4BE_004BEAB0 rc; } L;
    L.fill = true;
    L.rc = *r;
    CM4BE_004BEAB0 map(r->x1 - r->x0 + 1, r->y1 - r->y0 + 1, L.fill);
    return lm->Check(0, &L.rc, 1, mode == 0xf2 ? 0x800 : 0x2800, 1, 0, a5, 0, 0, 0, 0);
}
#pragma code_seg()
