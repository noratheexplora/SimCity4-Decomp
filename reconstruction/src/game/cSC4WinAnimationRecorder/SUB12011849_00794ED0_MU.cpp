#include <vector>
struct Fmt881_00794ED0 { int a; int b; __forceinline Fmt881_00794ED0(int x, int y) { a = x; b = y; } __forceinline Fmt881_00794ED0(const Fmt881_00794ED0& o) { a = o.a; b = o.b; } };
struct Bmp881_00794ED0 { virtual void v0_00794ED0(); virtual void v1_00794ED0(); virtual void Release(); virtual bool Init(int w, int h, Fmt881_00794ED0 f); };
struct GS881_00794ED0 { virtual void v0_00794ED0(); virtual void v1_00794ED0(); virtual void v2_00794ED0(); virtual bool Create(Bmp881_00794ED0** out); };
GS881_00794ED0* RZGS881_00794ED0();
struct R881_00794ED0 { int l, t, r, bo; int W() const { return r - l; } int H() const { return bo - t; } };
struct Rec881_00794ED0 {
  char p0[0x170]; unsigned m170; unsigned m174; char p1[0x1d0 - 0x178];
  unsigned m1d0; R881_00794ED0 rc; std::vector<Bmp881_00794ED0*> bm;
  char DestroyInternalBitmaps_00794ED0();
  char CreateInternalBitmaps();
};
#pragma code_seg(".text$00794ED0")
char Rec881_00794ED0::CreateInternalBitmaps() {
  char ok = 1;
  GS881_00794ED0* gs = RZGS881_00794ED0();
  if (gs) {
  unsigned n = m1d0;
  if (n > m170) n = m170;
  unsigned area = rc.H() * rc.W();
  if (area * n > m174) n = m174 / area;
    for (unsigned i = 0; i < n && ok; ++i) {
      Bmp881_00794ED0* bmp;
      if (gs->Create(&bmp)) {
        ok = bmp->Init(rc.W(), rc.H(), Fmt881_00794ED0(9, 0x20));
        if (ok) bm.push_back(bmp);
        else bmp->Release();
      } else ok = 0;
    }
  } else ok = 0;
  if (!ok) DestroyInternalBitmaps_00794ED0();
  return ok;
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
