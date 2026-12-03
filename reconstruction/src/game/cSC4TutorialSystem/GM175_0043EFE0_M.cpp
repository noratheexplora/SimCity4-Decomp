struct G175_P_0043EFE0 { virtual void v0(); virtual void AddRef(); };
struct G175_A_0043EFE0 { int a; };
struct G175_B_0043EFE0 { int b[2]; };
struct G175_C_0043EFE0 { int c; };
struct G175_D_0043EFE0 { int d; bool QueryInterface(unsigned int id, void **ppv); };
struct G175_T_0043EFE0 : G175_P_0043EFE0, G175_A_0043EFE0, G175_B_0043EFE0, G175_C_0043EFE0, G175_D_0043EFE0 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$0043EFE0")
bool G175_T_0043EFE0::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 0xaa3836f6: *ppv = this; AddRef(); return true;
	case 0x452294aa: *ppv = (G175_A_0043EFE0*)this; break;
	case 0xe98b2f57: *ppv = (G175_B_0043EFE0*)this; break;
	case 0xe4fda3d4: *ppv = (G175_C_0043EFE0*)this; break;
	default: return G175_D_0043EFE0::QueryInterface(id, ppv);
	}
	AddRef();
	return true;
}
#pragma code_seg()
