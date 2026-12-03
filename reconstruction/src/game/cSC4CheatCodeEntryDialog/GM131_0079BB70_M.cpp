struct Z131_0079BB70 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct P131_0079BB70 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void Use(Z131_0079BB70 *z); virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual bool Make(int a, unsigned b, Z131_0079BB70 **out, void *src, int c, int d, int e); };
P131_0079BB70 *Get_0079BB70();
struct S131_0079BB70 {
  char pad[0x114]; void *snd[8];
  bool Play(int i);
};
#pragma code_seg(".text$0079BB70")
bool S131_0079BB70::Play(int i) {
  if (snd[i]) {
    P131_0079BB70 *p = Get_0079BB70();
    if (p) {
      Z131_0079BB70 *z;
      if (p->Make(1, 0x5b523ba4, &z, snd[i], 0, 0, 0)) {
        p->Use(z);
        z->Release();
        return true;
      }
    }
  }
  return false;
}
#pragma code_seg()
