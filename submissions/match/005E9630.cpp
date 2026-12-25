class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long riid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
class cISCPropertyHolder;

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();             // +0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(unsigned long group);          // +0x58
};

class cSC4DefaultOccupantFilter : public cIGZUnknown            // vtable 0x00A87FC0
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0C
	virtual void vfn_0x10();
	virtual bool IsPropertyHolderIncluded(cISCPropertyHolder *holder);   // +0x14
};

// the occupant groups that the default filter leaves out
inline bool IsInExcludedGroup(cISC4Occupant *occupant)
{
	return occupant->IsOccupantGroup(0x4217) || occupant->IsOccupantGroup(0x4208) || occupant->IsOccupantGroup(0x421d);
}

#pragma code_seg(".text$005E9630")
bool cSC4DefaultOccupantFilter::IsOccupantIncluded(cISC4Occupant *occupant)
{
	bool included = true;
	cIGZUnknown *first;
	if (occupant->QueryInterface(0x4a10afc2, reinterpret_cast<void **>(&first)))
	{
		included = false;
		first->Release();
	}
	cIGZUnknown *second;
	if (occupant->QueryInterface(0x8a139184, reinterpret_cast<void **>(&second)))
	{
		included = false;
		second->Release();
	}
	if (IsInExcludedGroup(occupant))
		included = false;
	else if (included)
		included = IsPropertyHolderIncluded(occupant->AsPropertyHolder());
	return included;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
