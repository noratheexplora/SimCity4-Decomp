typedef unsigned int u32;
struct G114J_Base_00774560 { bool F009457c6_00774560(u32 id, void **ppv); };
struct G114J_00774560 {
	virtual void v0();
	virtual void AddRef();
	bool QueryInterface(u32 id, void **ppv);
};
#pragma code_seg(".text$00774560")
bool G114J_00774560::QueryInterface(u32 id, void **ppv)
{
	if (id == 0x22e85d8e) {
		*ppv = this ? (char *)this + 8 : 0;
		AddRef();
		return true;
	}
	if (id == 0x452294aa) {
		*ppv = this ? (char *)this + 0xc : 0;
		AddRef();
		return true;
	}
	return ((G114J_Base_00774560 *)this)->F009457c6_00774560(id, ppv);
}
#pragma code_seg()
