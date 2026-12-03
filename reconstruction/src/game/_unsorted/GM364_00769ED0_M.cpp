struct H_769ED0_00769ED0 {
	char pad[0x10]; unsigned f;
	void A();
	void B();
	bool On(unsigned x, unsigned *msg);
};
#pragma code_seg(".text$00769ED0")
bool H_769ED0_00769ED0::On(unsigned x, unsigned *msg)
{
	switch (*msg) {
	case 0xa2bf8ad5:
		f = x;
		A();
		return true;
	case 0xa2bf8ad6:
		f = 0;
		B();
		return true;
	}
	return false;
}
#pragma code_seg()

