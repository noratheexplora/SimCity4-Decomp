struct G75_005DBC10_S_005DBC10 { virtual void s0(); virtual void s1(); virtual void Release(); virtual void s3(); virtual void s4(); virtual void F14(); virtual void s6(); virtual bool F1c(); virtual void F20(); };
#pragma code_seg(".text$005DBC10")
bool G75_005DBC10(G75_005DBC10_S_005DBC10 *p){ if (p->F1c()) { p->F20(); p->F14(); p->Release(); return true; } return false; }
#pragma code_seg()
