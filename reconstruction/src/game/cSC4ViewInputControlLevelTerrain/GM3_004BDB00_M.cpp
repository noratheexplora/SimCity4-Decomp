struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(int* p, int a, int b); };
struct C {
  char pad[0x2c]; W* w; int gap; int x1, y1, x2, y2; int r[4];
  void Mark();
};
#pragma code_seg(".text$004BDB00")
void C::Mark() {
  if (x1 < x2) { r[0] = x1; r[2] = x2; } else { r[0] = x2; r[2] = x1; }
  if (y1 < y2) { r[1] = y1; r[3] = y2; } else { r[1] = y2; r[3] = y1; }
  if (w) w->v7(r, 2, 1);
}
#pragma code_seg()
