template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G162R_00743460 { int x0, y0; unsigned x1, y1; };
struct G162P_00743460 { int x, y; };
struct G162T_00743460 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void d36();
  virtual void d37();
  virtual void d38();
  virtual void d39();
  virtual void d40();
  virtual void d41();
  virtual void d42();
  virtual void d43();
  virtual void d44();
  virtual void d45();
  virtual void d46();
  virtual void d47();
  virtual void d48();
  virtual void d49();
  virtual void d50();
  virtual void d51();
  virtual void d52();
  virtual void d53();
  virtual void d54();
  virtual void d55();
  virtual void d56();
  virtual void d57();
  virtual void d58();
  virtual void d59();
  virtual void d60();
  virtual void d61();
  virtual void d62();
  virtual void d63();
  virtual void d64();
  virtual void d65();
  virtual void d66();
  virtual void d67();
  virtual void M68(int a, int b, G162R_00743460 *r, int c);
  char pad[0x28 - 4]; unsigned w; unsigned h;
  void F(int a, int b, G162P_00743460 *p, G162P_00743460 *q, int c);
};
#pragma code_seg(".text$00743460")
void G162T_00743460::F(int a, int b, G162P_00743460 *p, G162P_00743460 *q, int c)
{
    G162R_00743460 r;
    int x = p->x, x2 = q->x;
    if (x > x2) { r.x0 = x2; } else { r.x0 = x; x = x2; }
    int y = p->y, y2 = q->y;
    if (y > y2) { r.y0 = y2; } else { r.y0 = y; y = y2; }
    x++; y++;
    r.x1 = x;
    r.y1 = y;
    if ((unsigned)x > w) r.x1 = w;
    if ((unsigned)y > h) r.y1 = h;
    M68(a, b, &r, c);
}
#pragma code_seg()
// submitted: r1-a; model claude-fable-5-2
// fixes-bug: best draft clamps r.x1 before assigning it (uninitialised read) and stores y1 before the increment
// improves: 00743460
