struct G334S_0073D090 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void M24(unsigned n); virtual void d10(); virtual void d11(); virtual void M30(unsigned v); };
struct G334L_0073D090 { int v; int a; G334S_0073D090 *b; unsigned short w;
  G334L_0073D090 *Ctor_005D9F00(unsigned s, unsigned id1, unsigned id2, int n, int m);
  bool Ok_005D9670();
  void Dtor_005D9D50(); };
void __cdecl FUN_005da580(G334S_0073D090 *b, void *p);
struct G334T_0073D090 {
  char pad[0x14]; char *o14; char *p18;
  bool Fn_0073D090(unsigned s);
};
struct G334O_0073D090 { char pad[0x5c]; unsigned count; };
#pragma code_seg(".text$0073D090")
bool G334T_0073D090::Fn_0073D090(unsigned s)
{
    G334L_0073D090 L;
    L.Ctor_005D9F00(s, 0x8a91e7ef, 0xe98f9525, 4, 1);
    if (L.Ok_005D9670())
    {
        unsigned n = ((G334O_0073D090 *)o14)->count;
        L.b->M24(n);
        for (unsigned i = 0; i < n; i++)
        {
            G334S_0073D090 * c_10 = L.b;
            c_10->M30(*(unsigned *)(p18 + i * 0x24));
            L.b->M30(*(unsigned *)(p18 + i * 0x24 + 4));
            L.b->M30(*(unsigned *)(p18 + i * 0x24 + 8));
            L.b->M30(*(unsigned *)(p18 + i * 0x24 + 12));
            FUN_005da580(L.b, p18 + i * 0x24 + 0x10);
            G334S_0073D090 * c_59 = L.b;
            c_59->M30(*(unsigned *)(p18 + i * 0x24 + 0x1c));
        }
        L.Dtor_005D9D50();
        return true;
    }
    L.Dtor_005D9D50();
    return false;
}
#pragma code_seg()
