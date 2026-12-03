#define V(n) virtual void n();
struct G132A_Map_00434F90 {
 V(a0)V(a1)V(a2)V(a3)V(a4)V(a5)V(a6)V(a7)V(a8)V(a9)
 V(b0)V(b1)V(b2)V(b3)V(b4)V(b5)V(b6)V(b7)V(b8)V(b9)
 V(c0)V(c1)V(c2)V(c3)V(c4)V(c5)V(c6)V(c7)V(c8)V(c9)
 V(d0)V(d1)V(d2)V(d3)V(d4)V(d5)V(d6)V(d7)V(d8)V(d9)
 V(e0)V(e1)V(e2)V(e3)V(e4)V(e5)V(e6)V(e7)V(e8)V(e9)
 V(f0)V(f1)V(f2)V(f3)V(f4)V(f5)V(f6)V(f7)V(f8)V(f9)
 V(g0)V(g1)V(g2)V(g3)V(g4)V(g5)V(g6)V(g7)V(g8)V(g9)
 V(h0)V(h1)V(h2)V(h3)V(h4)V(h5)V(h6)V(h7)V(h8)V(h9)
 V(i0)V(i1)V(i2)V(i3)V(i4)V(i5)V(i6)V(i7)V(i8)V(i9)
 V(j0)V(j1)V(j2)
 virtual int W() ; virtual int H();
};
extern G132A_Map_00434F90 *DAT_00b43cec;
struct G132A_Loc_00434F90 {
 int pad[3]; int x; int y; int a; int b; char flag;
 char P00434520(int,int);
 char IsValid();
};
#pragma code_seg(".text$00434F90")
char G132A_Loc_00434F90::IsValid()
{
 if (flag) {
  if (x >= 0 && y >= 0 && x < DAT_00b43cec->W() && y < DAT_00b43cec->H()) return 1;
  return 0;
 }
 return P00434520(a, b);
}
#pragma code_seg()
