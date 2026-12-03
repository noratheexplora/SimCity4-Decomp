struct G146B2_006AFC90 { virtual void b2(); };
struct G146B3_006AFC90 { virtual void b3(); };
struct G146P_006AFC90 { virtual void p0(); virtual void AddRef(); };
struct G146W_006AFC90 : G146P_006AFC90, G146B2_006AFC90, G146B3_006AFC90 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$006AFC90")
bool G146W_006AFC90::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x06c66177:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = static_cast<G146B2_006AFC90 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G146B3_006AFC90 *>(this);
		AddRef();
		return true;
	default:
		return false;
	}
}
#pragma code_seg()
