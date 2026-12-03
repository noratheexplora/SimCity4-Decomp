struct G147R_004F2020 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G147S_004F2020 {
	G147R_004F2020 *p;
	G147S_004F2020 &operator=(G147R_004F2020 *x);
};
#pragma code_seg(".text$004F2020")
G147S_004F2020 &G147S_004F2020::operator=(G147R_004F2020 *x)
{
	if (x) x->AddRef();
	if (p) {
		try { p->Release(); } catch (...) {}
	}
	p = x;
	return *this;
}
#pragma code_seg()
