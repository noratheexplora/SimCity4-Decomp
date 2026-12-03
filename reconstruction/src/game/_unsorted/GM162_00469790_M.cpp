struct G162In_00469790 {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void R8(void *p);
  virtual void R9(void *p);
  virtual void d10();
  virtual void d11();
  virtual void R12(void *p);
};
void __cdecl G162Rb_005d9fa0(G162In_00469790 *s, void *p);
void __cdecl G162Rs_005d9730(G162In_00469790 *s, unsigned id, void *out, int z);
G162In_00469790 *__cdecl G162Op_00469790(G162In_00469790 *s, char *d);
#pragma code_seg(".text$00469790")
G162In_00469790 *__cdecl G162Op_00469790(G162In_00469790 *s, char *d)
{
    s->R8(d);
    s->R9(d + 4);
    s->R9(d + 8);
    G162Rb_005d9fa0(s, d + 0x10);
    s->R12(d + 0x14);
    s->R12(d + 0x18);
    s->R12(d + 0x1c);
    G162Rs_005d9730(s, 0x26bb767e, d + 0x20, 0);
    G162Rs_005d9730(s, 0xa9b40f05, d + 0x24, 0);
    G162Rs_005d9730(s, 0xc9b6d7d6, d + 0x28, 0);
    return s;
}
#pragma code_seg()
