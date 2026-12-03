struct G164B_00809130 { virtual void v0(); virtual unsigned AddRef(); };
struct G164I4_00809130 { virtual void a(); };
struct G164I8_00809130 { virtual void a(); };
struct G164A_00809130 : G164B_00809130, G164I4_00809130, G164I8_00809130 { bool QueryInterface(unsigned int id, void **ppv); };
#pragma code_seg(".text$00809130")
bool G164A_00809130::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 0x287fb697: *ppv = (G164I8_00809130*)this; break;
	case 0x88ceb67: *ppv = (G164I4_00809130*)this; break;
	case 1:
	case 0xfac0e219: *ppv = this; break;
	default: return false;
	}
	AddRef();
	return true;
}
#pragma code_seg()
