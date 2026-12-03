struct G115B_00576F00 {
	virtual void v0();
	virtual void AddRef();
	bool QI_009457c6(unsigned id, void **out);
};
struct G115E_00576F00 : G115B_00576F00 {
	bool QueryInterface(unsigned id, void **out);
};
#pragma code_seg(".text$00576F00")
bool G115E_00576F00::QueryInterface(unsigned id, void **out)
{
	*out = 0;
	if (id == 0x22223ba4) {
		*out = this ? (char *)this + 8 : 0;
		AddRef();
		return true;
	}
	return QI_009457c6(id, out);
}
#pragma code_seg()
