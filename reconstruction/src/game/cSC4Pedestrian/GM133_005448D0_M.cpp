struct G133_005448D0V_005448D0 { float x, y, z; };
struct G133_005448D0 {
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
  virtual void F40(G133_005448D0V_005448D0 *a, G133_005448D0V_005448D0 *b);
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
  virtual bool F7C(int f);
  virtual void d32();
  virtual void d33();
  virtual void d34();
  virtual void d35();
  virtual void F90(int a, float b);
  char pad[0x40-4]; G133_005448D0V_005448D0 pos; char pad2[0x80-0x4c]; int f80; char pad3[0x254-0x84]; int f254;
  bool Handle(const G133_005448D0V_005448D0 *v, int flag);
};
#pragma code_seg(".text$005448D0")
bool G133_005448D0::Handle(const G133_005448D0V_005448D0 *v, int flag)
{
    if (F7C(0x4000)) return false;
    f254 = (flag == 0) + 1;
    F90(f80, 1.0f);
    G133_005448D0V_005448D0 d;
    d.x = v->x - pos.x;
    d.y = 0.0f;
    G133_005448D0V_005448D0 *p = &pos;
    d.z = v->z - p->z;
    F40(p, &d);
    return true;
}
#pragma code_seg()
