struct G257B2_00477130 { virtual void b2(); };
struct G257B3_00477130 { virtual void b3(); };
struct G257P_00477130 { virtual void p0(); virtual void AddRef(); };
struct G257_00477130 : G257P_00477130, G257B2_00477130, G257B3_00477130 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00477130")
bool G257_00477130::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x2a15f262:
		*ppv = this;
		AddRef();
		return true;
	case 1:
	case 0x26bb767e:
		*ppv = static_cast<G257B2_00477130 *>(this);
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = static_cast<G257B3_00477130 *>(this);
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
