struct G269B1_004AE350 { virtual void b1(); };
struct G269B2_004AE350 { virtual void b2(); };
struct G269B3_004AE350 { virtual void b3(); };
struct G269A_004AE350 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct G269C_004AE350 : public G269A_004AE350, public G269B1_004AE350, public G269B2_004AE350, public G269B3_004AE350
{
	virtual bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$004AE350")
bool G269C_004AE350::QI(unsigned id, void **out)
{
	switch (id) {
	case 0xca0f81b9: *out = this; AddRef(); return true;
	case 1: *out = static_cast<G269B1_004AE350 *>(this); AddRef(); return true;
	case 0x452294aa: *out = static_cast<G269B2_004AE350 *>(this); AddRef(); return true;
	case 0xe4fda3d4: *out = static_cast<G269B3_004AE350 *>(this); AddRef(); return true;
	}
	return false;
}
#pragma code_seg()
