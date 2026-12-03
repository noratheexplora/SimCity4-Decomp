struct GM55I_004E3490 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual int Kind(int a, int b); };
extern GM55I_004E3490* DAT_00b43d14;
struct GM55B_004E3490 { int pad; int a; int b; bool r; bool f(int x, int y); };
#pragma code_seg(".text$004E3490")
bool GM55B_004E3490::f(int x, int y) {
  if (x == a && y == b) return r;
  int k = DAT_00b43d14->Kind(x, y);
  if (k == 7 || k == 8 || k == 9) { a = x; b = y; r = true; return true; }
  a = x; b = y; r = false; return false;
}
#pragma code_seg()
