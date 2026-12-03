struct G104S_005E9E60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void A(bool x); virtual void v6(); virtual void B(int x); 
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual bool C(); };
struct G104F_005E9E60 { char pad[8]; bool m; bool F(G104S_005E9E60 *s); };
#pragma code_seg(".text$005E9E60")
bool G104F_005E9E60::F(G104S_005E9E60 *s)
{
    s->B(1);
    s->A(m);
    return !s->C();
}
#pragma code_seg()
