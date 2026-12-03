//@@block 007AA2A0
struct G106Q_007AA2A0_007AA2A0 {
	virtual void v0_007AA2A0(); virtual unsigned AddRef();
	bool QueryInterface(unsigned id, void** out);
};
#pragma code_seg(".text$007AA2A0")
bool G106Q_007AA2A0_007AA2A0::QueryInterface(unsigned id, void** out)
{
	switch (id) {
	case 0xab953253: *out = this; break;
	case 1: *out = this; break;
	default: return false;
	}
	AddRef();
	return true;
}
#pragma code_seg()



