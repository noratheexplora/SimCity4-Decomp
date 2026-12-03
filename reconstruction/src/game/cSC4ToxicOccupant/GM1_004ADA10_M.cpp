struct Base { bool F005e89c0(unsigned int id, void **ppv); };
struct cSC4ToxicOccupant {
	virtual void v0();
	virtual void AddRef();
	Base b;
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$004ADA10")
bool cSC4ToxicOccupant::QueryInterface(unsigned int id, void **ppv)
{
	if (id != 0xabf98cb3)
		return b.F005e89c0(id, ppv);
	*ppv = this;
	AddRef();
	return true;
}
#pragma code_seg()
