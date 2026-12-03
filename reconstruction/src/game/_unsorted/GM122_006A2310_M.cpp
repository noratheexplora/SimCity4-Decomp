struct G122B2_006A2310 { virtual void b2(); };
struct G122B3_006A2310 { virtual void b3(); };
struct G122P_006A2310 { virtual void p0(); virtual void AddRef(); };
struct G122_006A2310 : G122P_006A2310, G122B2_006A2310, G122B3_006A2310 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$006A2310")
bool G122_006A2310::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x47967e16:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G122B2_006A2310 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G122B3_006A2310 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
