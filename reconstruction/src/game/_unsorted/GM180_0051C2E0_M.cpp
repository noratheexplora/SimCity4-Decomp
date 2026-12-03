struct G180_B1_0051C2E0 { virtual void b1(); };
struct G180_B2_0051C2E0 { virtual void b2(); };
struct G180_B3_0051C2E0 { virtual void b3(); };
struct G180_A_0051C2E0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct G180_C_0051C2E0 : public G180_A_0051C2E0, public G180_B1_0051C2E0, public G180_B2_0051C2E0, public G180_B3_0051C2E0
{
	virtual bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0051C2E0")
bool G180_C_0051C2E0::QI(unsigned id, void **out)
{
	switch (id) {
	case 0x8a1b6647: *out = this; AddRef(); return true;
	case 1: *out = static_cast<G180_B3_0051C2E0 *>(this); AddRef(); return true;
	case 0x452294aa: *out = static_cast<G180_B1_0051C2E0 *>(this); AddRef(); return true;
	case 0xe98b2f57: *out = static_cast<G180_B2_0051C2E0 *>(this); AddRef(); return true;
	case 0xe4fda3d4: *out = static_cast<G180_B3_0051C2E0 *>(this); AddRef(); return true;
	}
	return false;
}
#pragma code_seg()
