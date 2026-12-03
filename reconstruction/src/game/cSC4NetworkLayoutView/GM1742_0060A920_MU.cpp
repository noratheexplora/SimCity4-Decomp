//@@block 0060A920
struct V3_990_0060A920 { float x, y, z; };
struct Xf990_0060A920 {
  char a; char b;
  float m[9]; V3_990_0060A920 t; float w;
  __forceinline Xf990_0060A920() { m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; w = 1.0f; t.x = 0; t.y = 0; t.z = 0; b = 0; a = 0; }
};
struct DC990_0060A920 {
  char pad[0xbc]; int depth;
  void SetDepthOffset(int); void ResetModelViewTransform(); void SetModelTransform(Xf990_0060A920*);
  void ResetTransparency(); void SetRenderState(void*); void SetVertexBuffer(int, unsigned, void*);
  void DrawPrims(int, int, unsigned);
};
struct Vt990_0060A920 { int a[4]; };
#include <vector>
struct View990_0060A920 { char pad[0xc]; std::vector<Vt990_0060A920> vv; char pad2[0x1c - 0x18]; char rs[4]; bool Update(DC990_0060A920*); };
__forceinline const unsigned& Min990_0060A920(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
#pragma code_seg(".text$0060A920")
bool View990_0060A920::Update(DC990_0060A920* dc) {
  int old = dc->depth;
  dc->SetDepthOffset(4);
  dc->ResetModelViewTransform();
  Xf990_0060A920 xf;
  dc->SetModelTransform(&xf);
  dc->ResetTransparency();
  dc->SetRenderState(rs);
  unsigned n = vv.size();
  Vt990_0060A920* v = vv.begin();
  while (n > 0) {
    unsigned maxN = 0x180;
    unsigned k = Min990_0060A920(n, maxN);
    dc->SetVertexBuffer(1, k, v);
    dc->DrawPrims(0, 0, k);
    v += k;
    n -= k;
  }
  dc->SetDepthOffset(old);
  return true;
}
#pragma code_seg()






