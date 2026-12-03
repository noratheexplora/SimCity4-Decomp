void __cdecl FUN_0078d670();
struct I78D_0078D6E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
 virtual void F80(unsigned id, void (__cdecl *cb)(), int *out); };
#pragma code_seg(".text$0078D6E0")
int __cdecl FUN_0078d6e0(I78D_0078D6E0 *p, int a, int b)
{
    int l[3];
    l[0] = a; l[1] = b; l[2] = 0;
    p->F80(0x22ba0121, FUN_0078d670, l);
    return l[2];
}
#pragma code_seg()
