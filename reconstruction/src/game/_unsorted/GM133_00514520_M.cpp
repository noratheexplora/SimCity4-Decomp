struct G133_00514520Out_00514520 {
  virtual void d0();
  virtual void d1();
  virtual void Rel();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void F1C(int cb, void *self);
};
struct G133_00514520Svc_00514520 {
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
  virtual int QI(G133_00514520Out_00514520 **o, unsigned iid);
};
int __cdecl G133_00514520A_00512c80(int a, int b, int c, char *t, int z);
void __cdecl G133_00514520B_00510650(int a, int b, char *t);
extern G133_00514520Svc_00514520 *DAT_00b43ca8;
struct G133_00514520Self_00514520 { char pad[0xa18]; int vb, ve; void Reload(); };
#pragma code_seg(".text$00514520")
void G133_00514520Self_00514520::Reload()
{
    char t1;
    int b = vb; int e = G133_00514520A_00512c80(ve, ve, b, &t1, 0);
    G133_00514520B_00510650(e, ve, &t1);
    ve = e;
    G133_00514520Out_00514520 *o = 0;
    if (DAT_00b43ca8->QI(&o, 0x6534284a)) {
        o->F1C(0x513a60, this);
        o->Rel();
    }
}
#pragma code_seg()
