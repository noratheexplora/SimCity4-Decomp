struct cSC4Occupant { virtual void q0(); bool QueryInterface(unsigned id, void **pp); };
struct cISC4BuildingOccupant { virtual bool QueryInterface(unsigned id, void **pp); virtual unsigned AddRef(); };
struct cSC4BuildingOccupant : public cISC4BuildingOccupant, public cSC4Occupant {
	virtual bool QueryInterface(unsigned id, void **pp);
	virtual unsigned AddRef();
};
#pragma code_seg(".text$004587D0")
bool cSC4BuildingOccupant::QueryInterface(unsigned id, void **pp)
{
	if (id != 0x87dda3a9) return cSC4Occupant::QueryInterface(id, pp);
	*pp = this; AddRef(); return true;
}
struct cSC4View3DWin {
	char pad[0x328]; float x0, x1; bool scrolling; char pad2[8]; bool f339;
	void SetScrolling(bool, float, float);
	void DoScrollBegin(); void DoScrollEnd();
};
#pragma code_seg()
