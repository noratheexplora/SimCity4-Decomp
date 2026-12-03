struct G146B2_00497220 { virtual void b2(); };
struct G146P_00497220 { virtual void p0(); virtual void AddRef(); };
struct G146W_00497220 : G146P_00497220, G146B2_00497220 {
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$00497220")
bool G146W_00497220::QueryInterface(unsigned id, void **ppv)
{
	switch (id) {
	case 0x89d2c366: *ppv = this; AddRef(); return true;
	case 0x452294aa: *ppv = static_cast<G146B2_00497220 *>(this); AddRef(); return true;
	case 1: *ppv = this; AddRef(); return true;
	}
	return false;
}
#pragma code_seg()
