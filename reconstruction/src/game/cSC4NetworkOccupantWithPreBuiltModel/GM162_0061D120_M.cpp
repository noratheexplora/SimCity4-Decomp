struct G162Var_0061D120 { char b[0x14]; G162Var_0061D120(bool v); ~G162Var_0061D120(); };
struct G162Prop_0061D120 {
  virtual void d0();
  virtual void AddRef();
  virtual void Release();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void SetV(const G162Var_0061D120 &v);
  G162Prop_0061D120 *Ctor_005fde50(unsigned id);
};
struct G162Ph_0061D120 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual bool Has(unsigned id);
};
struct G162Ex_0061D120 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual G162Ph_0061D120 *Ph();
};
struct G162S1_0061D120 {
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
  virtual void Add(G162Prop_0061D120 *p, int z);
};
struct G162S2_0061D120 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void Set(G162Ex_0061D120 *e);
};
void *__cdecl G162New_005fd840(unsigned n);
struct G162V3_0061D120 { int x, y, z; };
struct G162O_0061D120 {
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
  virtual void d68();
  virtual void d69();
  virtual void d70();
  virtual void d71();
  virtual void d72();
  virtual void d73();
  virtual void M74(int a);
  virtual void d75();
  virtual void d76();
  virtual void d77();
  virtual void d78();
  virtual void d79();
  virtual void M80(void *a, void *b);
  char pad[0x178 - 4]; int f178, f17c, f180;
  void AddModel(G162Ex_0061D120 *ex, G162V3_0061D120 *v, int flag);
};
#pragma code_seg(".text$0061D120")
void G162O_0061D120::AddModel(G162Ex_0061D120 *ex, G162V3_0061D120 *v, int flag)
{
    ((G162S2_0061D120 *)((char *)this + 0x20))->Set(ex);
    M74(flag);
    f178 = v->x;
    f17c = v->y;
    f180 = v->z;
    M80((char *)this + 0x124, (char *)this + 0x130);
    if (ex) {
        if (!ex->Ph()->Has(0x6a845768)) {
            void *m = G162New_005fd840(0x1c);
            if (m) {
                G162Prop_0061D120 *p = ((G162Prop_0061D120 *)m)->Ctor_005fde50(0x4835c6a6);
                if (p) {
                    p->AddRef();
                    p->SetV(G162Var_0061D120(true));
                    ((G162S1_0061D120 *)((char *)this + 0xc))->Add(p, 0);
                    p->Release();
                }
            }
        }
    }
}
#pragma code_seg()
