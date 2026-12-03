struct G77_S_005DA070 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void Rd(unsigned *p); };
#pragma code_seg(".text$005DA070")
G77_S_005DA070 *G77_Rd3_005DA070(G77_S_005DA070 *s, unsigned *v){ s->Rd(v); s->Rd(v + 1); s->Rd(v + 2); return s; }
#pragma code_seg()
