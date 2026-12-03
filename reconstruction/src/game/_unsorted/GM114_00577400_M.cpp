typedef unsigned int u32;
struct G114L_Base_00577400 { bool F009457c6_00577400(u32 id, void **ppv); };
struct G114L_00577400 {
	virtual void v0();
	virtual void AddRef();
	bool QueryInterface(u32 id, void **ppv);
};
#pragma code_seg(".text$00577400")
bool G114L_00577400::QueryInterface(u32 id, void **ppv)
{
	*ppv = 0;
	switch (id) {
	case 0x29b02a2c:
		*ppv = this ? (char *)this + 8 : 0;
		break;
	case 0x452294aa:
		*ppv = this ? (char *)this + 0xc : 0;
		break;
	}
	if (*ppv) {
		AddRef();
		return true;
	}
	return ((G114L_Base_00577400 *)this)->F009457c6_00577400(id, ppv);
}
#pragma code_seg()
