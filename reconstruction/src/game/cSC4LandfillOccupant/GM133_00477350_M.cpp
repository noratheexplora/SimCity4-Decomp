struct G133_00477350St_00477350 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void W14(bool b);
  virtual void d6();
  virtual void W1C(int v);
  virtual void W20(int v);
  virtual void W24(int v);
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual bool F48();
};
void __cdecl G133_00477350W_005da580(G133_00477350St_00477350 *s, void *p);
struct G133_00477350Self_00477350 { char pad[0x30]; char f30[0x54-0x30]; int f54; int f58; bool f5c;
  bool Base_005e8cd0(G133_00477350St_00477350 *s);
  int Write(G133_00477350St_00477350 *s); };
#pragma code_seg(".text$00477350")
int G133_00477350Self_00477350::Write(G133_00477350St_00477350 *s)
{
    s->W1C(3);
    if (Base_005e8cd0(s)) {
        bool b = f5c != 0;
        s->W24(f54);
        s->W20(f58);
        G133_00477350W_005da580(s, f30);
        s->W14(b);
        if (!s->F48()) return 1;
    }
    return 0;
}
#pragma code_seg()
