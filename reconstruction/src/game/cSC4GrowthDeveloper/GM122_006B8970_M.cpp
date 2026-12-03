struct G122B2_006B8970 { virtual void b2(); };
struct G122B3_006B8970 { virtual void b3(); };
struct G122P_006B8970 { virtual void p0(); virtual void AddRef(); };
struct G122_006B8970 : G122P_006B8970, G122B2_006B8970, G122B3_006B8970 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$006B8970")
bool G122_006B8970::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x477a9e7d:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G122B2_006B8970 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G122B3_006B8970 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
