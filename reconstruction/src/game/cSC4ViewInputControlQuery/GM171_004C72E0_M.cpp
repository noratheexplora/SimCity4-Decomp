struct G171_O_004C72E0 { virtual void a0(); virtual void a1(); virtual void Rel(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
  virtual void V1c(int a, int *x3, int *x2, int *x1); };
struct G171_R_004C72E0 { virtual bool QI(unsigned id, void *out); };
extern G171_R_004C72E0 *DAT_00b43d78;
bool G171_Set_004C6BF0(int a, int b, int c);
#pragma code_seg(".text$004C72E0")
bool G171_Q72E0_004C72E0(int a1, int a2, char c, int a4)
{
  if (c) {
    if (DAT_00b43d78->QI(0xc9c00435, &c)) {
      int x1, x2, x3;
      (*(G171_O_004C72E0**)&c)->V1c(a4, &x3, &x2, &x1);
      (*(G171_O_004C72E0**)&c)->Rel();
      return G171_Set_004C6BF0(a1, a2, x1);
    }
    return false;
  }
  return true;
}
#pragma code_seg()
