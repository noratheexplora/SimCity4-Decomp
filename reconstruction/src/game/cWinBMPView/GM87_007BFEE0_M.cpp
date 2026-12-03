struct G87_Base_007BFEE0 { virtual void v0(); virtual void AddRef_007BFEE0(); bool QI_009BC06A(unsigned id, void **pp); };
struct G87_C_007BFEE0 : G87_Base_007BFEE0 {
	char pad[0xf8]; int sec;
	bool QI_007BFEE0(unsigned id, void **pp);
};
#pragma code_seg(".text$007BFEE0")
bool G87_C_007BFEE0::QI_007BFEE0(unsigned id, void **pp)
{
	if (id == 0x841471b9) {
		*pp = this ? &sec : 0;
		AddRef_007BFEE0();
		return true;
	}
	return QI_009BC06A(id, pp);
}
#pragma code_seg()
