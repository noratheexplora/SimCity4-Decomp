void *__cdecl GlobalHeapAlloc_009133da(int n);
struct G162M_00546D20 {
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
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void S26(int a);
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void S33(int a);
  G162M_00546D20 *Ctor_009134d6();
};
struct G162S_00546D20 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
  virtual void Post(G162M_00546D20 *m, int a); };
extern G162S_00546D20 *DAT_00b43ccc;
struct G162X_00546D20 {
  void F(int a, int b, int c, int d, int e, int f);
};
#pragma code_seg(".text$00546D20")
void G162X_00546D20::F(int a, int b, int c, int d, int e, int f)
{
    void *m = GlobalHeapAlloc_009133da(0x2c);
    G162M_00546D20 *msg = m ? ((G162M_00546D20 *)m)->Ctor_009134d6() : 0;
    if (msg) msg->AddRef();
    msg->S5(a);
    msg->S33(b);
    msg->S11(c);
    msg->S16(d);
    msg->S21(e);
    msg->S26(f);
    DAT_00b43ccc->Post(msg, 0);
    msg->Release();
}
#pragma code_seg()
