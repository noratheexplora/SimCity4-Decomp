struct G74E_Item_004972F0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void Enter();
	virtual void Leave();
};
struct G74E_Nation_004972F0 {
	char pad[0x14];
	G74E_Item_004972F0** items;
	int pad2[2];
	unsigned active;
	void SetActiveRegion(unsigned idx);
};
#pragma code_seg(".text$004972F0")
void G74E_Nation_004972F0::SetActiveRegion(unsigned idx)
{
	if (active != idx) {
		items[active]->Leave();
		active = idx;
		items[idx]->Enter();
	}
}
#pragma code_seg()
