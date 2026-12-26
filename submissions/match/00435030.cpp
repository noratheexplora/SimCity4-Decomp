// cSC4MySim (0x431xxx to 0x435xxx, class from the neighbours in this area): takes over a location. Member and method names inferred.

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

class cMySimLocation
{
public:
	bool IsValid();                                  // 0x00434F90
	void CopyFrom(const cMySimLocation *source);     // 0x00425F80

	char pad_0x00[0x1c];
	bool field_0x1c;
	bool field_0x1d;
};

struct cMySimOccupantRef
{
	bool IsAt(const cMySimLocation *location);       // 0x00431640
	void Reset()
	{
		if (object)
		{
			cIGZUnknown *old = object;
			object = 0;
			old->Release();
		}
	}
	cIGZUnknown *object;
};

class cSC4MySim
{
public:
	bool SetLocation(cMySimLocation *location);
	void NotifyFlagsChanged(unsigned int message, unsigned int oldFlags, unsigned int newFlags, int data);   // 0x00431A30

private:
	char pad_0x00[0x34];
	int mChangeCount;                                // +0x34
	char pad_0x38[0x48 - 0x38];
	unsigned int mFlags;                             // +0x48
	char pad_0x4c[0x5c - 0x4c];
	cMySimOccupantRef mOccupant;                     // +0x5c
	char pad_0x60[0x84 - 0x60];
	cMySimLocation mLocation;                        // +0x84
};

#pragma code_seg(".text$00435030")
bool cSC4MySim::SetLocation(cMySimLocation *location)
{
	bool usable = location->IsValid() && location->field_0x1c && !location->field_0x1d;
	if (usable)
	{
		if (mOccupant.IsAt(&mLocation))
			mOccupant.Reset();
		mLocation.CopyFrom(location);
		mChangeCount++;
	}
	unsigned int oldFlags = mFlags;
	if (usable)
		mFlags |= 0x80;
	else
		mFlags &= ~0x80u;
	if (oldFlags != mFlags)
	{
		NotifyFlagsChanged(0x4bb2d020, oldFlags, mFlags, 0);
		mChangeCount++;
	}
	return usable;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
