struct G62F_00443E10 {
  virtual void v00();virtual void v01();virtual void v02();virtual void v03();virtual void v04();virtual void v05();virtual void v06();virtual void v07();
  virtual void v08();virtual void v09();virtual void v0a();virtual void v0b();virtual void v0c();virtual void v0d();virtual void v0e();virtual void v0f();
  virtual void v10();virtual void v11();virtual void v12();virtual void v13();
  virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v1a();virtual void v1b();
  virtual void v1c();virtual void v1d();virtual void v1e();virtual void v1f();
  virtual void v20();virtual void v21();virtual void v22();virtual void v23();
  virtual void *GetObj();
};
struct G62G_00443E10 {
  virtual void v00();virtual void v01();virtual void v02();virtual void v03();virtual void v04();virtual void v05();virtual void v06();virtual void v07();
  virtual void v08();virtual void v09();virtual void v0a();virtual void v0b();virtual void v0c();virtual void v0d();virtual void v0e();virtual void v0f();
  virtual void v10();virtual void v11();virtual void v12();virtual void v13();
  virtual int Kind();
  virtual bool Test(int a);
};
struct G62H_00443E10 {
  virtual void v00();virtual void v01();virtual void v02();virtual void v03();virtual void v04();virtual void v05();virtual void v06();virtual void v07();virtual void v08();
  virtual G62G_00443E10 *Get();
  char pad[0x38 - 4]; char f39b; char f39; char pad2[0x48-0x3a]; int *b, *e;
  void F00443bd0();
  void Fn(int a);
};
#pragma code_seg(".text$00443E10")
void G62H_00443E10::Fn(int a)
{
    f39 = 0;
    G62G_00443E10 *o = Get();
    if (o && (unsigned)(e - b) > 0 && o->Kind() == 4 && o->Test(a))
        F00443bd0();
}
#pragma code_seg()
