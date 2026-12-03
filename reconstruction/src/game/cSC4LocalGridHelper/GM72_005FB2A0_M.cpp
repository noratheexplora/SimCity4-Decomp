struct G72_I_005FB2A0 { virtual void v0(); virtual void v1(); virtual void R(); virtual void v3(); virtual void S(int a); virtual bool Q(); };
struct G72_005FB2A0 {
	G72_I_005FB2A0 *o;
	void Shutdown();
};
#pragma code_seg(".text$005FB2A0")
void G72_005FB2A0::Shutdown()
{
	if (o) {
		if (o->Q()) o->S(0);
		if (o) { G72_I_005FB2A0 *t = o; o = 0; t->R(); }
	}
}
#pragma code_seg()
