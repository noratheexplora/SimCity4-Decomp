struct G68_005E8C90 {
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual bool Chk();
	virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8();
	virtual void A(unsigned id, int z);
	virtual void c16();
	virtual void B(int z, int y);
	char pad[0x2e - 4];
	unsigned char flags;
	bool Init();
};
#pragma code_seg(".text$005E8C90")
bool G68_005E8C90::Init()
{
	if (!Chk()) {
		flags |= 1;
		if (!(flags & 2))
			A(0x99ef1140, 0);
		else
			B(0, 0);
	}
	return true;
}
#pragma code_seg()
