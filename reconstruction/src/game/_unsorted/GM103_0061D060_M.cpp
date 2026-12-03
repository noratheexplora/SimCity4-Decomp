struct G103A_Base0061D060_0061D060 { virtual void v0(); virtual void AddRef(); bool QueryInterface(unsigned int id, void **ppv); };
struct G103A_0061D060 : G103A_Base0061D060_0061D060 {
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$0061D060")
bool G103A_0061D060::QueryInterface(unsigned int id, void **ppv)
{
	if (id == 0x49c1a034) {
		*ppv = this;
		AddRef();
		return true;
	}
	return G103A_Base0061D060_0061D060::QueryInterface(id, ppv);
}
#pragma code_seg()
