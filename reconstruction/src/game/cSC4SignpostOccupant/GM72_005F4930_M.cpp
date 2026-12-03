struct G72_B_005F4930 { bool QI_005EC960(unsigned iid, void **out); void AddRef_006491C0(); };
struct G72_005F4930 {
	int pad; G72_B_005F4930 base;
	bool QueryInterface(unsigned iid, void **out);
};
#pragma code_seg(".text$005F4930")
bool G72_005F4930::QueryInterface(unsigned iid, void **out)
{
	if (iid == 0x4b44fbe2) {
		*out = this;
		base.AddRef_006491C0();
		return true;
	}
	return base.QI_005EC960(iid, out);
}
#pragma code_seg()
