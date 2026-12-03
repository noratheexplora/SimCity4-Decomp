struct G93C_006056D0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();  virtual void Set(unsigned id, int a, int b, int c); };
struct G93M_006056D0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();  virtual G93C_006056D0 *Get(); };
struct G93Occ_006056D0 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();  virtual G93M_006056D0 *Mid(); };
bool __cdecl F5FD480_93(G93C_006056D0 *c, unsigned id, int *out);
void __cdecl F5FE3C0_93(G93C_006056D0 *c, unsigned id, int v);
#pragma code_seg(".text$006056D0")
int __cdecl G93_006056D0(G93Occ_006056D0 *o)
{
  int v = 0;
  G93C_006056D0 *c = o->Mid()->Get();
  if (c) {
    if (!F5FD480_93(c, 0xaa24ae57, &v))
      c->Set(0xaa24ae57, 0, 1, 0);
    if (v) {
      v--;
      F5FE3C0_93(c, 0xaa24ae57, v);
    }
  }
  return v;
}
#pragma code_seg()
