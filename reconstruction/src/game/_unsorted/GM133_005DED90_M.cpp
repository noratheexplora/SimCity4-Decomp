struct G133_005DED90Pri_005DED90 {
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
  virtual void V28(int a);
};
struct G133_005DED90Obj_005DED90 {
  virtual void d0();
  virtual void AddRef();
  virtual void Rel();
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
  virtual void F34(int a);
  virtual int F38();
  virtual void F3C(int a);
};
struct G133_005DED90Sec_005DED90 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void F18();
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
  virtual G133_005DED90Obj_005DED90* F4C();
  char pad[0x2f-4];
  unsigned char fl;
  void SetAll00(unsigned f);
  void SetBase005e8b90(unsigned f);
};
#pragma code_seg(".text$005DED90")
void G133_005DED90Sec_005DED90::SetAll00(unsigned f)
{
    if (((fl ^ f) & 2) && (f & 2)) {
        F18();
        G133_005DED90Obj_005DED90 *o = F4C();
        if (o) {
            o->AddRef();
            ((G133_005DED90Pri_005DED90*)((char*)this - 4))->V28(0);
            if (!o->F38()) { o->F3C(0xf); o->F34(0x1f); }
            o->Rel();
        }
    }
    SetBase005e8b90(f);
}
#pragma code_seg()
