struct G126S_00745760 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void M1c_00745760(void *p); };
struct G126L_00745760 { int v; int a; G126S_00745760 *b; unsigned short w;
  G126L_00745760 *Ctor_005D9E70(G126S_00745760 *s, unsigned id1, unsigned id2, int n);
  bool Ok_005D9670();
  void Dtor_005D9C30(); };
struct G126T_00745760 {
  char pad[0x5c];
  unsigned count;
  char pad2[0x6c - 0x60];
  char *data;
  bool Fn_00745760(G126S_00745760 *s);
};
#pragma code_seg(".text$00745760")
bool G126T_00745760::Fn_00745760(G126S_00745760 *s)
{
    G126L_00745760 L;
    L.Ctor_005D9E70(s, 0x8a91e7e0, 0xe98f9525, 2);
    if (L.Ok_005D9670() && L.w == 1 && data) {
        for (unsigned i = 0; i < count; i++)
            L.b->M1c_00745760(data + i * 0x24 + 0x22);
        L.Dtor_005D9C30();
        return true;
    }
    L.Dtor_005D9C30();
    return false;
}
#pragma code_seg()
