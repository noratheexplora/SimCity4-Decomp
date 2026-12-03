struct G90S_005DA2E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void W8(int); virtual void W9(int); virtual void v10(); virtual void v11(); virtual void v12(); virtual void W13(double); };
struct G90R_005DA2E0 { int a; int b; int c; int d; double e; };
#pragma code_seg(".text$005DA2E0")
G90S_005DA2E0 *G90F_005DA2E0(G90S_005DA2E0 *s, const G90R_005DA2E0 *r)
{
    s->W9(r->a);
    s->W9(r->b);
    s->W8(r->c);
    s->W13(r->e);
    return s;
}
#pragma code_seg()
