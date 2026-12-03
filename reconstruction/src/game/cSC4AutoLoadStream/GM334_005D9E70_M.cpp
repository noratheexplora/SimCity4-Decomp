struct G334R_005D9E70 { virtual void a0(); virtual void a1(); virtual void Rel(); };
struct G334S_005D9E70 { virtual unsigned char QI(unsigned id, G334R_005D9E70 **out); };
struct G334L_005D9E70 { unsigned vp; int a; int b; unsigned short w;
  void Load_005d9c90(G334R_005D9E70 *r, unsigned a, unsigned b, int n);
  G334L_005D9E70 *Ctor_005D9E70(G334S_005D9E70 *s, unsigned id1, unsigned id2, int n);
};
#pragma code_seg(".text$005D9E70")
G334L_005D9E70 *G334L_005D9E70::Ctor_005D9E70(G334S_005D9E70 *s, unsigned id1, unsigned id2, int n)
{
    vp = 0xaa2b0c; a = 0; b = 0; w = 0xffff;
    G334R_005D9E70 *r = 0;
    if (s) {
        if (s->QI(0x499899da, &r))
            Load_005d9c90(r, id1, id2, n);
        if (r) r->Rel();
    }
    return this;
}
#pragma code_seg()
