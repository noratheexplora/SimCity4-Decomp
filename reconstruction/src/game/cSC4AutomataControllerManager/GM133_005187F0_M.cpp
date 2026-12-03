struct G133_005187F0Msg_005187F0;
struct G133_005187F0Ob_005187F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual const char *F14(); };
struct G133_005187F0Msg_005187F0 { unsigned id1, id2; G133_005187F0Ob_005187F0 *ob; };
struct G133_005187F0VB_005187F0 {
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
  virtual void *F40(int a);
};
struct G133_005187F0Str_005187F0 { void *vp; char pad[0x38];
  void Init_00914e14(const char *s);
  int Len_00913e8a();
  void Dtor_00419490();
};
extern const char DAT_00a82b94[];
extern const char DAT_00a82b98[];
bool __cdecl G133_005187F0Cmp_00418a40(const void *p, const char *s);
struct G133_005187F0Self_005187F0 { char pad[0x51]; bool f51; bool DoMessage(G133_005187F0Msg_005187F0 *m); };
#pragma code_seg(".text$005187F0")
bool G133_005187F0Self_005187F0::DoMessage(G133_005187F0Msg_005187F0 *m)
{
    if (m->id1 == 0x230e27ac && m->id2 == 0xaba2b5bb) {
        G133_005187F0Str_005187F0 s; s.Init_00914e14(m->ob->F14());
        if (s.Len_00913e8a() >= 2) {
            void *p = ((G133_005187F0VB_005187F0*)&s)->F40(1);
            if (G133_005187F0Cmp_00418a40(p ? (char*)p + 4 : 0, DAT_00a82b94)) f51 = false;
            else {
                p = ((G133_005187F0VB_005187F0*)&s)->F40(1);
                if (G133_005187F0Cmp_00418a40(p ? (char*)p + 4 : 0, DAT_00a82b98)) f51 = true;
            }
        }
        s.Dtor_00419490();
        return true;
    }
    return false;
}
#pragma code_seg()
