//@@block 005BE240
struct S {
  virtual void a0_005BE240(); virtual void a1_005BE240(); virtual void a2(); virtual void a3_005BE240(); virtual void a4_005BE240();
  virtual void a5_005BE240(); virtual void a6_005BE240(); virtual void a7_005BE240(); virtual void a8();
  virtual bool ReadU32(unsigned &n);
};
struct E5BE240_005BE240 { char a[8]; char b[12]; };
void __cdecl FUN_005da4f0_005BE240(S *s, void *p);
void __cdecl FUN_005811f0_005BE240(S *s, void *p);
struct V_005BE240 { E5BE240_005BE240 *data; void F005BE1E0(unsigned n); };
#pragma code_seg(".text$005BE240")
S *F005BE240_005BE240(S *s, V_005BE240 &v)
{
    unsigned n;
    s->ReadU32(n);
    v.F005BE1E0(n);
    for (unsigned i = 0; i < n; i++) {
        E5BE240_005BE240 &e = v.data[i];
        FUN_005da4f0_005BE240(s, e.a);
        FUN_005811f0_005BE240(s, e.b);
    }
    return s;
}
#pragma code_seg()


