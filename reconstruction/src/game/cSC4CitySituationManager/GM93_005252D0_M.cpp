struct G93Obj_005252D0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4();  virtual unsigned Id(); };
struct G93Mgr_005252D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();  virtual G93Obj_005252D0 *Cur(); virtual void w25(); virtual void Set(int a); };
extern G93Mgr_005252D0 *DAT_00b43dc4;
void __cdecl F506850_93(int a, void *b);
struct G93Sit_005252D0 {
  char pad[4]; char b4[0xa48]; int f4c; char pad2[0xa98-0xa50]; char flag;
  void Do(bool on);
};
#pragma code_seg(".text$005252D0")
void G93Sit_005252D0::Do(bool on)
{
  if (on) {
    flag = 1;
    F506850_93(f4c, (char*)this + 4);
  } else {
    G93Mgr_005252D0 *m = DAT_00b43dc4;
    if (m) {
      G93Obj_005252D0 *o = m->Cur();
      if (o && o->Id() == 0x2b709676) m->Set(0);
    }
  }
}
#pragma code_seg()
