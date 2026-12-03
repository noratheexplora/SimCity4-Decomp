struct G257B2_0049D910 { virtual void b2(); };
struct G257B3_0049D910 { virtual void b3(); };
struct G257P_0049D910 { virtual void p0(); virtual void AddRef(); };
struct G257_0049D910 : G257P_0049D910, G257B2_0049D910, G257B3_0049D910 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$0049D910")
bool G257_0049D910::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0xc6bb8334:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G257B2_0049D910 *>(this);
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G257B3_0049D910 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
