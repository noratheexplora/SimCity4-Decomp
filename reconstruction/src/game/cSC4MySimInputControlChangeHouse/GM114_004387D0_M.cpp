struct G114B_A_004387D0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
 virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
 virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
 virtual void *Cur(); };
struct G114B_C_004387D0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void Do(int x); };
struct G114B_D_004387D0 { char pad[0xb8]; G114B_C_004387D0 c; };
struct G114B_004387D0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
 virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
 virtual void v24(); virtual void v25(); virtual void v26(); virtual void Fin();
 char pad[0x1c-4]; G114B_A_004387D0 *a; char pad2[8]; G114B_D_004387D0 *d; int e;
 bool M(int, int, int);
};
#pragma code_seg(".text$004387D0")
bool G114B_004387D0::M(int, int, int)
{
  if (a->Cur() != this) return false;
  if (e) { d->c.Do(e); Fin(); }
  return true;
}
#pragma code_seg()
