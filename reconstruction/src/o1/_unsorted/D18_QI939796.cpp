// flags: o1
// 00939796 QueryInterface for a class with a secondary interface at +0x18 (two interface ids), otherwise the base implementation (tail jump to 0x939254)
struct d18QIBase {
	virtual bool QueryInterface(unsigned iid, void **out);   // 0x939254
	virtual unsigned AddRef();
	virtual unsigned Release();
	int refs;                  // +4
	char pad[0x10];            // up to the secondary interface at +0x18
};
struct d18QI : public d18QIBase {
	virtual bool QueryInterface(unsigned iid, void **out);   // 0x939796
};
#pragma code_seg(".text$00939796")
bool d18QI::QueryInterface(unsigned iid, void **out)
{
	if (iid == 0x3b93c5e7 || iid == 0x456b8f1d) {
		*out = this ? (char *)this + 0x18 : 0;
		++refs;
		return true;
	}
	return d18QIBase::QueryInterface(iid, out);
}
#pragma code_seg()
