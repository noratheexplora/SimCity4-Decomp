void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G162M_007020E0 {
  virtual void d0();
  virtual void AddRef();
  virtual void Release();
  virtual void d3();
  virtual void d4();
  virtual void S5(int a);
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void S11(int a);
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void S16(int a);
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void S21(int a);
  G162M_007020E0 *Ctor_009134d6();
};
struct G162S_007020E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
  virtual void Post(G162M_007020E0 *m, int a); };
struct G162X_007020E0 {
  char pad[0xf8]; G162S_007020E0 *srv;
  void F(int a, int b, int c, int d);
};
#pragma code_seg(".text$007020E0")
void G162X_007020E0::F(int a, int b, int c, int d)
{
    void *m = GlobalHeapAlloc_009133da(0x2c);
    G162M_007020E0 *msg = m ? ((G162M_007020E0 *)m)->Ctor_009134d6() : 0;
    msg->AddRef();
    msg->S5(a);
    msg->S11(b);
    msg->S16(c);
    msg->S21(d);
    srv->Post(msg, 0);
    msg->Release();
}
#pragma code_seg()
