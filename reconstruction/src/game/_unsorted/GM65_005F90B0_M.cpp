struct G65I_005F90B0 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e(); virtual void f();
 virtual void g(); virtual void h(); virtual void i(); virtual void j(); virtual void k(); virtual void l(); virtual void m(); virtual void n(); virtual void o(); virtual void p(); virtual void q(); virtual void r(); virtual void s(); virtual void t(); virtual void u(); virtual void v(); virtual void w(); virtual void x();
 virtual void M24(int v); };
extern G65I_005F90B0 *DAT_00b43c94;
#pragma code_seg(".text$005F90B0")
void __cdecl F005F90B0(int v)
{
    if (DAT_00b43c94) DAT_00b43c94->M24(v);
}
#pragma code_seg()
