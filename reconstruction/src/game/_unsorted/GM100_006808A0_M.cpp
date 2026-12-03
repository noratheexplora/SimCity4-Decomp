struct G100S_006808A0 { int x; bool QueryInterface(unsigned id, void **ppv); };
struct G100A_006808A0 {
	virtual void v0(); virtual void AddRef();
	int pad;
	G100S_006808A0 sub;
	bool QueryInterface(unsigned id, void **ppv);
};
#pragma code_seg(".text$006808A0")
bool G100A_006808A0::QueryInterface(unsigned id, void **ppv)
{
	if (id != 0x1cf94583)
		return sub.QueryInterface(id, ppv);
	*ppv = this;
	AddRef();
	return true;
}
#pragma code_seg()
