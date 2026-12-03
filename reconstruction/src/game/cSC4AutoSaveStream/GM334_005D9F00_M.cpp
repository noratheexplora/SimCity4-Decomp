struct G334R_005D9F00 { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G334S_005D9F00 { virtual unsigned char QI(unsigned id, G334R_005D9F00 **out); };
struct G334L_005D9F00 { unsigned vp; int a; int b; unsigned short w;
  void Load_005d9db0(G334R_005D9F00 *r, unsigned a, unsigned b, int n, int m);
  G334L_005D9F00 *Ctor_005D9F00(G334S_005D9F00 *s, unsigned id1, unsigned id2, int n, int m);
};
#pragma code_seg(".text$005D9F00")
G334L_005D9F00 *G334L_005D9F00::Ctor_005D9F00(G334S_005D9F00 *s, unsigned id1, unsigned id2, int n, int m)
{
    vp = 0xaa2b10; a = 0; b = 0; w = 0xffff;
    G334R_005D9F00 *r = 0;
    if (s) {
        if (s->QI(0x499899da, &r))
            Load_005d9db0(r, id1, id2, n, m);
        if (r) r->Rel();
    }
    return this;
}
#pragma code_seg()
