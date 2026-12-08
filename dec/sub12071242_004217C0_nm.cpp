void __cdecl FUN_0090cf63(void *);
struct IApp { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual int GetX(); };
extern IApp *g_app;     // 0xB207C0
extern int g_advices;   // 0xB07D38
struct IWin {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Set7(int);                       // 0x1c
  virtual void s8(); virtual void s9(); virtual void s10();
  virtual void Set11(int);                      // 0x2c
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
  virtual int Get22(int);                       // 0x58
  virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
  virtual void Set33(const char*);              // 0x84
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void Set38(int);                      // 0x98
};
struct O24 { int f0; int f4; IWin *win; char ok; char pad[3]; int f10; char *buf; int pad2[3]; void Ctor_004084E0(int, int, int); };
struct CC { char p[0x88]; int f88; char p2[0xc0-0x8c]; int fc0; char Fn_00408C70(unsigned); char F(unsigned); };
#pragma code_seg(".text$004217C0")
char CC::F(unsigned a)
{
    O24 o;
    char r = Fn_00408C70(a);
    int x = g_app->GetX();
    o.Ctor_004084E0(x, g_advices, f88);
    if (!o.ok)
    {
        if (o.buf) FUN_0090cf63(o.buf);
        return 0;
    }
    IWin *w = o.win;
    w->Set33("nd_type");
    w->Set38(-2);
    int e = w->Get22(-1);
    w->Set11(1);
    fc0 = e;
    w->Set7(o.f0);
    if (o.buf) FUN_0090cf63(o.buf);
    return r;
}
#pragma code_seg()
// submitted: x2-a; model claude-opus-5-5
// improves: 004217C0
// cleaner: real types: typed IWin vtable, thiscall member, no V-macros/scaffold
