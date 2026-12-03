struct R32 { virtual void v0(); virtual void AddRef(); };
struct P32 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
 virtual void Op24(int*); };
void __cdecl F5811F0(P32*, int*);
struct S32 { R32 *p; char flag; S32 *F48EF20(R32 *q, char b); };
struct A32 {
  int pad[24];
  int f60, f64, f68, f6c, f70; char b74, b75, b76; int f78, f7c, f80;
  void F5BADA0(A32*);
  A32 *F5BAE40(A32 *o);
};
#pragma code_seg(".text$005BAE40")
A32 *A32::F5BAE40(A32 *o) { F5BADA0(o); f60=o->f60; f64=o->f64; f68=o->f68; f6c=o->f6c; f70=o->f70; b74=o->b74; b75=o->b75; b76=o->b76; f78=o->f78; f7c=o->f7c; f80=o->f80; return this; }
#pragma code_seg()
