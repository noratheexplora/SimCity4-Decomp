// occupants that count as obstacles (called from 0x584BB0)
class cISC4Flammable { public: virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cISCPropertyHolder { public: virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); virtual bool HasProperty(unsigned long id); };
class cISC4Occupant
{
public:
	virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();
};
struct cAutoRef
{
	cISC4Flammable *mPtr;
	cAutoRef() : mPtr(0) {}
	cAutoRef(const cAutoRef &other);
	~cAutoRef() { if (mPtr) mPtr->Release(); }
	operator cISC4Flammable *() const { return mPtr; }
};
cAutoRef __cdecl GetOccupantAs(cISC4Occupant *occupant, unsigned long id, int kind);        // 0x48FF50
bool __cdecl GetBoolProperty(cISCPropertyHolder *properties, unsigned long id, bool *value); // 0x5FD390
struct cSC4ObstacleFilter { static bool __cdecl IsObstacle(cISC4Occupant *occupant); };
#pragma code_seg(".text$00583B10")
bool __cdecl cSC4ObstacleFilter::IsObstacle(cISC4Occupant *occupant)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	if (!properties)
		return false;
	if (properties->HasProperty(0x029244db))
		return false;
	if (!properties->HasProperty(0x27812821) && !properties->HasProperty(0x27812820) && !properties->HasProperty(0x27812822)
		&& !properties->HasProperty(0x27812823) && !properties->HasProperty(0x27812824))
		return false;
	bool isFlammable = GetOccupantAs(occupant, 0x87dda3a9, 0) != 0;
	if (!isFlammable)
	{
		bool flag;
		if (!GetBoolProperty(properties, 0x8a5e5db8, &flag) || !flag)
			return false;
	}
	bool value;
	if (GetBoolProperty(properties, 0x029244db, &value) && value)
		return false;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
