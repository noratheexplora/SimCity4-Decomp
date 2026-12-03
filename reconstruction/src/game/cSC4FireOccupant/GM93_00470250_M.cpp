struct G93Fl_00470250 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void On(int a); virtual void Off(int a); };
struct G93Fx_00470250 { char pad0; unsigned char vis; char pad[0x4a]; G93Fl_00470250 *eff; };
struct G93Vec_00470250 {
  G93Fx_00470250 **b; G93Fx_00470250 **e;
  bool empty() const { return b == e; }
  G93Fx_00470250 **begin() { return b; }
  G93Fx_00470250 **end() { return e; }
};
struct G93Fire_00470250 {
  char pad[0x58]; G93Vec_00470250 v;
  void SetVisible(bool v);
};
#pragma code_seg(".text$00470250")
void G93Fire_00470250::SetVisible(bool vis)
{
  if (!v.empty()) {
    for (G93Fx_00470250 **p = v.begin(); p != v.end(); ++p) {
      G93Fx_00470250 *f = *p;
      if (f->vis != vis) {
        f->vis = vis;
        if (f->eff) {
          if (vis) f->eff->On(1); else f->eff->Off(1);
        }
      }
    }
  }
}
#pragma code_seg()
