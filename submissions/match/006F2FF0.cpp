//@@block 006F2FF0
// cSC4PropDeveloper::HandleRemoveOccupant: takes a removed prop out of the developer's lists (counterpart of 0x006F3B70).
#include <algorithm>
#include <hash_map>
#include <list>
#include <vector>
#include "gzcom.h"

class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id) = 0;   // +0x0c
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual cISCPropertyHolder *AsPropertyHolder() = 0;   // +0x18
};

class cISC4PropOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual uint32_t GetPropType() = 0;          // +0x1c
};

// (city situation tests, id 0xfa47b3f9; name as in the matched 0x006F3B70)
class cISC4PropConditionManager : public cIGZUnknown
{
};

class cISC4Application : public cIGZUnknown
{
};
extern cISC4Application *DAT_00b43dc8;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint8_t &value);         // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, unsigned long &value);   // 0x005FD480

typedef std::list<cISC4PropOccupant *> PropList;
typedef std::hash_map<unsigned long, PropList> PropMap;

class cSC4PropDeveloper
{
public:
	void HandleRemoveOccupant(cISC4Occupant *occupant);

private:
	uint8_t pad_0x000[0xa20];
	std::vector<cISC4PropOccupant *> switchedProps;   // +0xa20
	uint8_t pad_0xa2c[0xa48 - 0xa2c];
	PropMap conditionalProps;                         // +0xa48
	PropList datedProps;                              // +0xa5c
	PropList timedProps;                              // +0xa60
	PropList gridProps;                               // +0xa64
	bool field_0xa68;
	PropList otherProps;                              // +0xa6c
};

#pragma code_seg(".text$006F2FF0")
void cSC4PropDeveloper::HandleRemoveOccupant(cISC4Occupant *occupant)
{
	if (occupant->AsPropertyHolder()->HasProperty(0x29244db))
		return;

	uint8_t switched;
	if (GetPropertyValue(occupant->AsPropertyHolder(), 0x49c9c93c, switched) && switched == 1)
	{
		cISC4PropOccupant *switchedProp;
		if (occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&switchedProp)))
		{
			for (std::vector<cISC4PropOccupant *>::iterator it = switchedProps.begin(); it != switchedProps.end(); ++it)
			{
				if (*it == switchedProp)
				{
					switchedProps.erase(it);
					switchedProp->Release();
					break;
				}
			}
			switchedProp->Release();
		}
	}

	cISC4PropOccupant *prop = 0;
	if (occupant->QueryInterface(0xe9793a65, reinterpret_cast<void **>(&prop)))
	{

		unsigned long conditionID;
		if (GetPropertyValue(occupant->AsPropertyHolder(), 0x6a3fcc37, conditionID) && conditionID != 0)
		{
			cISC4PropConditionManager *conditions = 0;
			if (DAT_00b43dc8 && DAT_00b43dc8->QueryInterface(0xfa47b3f9, reinterpret_cast<void **>(&conditions)))
			{
				PropMap::iterator entry = conditionalProps.find(conditionID);
				if (entry != conditionalProps.end())
				{
					PropList &props = entry->second;
					PropList::iterator it = std::find(props.begin(), props.end(), prop);
					if (it != props.end())
					{
						props.erase(it);
						prop->Release();
						if (props.empty())
							conditionalProps.erase(entry);
					}
				}
				conditions->Release();
			}
		}

		cISCPropertyHolder *properties = occupant->AsPropertyHolder();
		if (properties->HasProperty(0x4a149631))
		{
			PropList::iterator it = std::find(timedProps.begin(), timedProps.end(), prop);
			if (it != timedProps.end())
			{
				PropList::iterator next = it;
				if (++next != timedProps.end())
					*it = timedProps.back();   // the last entry takes its place
				timedProps.pop_back();
				prop->Release();
			}
		}
		if (properties->HasProperty(0xa751675))
		{
			PropList::iterator it = std::find(datedProps.begin(), datedProps.end(), prop);
			if (it != datedProps.end())
			{
				PropList::iterator next = it;
				if (++next != datedProps.end())
					*it = datedProps.back();   // the last entry takes its place
				datedProps.pop_back();
				prop->Release();
			}
		}
		if (properties->HasProperty(0x6a959e71))
		{
			PropList::iterator it = std::find(gridProps.begin(), gridProps.end(), prop);
			if (it != gridProps.end())
			{
				PropList::iterator next = it;
				if (++next != gridProps.end())
					*it = gridProps.back();   // the last entry takes its place
				gridProps.pop_back();
				prop->Release();
			}
		}

		uint32_t type = prop->GetPropType();
		if (type == 0xab72fbb3 || type == 0xcb79919b)
			otherProps.remove(prop);
		prop->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
