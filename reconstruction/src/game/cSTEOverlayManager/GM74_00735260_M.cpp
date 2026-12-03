struct G74D_Base_00735260 { bool F009457c6_00735260(unsigned int id, void **ppv); };
struct G74D_STE_00735260 {
	virtual void v0_00735260();
	virtual void AddRef_00735260();
	int pad_00735260;
	G74D_Base_00735260 b_00735260;
	bool QueryInterface_00735260(unsigned int id, void **ppv);
};
#pragma code_seg(".text$00735260")
bool G74D_STE_00735260::QueryInterface_00735260(unsigned int id, void **ppv)
{
	if (id != 0x895d6544)
		return b_00735260.F009457c6_00735260(id, ppv);
	*ppv = this;
	AddRef_00735260();
	return true;
}
#pragma code_seg()
