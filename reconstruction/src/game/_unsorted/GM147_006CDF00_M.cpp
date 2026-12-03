struct G147B1_006CDF00 { virtual void a1(); };
struct G147B2_006CDF00 { virtual void a2(); };
struct G147P_006CDF00 { virtual void v0(); virtual void AddRef(); };
struct G147A_006CDF00 : G147P_006CDF00, G147B1_006CDF00, G147B2_006CDF00 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$006CDF00")
bool G147A_006CDF00::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x773fef0:
		*ppv = this;
		AddRef();
		return true;
	case 0x452294aa:
		*ppv = (G147B1_006CDF00*)this;
		AddRef();
		return true;
	case 0xe4fda3d4:
		*ppv = (G147B2_006CDF00*)this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
