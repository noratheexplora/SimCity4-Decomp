struct G106O_005D2170 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual bool B();
	virtual void v5(); virtual void v6();
	virtual bool A();
};
struct G106F_005D2170 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual bool IsOpen();
	char pad[0x1c4 - 4];
	G106O_005D2170* o;
	bool Sub_009710F2();
	bool Flush();
};
#pragma code_seg(".text$005D2170")
bool G106F_005D2170::Flush()
{
	bool r = true;
	if (IsOpen()) {
		if (!o->A()) r = false;
		if (!o->B()) r = false;
		if (!Sub_009710F2()) return false;
	}
	return r;
}
#pragma code_seg()
