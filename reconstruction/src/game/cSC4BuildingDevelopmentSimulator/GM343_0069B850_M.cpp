struct R_0069B850 { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55(); virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59(); virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63(); virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67(); virtual void f68(); virtual void f69();  virtual void s70(void *, int); };
struct A_0069B850 { void D_008EBA60(); };
struct B_0069B850 { void D_0047EAF0(); };
struct C_0069B850 { void D_0069B5D0(); };
struct D_0069B850 { void D_00584660(); };
struct N_0069B850 { int a; N_0069B850 *par; N_0069B850 *left; N_0069B850 *right; };
struct L_0069B850 { N_0069B850 *head; void Free_00695D10(N_0069B850 *); };
extern char DAT_00b48540;
extern R_0069B850 *DAT_00b43c94;
extern A_0069B850 g548, gb8, gcc;
extern B_0069B850 g55c, g570;
extern C_0069B850 g584;
extern D_0069B850 g598;
extern L_0069B850 gac;
extern int gb0;
char F_0069B850();
#pragma code_seg(".text$0069B850")
char F_0069B850()
{
    if (DAT_00b48540) {
        DAT_00b48540 = 0;
        DAT_00b43c94->s70((void*)F_0069B850, 0);
        g548.D_008EBA60();
        g55c.D_0047EAF0();
        g570.D_0047EAF0();
        g584.D_0069B5D0();
        g598.D_00584660();
        if (gb0) {
            gac.Free_00695D10(gac.head->par);
            gac.head->left = gac.head;
            gac.head->par = 0;
            gac.head->right = gac.head;
            gb0 = 0;
        }
        gb8.D_008EBA60();
        gcc.D_008EBA60();
    }
    return 1;
}
#pragma code_seg()
