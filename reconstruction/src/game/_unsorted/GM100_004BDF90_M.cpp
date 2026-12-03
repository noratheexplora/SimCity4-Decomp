struct G100A_004BDF90 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual unsigned Get(); };
struct G100F_004BDF90 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Test(unsigned x);
	unsigned IsOccupantIncluded(G100A_004BDF90 *o);
};
#pragma code_seg(".text$004BDF90")
unsigned G100F_004BDF90::IsOccupantIncluded(G100A_004BDF90 *o)
{
	return Test(o->Get());
}
#pragma code_seg()
