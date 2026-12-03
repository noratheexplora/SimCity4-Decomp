struct O_0078D670_0078D670;
struct D_0078D670_0078D670 { int a, b; O_0078D670_0078D670 *owner; };
typedef bool (__cdecl *CB_0078D670)(int, int, O_0078D670_0078D670 *, D_0078D670_0078D670 *);
struct O_0078D670_0078D670 {
    virtual void f0_0078D670(); virtual void f1(); virtual void f2(); virtual void f3_0078D670(); virtual void f4_0078D670(); virtual void f5_0078D670(); virtual void f6_0078D670(); virtual void f7();
    virtual void f8_0078D670(); virtual void f9_0078D670(); virtual void f10(); virtual void f11_0078D670(); virtual void f12_0078D670(); virtual void f13_0078D670(); virtual void f14(); virtual void f15_0078D670();
    virtual void f16_0078D670(); virtual void f17_0078D670(); virtual void f18_0078D670(); virtual void f19_0078D670(); virtual void f20(); virtual void f21_0078D670(); virtual void f22_0078D670(); virtual void f23_0078D670();
    virtual void f24(); virtual void f25_0078D670(); virtual void f26_0078D670(); virtual void f27_0078D670(); virtual void f28(); virtual void f29_0078D670(); virtual void f30(); virtual void f31();
    virtual void Register(unsigned id, CB_0078D670 cb, D_0078D670_0078D670 *d);
    virtual void f33_0078D670(); virtual void f34(); virtual void f35_0078D670(); virtual void f36_0078D670(); virtual void f37_0078D670(); virtual void f38(); virtual void f39_0078D670();
    virtual void f40(); virtual void f41_0078D670(); virtual void f42_0078D670(); virtual void f43_0078D670(); virtual void f44_0078D670(); virtual void f45_0078D670(); virtual void f46_0078D670(); virtual void f47_0078D670();
    virtual void f48_0078D670(); virtual void f49_0078D670(); virtual void f50(); virtual void f51_0078D670(); virtual void f52_0078D670(); virtual void f53_0078D670(); virtual void f54(); virtual void f55_0078D670();
    virtual void f56_0078D670(); virtual void f57_0078D670(); virtual void f58(); virtual void f59_0078D670(); virtual void f60_0078D670(); virtual void f61_0078D670();
    virtual bool Test62(int a, int b);
    virtual void f63_0078D670(); virtual void f64_0078D670(); virtual void f65_0078D670(); virtual void f66_0078D670();
    virtual bool Has67(unsigned flags);
    virtual void f68_0078D670(); virtual void f69_0078D670(); virtual void f70_0078D670();
    virtual bool Ok71();
};
#pragma code_seg(".text$0078D670")
bool __cdecl FUN_0078d670_0078D670(int p1, int p2, O_0078D670_0078D670 *o, D_0078D670_0078D670 *d)
{
    if (d->owner == 0 && o->Ok71() && !o->Has67(0x200000) && o->Test62(d->a, d->b))
    {
        d->owner = o;
        o->Register(0x22ba0121, FUN_0078d670_0078D670, d);
    }
    return true;
}
#pragma code_seg()
