struct G157T_0081E350 {
  virtual void v0(); virtual void v1(); virtual void Start(void *fn, void *arg); virtual void v3(); virtual void v4(); virtual void Wake();
};
struct G157N_0081E350 { G157T_0081E350 *Ctor_009207A4(); };
void *__cdecl G157New_005E55E0(unsigned n);
void __cdecl G157Fn_0081E0E0(void *);
extern G157T_0081E350 *DAT_00b4fda0[3];
extern char DAT_00b4fdac[3];
#pragma code_seg(".text$0081E350")
void G157Wake_0081E350()
{
  unsigned i;
  for (i = 0; i < 3; i++) {
    if (DAT_00b4fda0[i] && DAT_00b4fdac[i]) {
      DAT_00b4fdac[i] = 0;
      DAT_00b4fda0[i]->Wake();
      return;
    }
  }
  for (i = 0; i < 3; i++) {
    if (!DAT_00b4fda0[i]) {
      void *m = G157New_005E55E0(8);
      DAT_00b4fda0[i] = m ? ((G157N_0081E350 *)m)->Ctor_009207A4() : 0;
      unsigned *n = (unsigned *)G157New_005E55E0(4);
      DAT_00b4fda0[i]->Start((void *)G157Fn_0081E0E0, n ? (*n = i, n) : 0);
      return;
    }
  }
}
#pragma code_seg()
