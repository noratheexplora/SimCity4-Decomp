struct G210_004B9DE0 {
	virtual void v0();
	virtual void AddRef();
	char pad[0x24];
	bool QI(unsigned id, void** out);
};
#pragma code_seg(".text$004B9DE0")
bool G210_004B9DE0::QI(unsigned id, void** out) {
	switch (id) {
	case 1:
	case 0x452294aa:
		*out = this ? (char*)this + 0x28 : 0;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
