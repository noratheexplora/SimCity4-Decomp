struct G161_B2_004A1D30 { virtual void b2(); };
struct G161_B3_004A1D30 { virtual void b3(); };
struct G161_P_004A1D30 { virtual void p0(); virtual void AddRef(); };
struct G161_004A1D30 : G161_P_004A1D30, G161_B2_004A1D30, G161_B3_004A1D30 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$004A1D30")
bool G161_004A1D30::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x452294aa:
	case 1:
		*ppv = static_cast<G161_B2_004A1D30 *>(this);
		AddRef();
		return true;
	case 0x28326f3e:
		*ppv = this;
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G161_B3_004A1D30 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
