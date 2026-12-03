struct G69V_005DA0A0 { unsigned a, b, c; };
struct G69S_005DA0A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
	virtual void Put(unsigned x); };
#pragma code_seg(".text$005DA0A0")
G69S_005DA0A0 *G69op_005DA0A0(G69S_005DA0A0 *s, const G69V_005DA0A0 *v)
{
	s->Put(v->a); s->Put(v->b); s->Put(v->c);
	return s;
}
#pragma code_seg()
