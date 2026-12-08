//@@block 005EBA70
struct S5EB { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3(); virtual void x4(); virtual void x5(); virtual void x6();
  virtual void x7(); virtual void x8(); virtual void x9(); virtual void x10(); virtual void x11(); virtual void x12(); virtual void x13();
  virtual void x14(); virtual void x15(); virtual void x16(); virtual void x17(); virtual void x18(); virtual void x19(); virtual void x20();
  virtual void x21(); virtual void x22(); virtual void x23(); virtual void x24(); virtual void x25(); virtual void x26(); virtual void x27();
  virtual ~S5EB(); int d[4]; };
void __cdecl Del5EB_0090cf63(void *);
struct Vec5EB {
    S5EB *b, *e, *c;
    Vec5EB(unsigned n);
    void resize_005c87a0(unsigned n);
    ~Vec5EB() { S5EB *l = e; S5EB *f = b; for (S5EB *p = f; p != l; ++p) p->~S5EB(); if (f) Del5EB_0090cf63(f); }
};
struct I5EB { virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void y4(); virtual void y5();
  virtual int Text(); virtual int Len(); };
char __cdecl Parse5EB_00910bd3(int, int, int, S5EB *, unsigned *);
struct C5EB { void Build_005ea610(Vec5EB *); void F(I5EB *p); };
#pragma code_seg(".text$005EBA70")
void C5EB::F(I5EB *p)
{
    unsigned n = 0x40;
    Vec5EB v(0x40);
    Parse5EB_00910bd3(p->Text(), p->Len(), 0x20, v.b, &n);
    v.resize_005c87a0(n);
    Build_005ea610(&v);
}
#pragma code_seg()









