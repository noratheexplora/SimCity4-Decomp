struct G122B2_0060C760 { virtual void b2(); };
struct G122B3_0060C760 { virtual void b3(); };
struct G122P_0060C760 { virtual void p0(); virtual void AddRef(); };
struct G122_0060C760 : G122P_0060C760, G122B2_0060C760, G122B3_0060C760 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$0060C760")
bool G122_0060C760::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x89a5ba3f:
	case 1:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G122B2_0060C760 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G122B3_0060C760 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
