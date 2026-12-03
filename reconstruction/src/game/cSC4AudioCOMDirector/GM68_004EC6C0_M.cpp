struct G68_004EC6C0 {
	virtual void v0();
	virtual void AddRef();
	bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$004EC6C0")
bool G68_004EC6C0::QI(unsigned id, void **out){ if (id == 0x4a40074c) { *out = this; AddRef(); return true; } if (id == 0xea40074f) { *out = this; AddRef(); return true; } return false; }
#pragma code_seg()
