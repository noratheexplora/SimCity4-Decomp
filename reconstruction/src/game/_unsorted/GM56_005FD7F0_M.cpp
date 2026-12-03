struct G56I_005FD7F0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void V6(int a); };
struct G56C_005FD7F0 { G56I_005FD7F0 o; bool F005FD7F0(int a); };
struct G56D_005FD7F0 { int vp; G56I_005FD7F0 o; bool F005FD7F0(int a); };
#pragma code_seg(".text$005FD7F0")
bool G56D_005FD7F0::F005FD7F0(int a) { o.V6(a); return true; }
#pragma code_seg()
