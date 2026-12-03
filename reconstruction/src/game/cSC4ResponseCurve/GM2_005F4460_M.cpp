struct cVec { int a,b,c; cVec &Assign(const cVec &o); };
struct cSC4ResponseCurve
{
	cVec v;            // vector at +0 (12 bytes)
	int m;
	cSC4ResponseCurve &operator=(const cSC4ResponseCurve &o);
};
#pragma code_seg(".text$005F4460")
cSC4ResponseCurve &cSC4ResponseCurve::operator=(const cSC4ResponseCurve &o)
{
	if (this != &o) {
		v.Assign(o.v);
		m = o.m;
	}
	return *this;
}
#pragma code_seg()
