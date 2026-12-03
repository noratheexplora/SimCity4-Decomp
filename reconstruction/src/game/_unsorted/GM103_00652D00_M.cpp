struct G103A_Base00652D00_00652D00 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned int id, void **ppv); };
struct G103A_00652D00 : G103A_Base00652D00_00652D00 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$00652D00")
bool G103A_00652D00::QueryInterface(unsigned int id, void **ppv)
{
	if (id == 0xca16374f) {
		*ppv = this;
		AddRef();
		return true;
	}
	return G103A_Base00652D00_00652D00::QueryInterface(id, ppv);
}
#pragma code_seg()
