void __cdecl G133_00797200Free_0090cf63(void *p);
extern char DAT_00a80810[];
struct G133_00797200Str_00797200 {
    void *vt; char *start; char pad[0xC];
    G133_00797200Str_00797200(const char *s);   // 0x00408480
    ~G133_00797200Str_00797200() { vt = DAT_00a80810; if (start) G133_00797200Free_0090cf63(start); }
};
struct G133_00797200Ob_00797200 {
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
  virtual void F(const G133_00797200Str_00797200 &a, const G133_00797200Str_00797200 &b, int c, int d, int e);
};
extern const char DAT_00ab6324[];
extern const char DAT_00ab63e8[];
struct G133_00797200Self_00797200 { int pad; G133_00797200Ob_00797200 *ob;
  bool C_00795e50(); bool C_00796040();
  bool Final(); };
#pragma code_seg(".text$00797200")
bool G133_00797200Self_00797200::Final()
{
    bool r = false;
    if (C_00795e50()) {
        r = C_00796040();
        if (r) return r;
    }
    ob->F(G133_00797200Str_00797200(DAT_00ab63e8), G133_00797200Str_00797200(DAT_00ab6324), 0, 1, 0);
    return r;
}
#pragma code_seg()
