struct G122B2_0068FC80 { virtual void b2(); };
struct G122B3_0068FC80 { virtual void b3(); };
struct G122P_0068FC80 { virtual void p0(); virtual void AddRef(); };
struct G122_0068FC80 : G122P_0068FC80, G122B2_0068FC80, G122B3_0068FC80 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$0068FC80")
bool G122_0068FC80::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x6772bd23:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G122B2_0068FC80 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G122B3_0068FC80 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
