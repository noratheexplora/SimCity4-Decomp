struct G80E_004EF0C0 { virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10();
  virtual void Start(unsigned id, int a, int b, int c, int d); };
struct G80X_004EF0C0 { char pad[0x14]; G80E_004EF0C0 *snd; void Torch(int a, int b, int c, int d, int e); };
#pragma code_seg(".text$004EF0C0")
void G80X_004EF0C0::Torch(int a, int b, int c, int d, int e)
{
    snd->Start(0xea451903, a, b, 0, 0);
    snd->Start(0x4a451915, b, d, 0, 0);
}
#pragma code_seg()
