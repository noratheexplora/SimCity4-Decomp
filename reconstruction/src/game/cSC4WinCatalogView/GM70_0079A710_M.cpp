struct I70_0079A710 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void V11(int a, unsigned b, int c, int d, int e); };
extern I70_0079A710 *DAT_00b43cb8;
struct C70_0079A710 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
  virtual void V16(int pos);
  char p[0xec-4]; int pos; void M(int d); };
#pragma code_seg(".text$0079A710")
void C70_0079A710::M(int d)
{
    int old = pos;
    V16(old + d);
    if (old != pos && DAT_00b43cb8)
        DAT_00b43cb8->V11(1, 0x2a5c322b, 0, 0, 0);
}
#pragma code_seg()
