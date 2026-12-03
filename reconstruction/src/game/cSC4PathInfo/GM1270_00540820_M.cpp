//@@block 00540820
struct G319P { void A_0090D031(void *h); void B_0090CFF9(void *h); };
extern G319P DAT_00b09fec;
extern char PTR_FUN_00a99e70[], PTR_FUN_00a99e38[];
void FUN_0090cf63(void *);
struct __declspec(novtable) G319I { virtual void i0() = 0; };
struct G319H { ~G319H(); virtual void h0(); char pad[0x14]; };
struct G319BV { void *s; int f, e; __forceinline ~G319BV() { void *b = s; if (b) FUN_0090cf63(b); } };
struct G319Q { int a; G319BV b; int n; void F584660(); __forceinline ~G319Q() { F584660(); } };
struct G319X : G319I, G319H {
  G319Q q;
  int rest[0x16 - 0xb];
  virtual void i0();
  virtual void h0();
  virtual ~G319X() {}
  void *Del(unsigned f);
};
#pragma code_seg(".text$00540820")
void *G319X::Del(unsigned f)
{
    this->G319X::~G319X();
    if (f & 1) {
        int *h = (int *)((unsigned)this & 0xfffff000);
        *(void **)this = (void *)h[2];
        h[2] = (int)this;
        int c = h[3] - 1;
        h[3] = c;
        if (c == 0)
            DAT_00b09fec.A_0090D031(h);
        else if (c == 0x40000033)
            DAT_00b09fec.B_0090CFF9(h);
    }
    return this;
}
#pragma code_seg()










