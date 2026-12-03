struct G146B2_004664B0 { virtual void b2(); };
struct G146B3_004664B0 { virtual void b3(); };
struct G146P_004664B0 { virtual void p0(); virtual void AddRef(); };
struct G146W_004664B0 : G146P_004664B0, G146B2_004664B0, G146B3_004664B0 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$004664B0")
bool G146W_004664B0::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x26dde2ea:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G146B2_004664B0 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G146B3_004664B0 *>(this);
		AddRef();
		return true;
	default:
		return false;
	}
}
#pragma code_seg()
