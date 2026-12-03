struct G94B_005FD4B0;
struct G94A_005FD4B0;
struct G94B_005FD4B0 {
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
  virtual bool m22(unsigned);
  virtual void d23();
  virtual void d24();
  virtual bool m25(unsigned);
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual bool m34(unsigned);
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
  virtual bool m55(unsigned);
  virtual void d56();
  virtual void d57();
  virtual void d58();
  virtual void d59();
  virtual bool m60(unsigned,unsigned);
};
struct G94M_005FD4B0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual G94B_005FD4B0* m5();
};
struct G94A_005FD4B0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual G94M_005FD4B0* m9(unsigned);
};

struct G94H_005FD4B0 : G94A_005FD4B0 { bool F2D0(unsigned a, unsigned b, unsigned c); };
#pragma code_seg(".text$005FD4B0")
bool F005FD4B0(G94A_005FD4B0 *o, unsigned k, unsigned v)
{
    bool r = false;
    G94M_005FD4B0 *p = o->m9(k);
    if (p) r = p->m5()->m34(v);
    return r;
}
#pragma code_seg()
