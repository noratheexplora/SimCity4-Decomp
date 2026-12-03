struct G74F_Eff_005AC110 { void AddRef_005AF940(); void Release_005B1C80(); };
struct G74F_Holder_005AC110 {
	char pad[0x40];
	G74F_Eff_005AC110* p;
	void Assign(G74F_Eff_005AC110* n);
};
#pragma code_seg(".text$005AC110")
void G74F_Holder_005AC110::Assign(G74F_Eff_005AC110* n)
{
	G74F_Eff_005AC110* old = p;
	if (n != old) {
		if (n) n->AddRef_005AF940();
		p = n;
		if (old) old->Release_005B1C80();
	}
}
#pragma code_seg()
