struct G68_00648080 {
	virtual void V0();
	virtual void AddRef();
	bool QI(unsigned id, void **out);
};
struct G68B_00654030_00648080 { bool QI_00654030(unsigned id, void **out); };
#pragma code_seg(".text$00648080")
bool G68_00648080::QI(unsigned id, void **out)
{
	if (id == 0xea0a5acf) {
		*out = this;
		AddRef();
		return true;
	}
	return ((G68B_00654030_00648080 *)this)->QI_00654030(id, out);
}
#pragma code_seg()
