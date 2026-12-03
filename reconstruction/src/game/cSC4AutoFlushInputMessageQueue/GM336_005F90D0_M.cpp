struct G336X_005F90D0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9();
 virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); };
struct G336I_005F90D0 { unsigned Now(); void Reset(); void Fin(); };
G336X_005F90D0 *G336Get_005F90D0();
struct G336C_005F90D0 {
	unsigned limit; int pad; G336I_005F90D0 inner;
	void M();
};
#pragma code_seg(".text$005F90D0")
void G336C_005F90D0::M()
{
	if (inner.Now() >= limit) {
		G336X_005F90D0 *p = G336Get_005F90D0();
		if (p)
			p->a19();
		inner.Reset();
	}
	inner.Fin();
}
#pragma code_seg()
