struct G103B_00762BA0 {
	virtual void v0();
	virtual void AddRef();
	bool QueryInterface(unsigned int id, void **ppv);
};
#pragma code_seg(".text$00762BA0")
bool G103B_00762BA0::QueryInterface(unsigned int id, void **ppv)
{
	switch (id) {
	case 1:
	case 0x2a5a754d:
	case 0x2a5a754d + 0x1ac81f5d:
		*ppv = this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg()
