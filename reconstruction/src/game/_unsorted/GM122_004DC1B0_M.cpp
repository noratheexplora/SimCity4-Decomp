struct G122B2_004DC1B0 { virtual void b2(); };
struct G122B3_004DC1B0 { virtual void b3(); };
struct G122P_004DC1B0 { virtual void p0(); virtual void AddRef(); };
struct G122_004DC1B0 : G122P_004DC1B0, G122B2_004DC1B0, G122B3_004DC1B0 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$004DC1B0")
bool G122_004DC1B0::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x67652433:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G122B2_004DC1B0 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G122B3_004DC1B0 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
