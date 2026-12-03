struct G170G_Sub_007C3AD0 { int a, b, c, d; };
struct G170G_Item_007C3AD0 {
  int a; char b; char c; G170G_Sub_007C3AD0 s; int d0, d1, d2, d3, d4, d5;
  G170G_Item_007C3AD0 &F007C3AD0(const G170G_Item_007C3AD0 &o);
};
#pragma code_seg(".text$007C3AD0")
G170G_Item_007C3AD0 &G170G_Item_007C3AD0::F007C3AD0(const G170G_Item_007C3AD0 &o)
{
  a = o.a; b = o.b; c = o.c;
  s = o.s;
  d0 = o.d0; d1 = o.d1; d2 = o.d2; d3 = o.d3; d4 = o.d4; d5 = o.d5;
  return *this;
}
#pragma code_seg()
