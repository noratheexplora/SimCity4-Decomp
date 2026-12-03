//@@block 008017B0
struct G147V_008017B0_008017B0 { virtual void a1_008017B0(); };
struct G147P_008017B0_008017B0 { virtual void v0_008017B0(); virtual void AddRef(); int f[7]; };
struct G147A_008017B0_008017B0 : G147P_008017B0_008017B0, virtual G147V_008017B0_008017B0 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$008017B0")
bool G147A_008017B0_008017B0::QueryInterface(unsigned int id, void **ppv)
{
	if (id != 0x26a68449)
	{
		switch (id)
		{
		case 1:
		case 0x26a68448:
			*ppv = this;
			AddRef();
			return true;
		}
		return false;
	}
	*ppv = (G147V_008017B0_008017B0 *)this;
	AddRef();
	return true;
}
#pragma code_seg()


