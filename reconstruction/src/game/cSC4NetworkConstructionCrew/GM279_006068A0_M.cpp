struct A279_006068A0 { int x[3]; A279_006068A0 &operator=(const A279_006068A0 &); };
struct B279_006068A0 { int x; B279_006068A0 &operator=(const B279_006068A0 &); };
struct C279_006068A0 { int a, b, c, d, e, f; };
struct S279_006068A0 {
  int a0, a1, a2, a3;
  A279_006068A0 a;
  B279_006068A0 b;
  C279_006068A0 c;
  char c38; char c3c_pad[3]; char c3c;
  int i40, i44, i48, i4c, i50;
  char c54, c55;
  int i58;
  char c5c;
  int i60, i64, i68, i6c, i70;
  char c74, c75;
  int i78;
  S279_006068A0 &operator=(const S279_006068A0 &o);
};
#pragma code_seg(".text$006068A0")
S279_006068A0 &S279_006068A0::operator=(const S279_006068A0 &o)
{
  a0 = o.a0; a1 = o.a1; a2 = o.a2; a3 = o.a3;
  a = o.a; b = o.b; c = o.c;
  c38 = o.c38; c3c = o.c3c;
  i40 = o.i40; i44 = o.i44; i48 = o.i48; i4c = o.i4c; i50 = o.i50;
  c54 = o.c54; c55 = o.c55; i58 = o.i58; c5c = o.c5c;
  i60 = o.i60; i64 = o.i64; i68 = o.i68; i6c = o.i6c; i70 = o.i70;
  c74 = o.c74; c75 = o.c75; i78 = o.i78;
  return *this;
}
#pragma code_seg()
