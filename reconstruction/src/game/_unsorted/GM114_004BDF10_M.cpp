typedef unsigned int u32;
struct G114K_004BDF10 {
	virtual void v0();
	virtual void AddRef();
	bool QueryInterface(u32 id, void **ppv);
};
#pragma code_seg(".text$004BDF10")
bool G114K_004BDF10::QueryInterface(u32 id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x452294aa:
		*ppv = this ? (char *)this + 0x28 : 0;
		AddRef();
		return true;
	case 0xc6bb8345:
		*ppv = this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
