struct G103W_B2_004311F0 { virtual void b2(); };
struct G103W_B3_004311F0 { virtual void b3(); };
struct G103W_P_004311F0 { virtual void p0(); virtual void AddRef(); int pd; };
struct G103W_004311F0 : G103W_P_004311F0, G103W_B2_004311F0, G103W_B3_004311F0 {
	bool QueryInterface(unsigned id, void **ppv);
};
bool __stdcall G103W_Fail_009457C6(int a, void **ppv);
#pragma code_seg(".text$004311F0")
bool G103W_004311F0::QueryInterface(unsigned id, void **ppv)
{
	*ppv = 0;
	if (id == 0x452294aa)
		*ppv = static_cast<G103W_B2_004311F0 *>(this);
	else if (id == 0xe4fda3d4)
		*ppv = static_cast<G103W_B3_004311F0 *>(this);
	else if (id == 0xeb8b6f9a)
		*ppv = this;
	else
		return G103W_Fail_009457C6(1, ppv);
	if (*ppv) {
		AddRef();
		return true;
	}
	return G103W_Fail_009457C6(1, ppv);
}
#pragma code_seg()
