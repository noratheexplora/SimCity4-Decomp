struct G93R_005DF9A0 { int a, b, c, d; };
struct G93Cell_005DF9A0 {
  char pad[0x34]; G93R_005DF9A0 r;
  void Sub1(int a);
  void Sub2();
  void Upd(int a, G93R_005DF9A0 *q);
};
#pragma code_seg(".text$005DF9A0")
void G93Cell_005DF9A0::Upd(int a, G93R_005DF9A0 *q)
{
  r = *q;
  Sub1(a);
  Sub2();
}
#pragma code_seg()
