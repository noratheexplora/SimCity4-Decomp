struct G188O_005DA2A0 { int f0, f4, f8, fc; int f10; };
struct G188S_005DA2A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void R(int *p); virtual void Rb(int *p); virtual void s10(); virtual void s11(); virtual void s12(); virtual void Rc(int *p); };
#pragma code_seg(".text$005DA2A0")
G188S_005DA2A0 *F005DA2A0(G188S_005DA2A0 *s, G188O_005DA2A0 *o)
{
	int x;
	s->Rb(&o->f0);
	s->Rb(&o->f4);
	s->R(&x);
	o->f8 = x;
	s->Rc(&o->f10);
	return s;
}
#pragma code_seg()
