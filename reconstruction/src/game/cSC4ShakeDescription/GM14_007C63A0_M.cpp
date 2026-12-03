struct G14V { int a,b,c; G14V& operator=(const G14V&); };
struct G14Sh { int a,b; char c; char pd[3]; int d,e,f,g; G14V v1; G14V v2; int h,i,j;
 G14Sh& operator=(const G14Sh& o); };
#pragma code_seg(".text$007C63A0")
G14Sh& G14Sh::operator=(const G14Sh& o) {
 a=o.a; b=o.b; c=o.c; d=o.d; e=o.e; f=o.f; g=o.g; v1=o.v1; v2=o.v2; h=o.h; i=o.i; j=o.j; return *this; }
#pragma code_seg()
