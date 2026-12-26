#include <hash_map>
#include <list>
#include <vector>
extern float DAT_00b4a5b8;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct cIGZVariant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual unsigned GetCount();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual unsigned *GetUint32Array();   // +0x124
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual unsigned char *GetUint8Array();   // +0x17c
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual float *GetFloatArray();   // +0x1bc
};
struct cISCProperty
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();   // +0x14
};
struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(unsigned id);   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(unsigned id);   // +0x24
};
struct cISC4Occupant
{
	virtual bool QueryInterface(unsigned iid, void **object);   // +0x00
	virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
struct cISC4PropOccupant
{
	virtual void vfn_0x00();
	virtual void AddRef();   // +0x04
	virtual void Release();   // +0x08
	virtual cISC4Occupant *AsOccupant();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned GetPropType();   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetState(int state);   // +0x2c
	virtual int GetState();   // +0x30
	virtual void SetTimeOfDayRange(float start, float end);   // +0x34
	virtual void vfn_0x38();
	virtual void SetSimulatorDateRange(unsigned start, unsigned interval, unsigned char duration, unsigned char offset);   // +0x3c
	virtual void vfn_0x40();
	virtual void SetRandomChance(unsigned char percent);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void SetPropTimerState(int condition, bool met);   // +0x54
};
struct cISC4View3DWin
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual void Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual bool GetGlobalEffectTriggerState(unsigned id);   // +0xb8
};
struct cIGZWin { virtual bool QueryInterface(unsigned iid, void **object); };
struct cISC4ZoneGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool IsCellSet(int x, int z);   // +0x94
};
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned id, unsigned char &value);   // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned id, unsigned long &value);        // 0x005FD480
bool GetPropertyFlag(cISCPropertyHolder *holder, unsigned id, bool &value);             // 0x005FD390
extern cIGZWin *gApplication;           // 0x00B43DC8
typedef std::list<cISC4PropOccupant *> PropList;
typedef std::hash_map<unsigned long, PropList> PropMap;
struct cSC4PropDeveloper
{
	char pad_0x0[0xa18];
	cISC4ZoneGrid *grid;                         // +0xa18
	char pad_0xa1c[4];
	std::vector<cISC4PropOccupant *> switchedProps;   // +0xa20
	char pad_0xa2c[0xa3c - 0xa2c];
	unsigned char switchedOn;                         // +0xa3c
	char pad_0xa3d[0xa48 - 0xa3d];
	PropMap conditionalProps;                    // +0xa48
	PropList datedProps;                         // +0xa5c
	PropList timedProps;                         // +0xa60
	PropList gridProps;                          // +0xa64
	bool field_0xa68;
	PropList otherProps;                         // +0xa6c
	void HandleInsertOccupant(cISC4Occupant *occupant);
};
#pragma code_seg(".text$006F3B70")
void cSC4PropDeveloper::HandleInsertOccupant(cISC4Occupant *occupant)
{
	cISCPropertyHolder *properties = occupant->AsPropertyHolder();
	if (properties->HasProperty(0x29244db))
		return;
	unsigned char switched;
	if (GetPropertyValue(properties, 0x49c9c93c, switched) && switched == 1)
	{
		cISC4PropOccupant *switchedProp;
		if (occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&switchedProp)))
		{
			switchedProps.push_back(switchedProp);
			int state = static_cast<bool>(switchedOn);   // a bool widened to int (setne dl; movzx ebp,dl at 0x6F3BFA)
			if (switchedProp->GetState() != state)
			{
				if (state == 1)
				{
					cS3DVector3 position;
					occupant->GetPosition(&position);
					if (grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f)))
						switchedProp->SetState(1);
				}
				else
					switchedProp->SetState(state);
			}
		}
	}
	cISC4PropOccupant *prop = 0;
	if (!occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&prop)))
		return;
	if (properties->HasProperty(0x6a3fcc37) || properties->HasProperty(0x4a149631)
		|| properties->HasProperty(0xa751675) || properties->HasProperty(0x6a959e71))
	{
		prop->SetState(1);
		unsigned char chance = 100;
		GetPropertyValue(properties, 0x4a751ad5, chance);
		prop->SetRandomChance(chance);
		unsigned long conditionID;
		if (GetPropertyValue(properties, 0x6a3fcc37, conditionID) && conditionID != 0)
		{
			cISC4View3DWin *conditions = 0;
			if (gApplication && gApplication->QueryInterface(0xfa47b3f9, reinterpret_cast<void **>(&conditions)))
			{
				PropMap::iterator it = conditionalProps.find(conditionID);
				if (it == conditionalProps.end())
				{
					std::pair<PropMap::iterator, bool> inserted = conditionalProps.insert(PropMap::value_type(conditionID, PropList()));
					it = inserted.first;
				}
				if (it != conditionalProps.end())
				{
					(*it).second.push_back(prop);
					prop->AddRef();
					bool met = conditions->GetGlobalEffectTriggerState(conditionID);
					prop->SetPropTimerState(4, met);
				}
				conditions->Release();
			}
		}
		else
			prop->SetPropTimerState(4, true);
		cISCProperty *property = properties->GetProperty(0x4a149631);
		if (property)
		{
			cIGZVariant *value = property->GetPropertyValue();
			float *times = value->GetFloatArray();
			if (value->GetCount() >= 2 && times[0] != times[1])
			{
				timedProps.push_back(prop);
				prop->AddRef();
				prop->SetTimeOfDayRange(times[0], times[1]);
			}
		}
		else
			prop->SetPropTimerState(1, true);
		property = properties->GetProperty(0xa751675);
		if (property)
		{
			unsigned startDate = *property->GetPropertyValue()->GetUint32Array();
			unsigned char duration = 0;
			unsigned char offset = 0;
			unsigned long interval = 1;
			property = properties->GetProperty(0xca7515cc);
			if (property)
			{
				cIGZVariant *value = property->GetPropertyValue();
				unsigned char *bytes = value->GetUint8Array();
				if (value->GetCount() >= 2)
				{
					duration = bytes[0];
					offset = bytes[1];
				}
			}
			GetPropertyValue(properties, 0x4a764564, interval);
			prop->SetSimulatorDateRange(startDate, interval, duration, offset);
			datedProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetPropTimerState(2, true);
		bool usesGrid = false;
		GetPropertyFlag(properties, 0x6a959e71, usesGrid);
		if (usesGrid)
		{
			cS3DVector3 position(DAT_00b4a5b8, DAT_00b4a5b8, DAT_00b4a5b8);
			prop->AsOccupant()->GetPosition(&position);
			bool met = grid && grid->IsCellSet((int)(position.x * 0.0625f), (int)(position.z * 0.0625f));
			prop->SetPropTimerState(8, met);
			gridProps.push_back(prop);
			prop->AddRef();
		}
		else
			prop->SetPropTimerState(8, true);
	}
	unsigned type = prop->GetPropType();
	if (type == 0xab72fbb3 || type == 0xcb79919b)
		otherProps.push_back(prop);
	prop->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
