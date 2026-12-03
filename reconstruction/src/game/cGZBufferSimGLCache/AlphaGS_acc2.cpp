// Small members of a framework class around 0x990D90 (names inferred)
typedef unsigned int uint32_t;

struct DisplayIf
{
	virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4(); virtual void S5();
	virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11();
	virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17();
	virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23();
	virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
	virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35();
	
	virtual uint32_t Slot36();   // slot 36 (+0x90)
};

class GZCls990b
{
public:
	bool CheckChanged990D90();
	void SetDirty990DC0();
	bool Differs990EA0();
	char pad[0x10];
	DisplayIf *display;   // +0x10
	uint32_t *begin, *end;   // +0x14, +0x18
	char pad1c[0x5c - 0x1c];
	bool dirty;   // +0x5c
	char pad5d[3];
	uint32_t last;   // +0x60
};

#pragma code_seg(".text$00990D90")
bool GZCls990b::CheckChanged990D90()
{
	if (!dirty)
	{
		if (display->Slot36() != last)
			dirty = true;
	}
	return dirty;
}
#pragma code_seg(".text$00990DC0")
void GZCls990b::SetDirty990DC0() { dirty = true; }
#pragma code_seg(".text$00990EA0")
bool GZCls990b::Differs990EA0() { return begin != end; }
#pragma code_seg()
