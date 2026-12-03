typedef unsigned int u32;
struct G114M_0067C150 {
	virtual void v0();
	virtual void AddRef();
	bool QueryInterface(u32 id, void **ppv);
};
#pragma code_seg(".text$0067C150")
bool G114M_0067C150::QueryInterface(u32 id, void **ppv)
{
	*ppv = 0;
	switch (id) {
	case 0x25216283:
		*ppv = this ? (char *)this + 0x1c : 0;
		break;
	case 0x452160fb:
		*ppv = this;
		break;
	case 0x456b8f1d:
		*ppv = this ? (char *)this + 4 : 0;
		break;
	}
	if (*ppv) {
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
