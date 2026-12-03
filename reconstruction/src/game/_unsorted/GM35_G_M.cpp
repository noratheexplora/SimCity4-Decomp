struct G35Sb { int Look(int k); };
struct G35Lk { virtual void v0(); virtual void Lock(); virtual void Unlock(); char pad[4]; G35Sb sub; int M(int k); };
#pragma code_seg(".text$005E55B0")
int G35Lk::M(int k) { Lock(); int r = sub.Look(k); Unlock(); return r; }
#pragma code_seg()
