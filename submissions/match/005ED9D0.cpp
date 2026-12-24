typedef unsigned long uint32_t;

class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(bool);   // called when the flag is set
	virtual void vfn_0x10(bool);   // called when the flag is cleared
};

class cSC4Occupant
{
public:
	void SetAllFlags(uint32_t flags);   // 0x005E8B90

protected:
	char pad_0x00[0x2f];
	unsigned char mFlags;               // +0x2f
	char pad_0x30[0x30];
};

class cSC4PropOccupantVisualEffect : public cSC4Occupant
{
public:
	void SetAllFlags(uint32_t flags);

private:
	cISC4VisualEffect *mEffect;         // +0x60
	char pad_0x64[0x20];
	bool mActive;                       // +0x84
	bool mFirst;                        // +0x85, cleared after the first call
};

#pragma code_seg(".text$005ED9D0")
void cSC4PropOccupantVisualEffect::SetAllFlags(uint32_t flags)
{
	if (mEffect && mActive && ((mFlags ^ flags) & 2))
	{
		if (flags & 2)
		{
			if (mFirst)
				mEffect->vfn_0x0c(false);
			else
				mEffect->vfn_0x0c(true);
			mFirst = false;
		}
		else
			mEffect->vfn_0x10(true);
	}
	cSC4Occupant::SetAllFlags(flags);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
