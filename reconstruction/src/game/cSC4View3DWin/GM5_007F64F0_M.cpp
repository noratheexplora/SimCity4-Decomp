struct cSC4Occupant { virtual void q0(); bool QueryInterface(unsigned id, void **pp); };
struct cISC4BuildingOccupant { virtual bool QueryInterface(unsigned id, void **pp); virtual unsigned AddRef(); };
struct cSC4BuildingOccupant : public cISC4BuildingOccupant, public cSC4Occupant {
	virtual bool QueryInterface(unsigned id, void **pp);
	virtual unsigned AddRef();
};
struct cSC4View3DWin {
	char pad[0x328]; float x0, x1; bool scrolling; char pad2[8]; bool f339;
	void SetScrolling(bool, float, float);
	void DoScrollBegin(); void DoScrollEnd();
};
#pragma code_seg(".text$007F64F0")
void cSC4View3DWin::SetScrolling(bool on, float a, float b)
{
	if (!scrolling && on) DoScrollBegin();
	else if (!on && scrolling) DoScrollEnd();
	scrolling = on; x0 = a; x1 = b; f339 = false;
}
#pragma code_seg()
