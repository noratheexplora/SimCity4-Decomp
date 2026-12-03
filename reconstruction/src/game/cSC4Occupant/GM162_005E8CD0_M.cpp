struct G162St_005E8CD0 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void W8(unsigned char v);
  virtual void d6();
  virtual void W16(unsigned short v);
  virtual void d8();
  virtual void W32(unsigned v);
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual bool Err();
};
struct G162P_005E8CD0 {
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
  virtual unsigned char Kind();
};
struct G162H_005E8CD0 { bool Write_005fe070(G162St_005E8CD0 *s); };
struct G162O_005E8CD0 {
  G162H_005E8CD0 holder_pad; char pad[0x20-1]; unsigned f20; unsigned char f24[4]; unsigned short f28; char pad2; unsigned char f2b;
  bool Write(G162St_005E8CD0 *s);
};
#pragma code_seg(".text$005E8CD0")
bool G162O_005E8CD0::Write(G162St_005E8CD0 *s)
{
    s->W16(4);
    s->W16(f28);
    unsigned char k = ((G162P_005E8CD0 *)((char *)this - 4))->Kind();
    s->W8(k);
    s->W8(f2b & ~0x22);
    s->W32(f20);
    for (int i = 0; i < 4; i++) s->W8(f24[i]);
    ((G162H_005E8CD0 *)((char *)this + 4))->Write_005fe070(s);
    return !s->Err();
}
#pragma code_seg()
