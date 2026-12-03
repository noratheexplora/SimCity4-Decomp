struct G153B2_006B37A0 { virtual void b2_006B37A0(); };
struct G153B3_006B37A0 { virtual void b3_006B37A0(); };
struct G153P_006B37A0 { virtual void p0_006B37A0(); virtual void AddRef_006B37A0(); };
struct G153_006B37A0 : G153P_006B37A0, G153B2_006B37A0, G153B3_006B37A0 {
	bool QueryInterface_006B37A0(unsigned id, void **ppv);
};
#pragma code_seg(".text$006B37A0")
bool G153_006B37A0::QueryInterface_006B37A0(unsigned id, void **ppv)
{
	switch (id) {
	case 0xe7cdd662:
	case 1:
		*ppv = this;
		AddRef_006B37A0();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G153B2_006B37A0 *>(this);
		AddRef_006B37A0();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G153B3_006B37A0 *>(this);
		AddRef_006B37A0();
		return true;
	}
	return false;
}
#pragma code_seg()
