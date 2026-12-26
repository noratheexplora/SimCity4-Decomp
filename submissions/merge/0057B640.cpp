// cSC4DisasterInstanceFire::RemoveFire (class name from the vtables): stops the effect of a fire occupant, hands it to
// another fire of the same kind if there is one, and takes the occupant out of the city and out of the fire list.
#include <list>
#include <set>
#include <stddef.h>
#include "cRZAutoRefCount.h"
#define SC4_ASSERT(c) typedef char sc4_assert_[(c) ? 1 : -1]
// codegen-only: the header's body (integrated 0x0046FAB0) kept out of line, because the original calls it here; without
// noinline cl expands it and the registers of the whole function change.
#pragma code_seg(".text$0046FAB0")
template <> __declspec(noinline) std::set<unsigned long>::size_type
std::_Rb_tree<unsigned long, unsigned long, std::_Identity<unsigned long>, std::less<unsigned long>, std::allocator<unsigned long> >::erase(const unsigned long &key)
{
	std::pair<iterator, iterator> range = equal_range(key);
	size_type count = std::distance(range.first, range.second);
	erase(range.first, range.second);
	return count;
}
#pragma code_seg()
class cISC4Occupant
{
public:
	virtual void vfn_0x00();
};
class cISC4FireOccupant
{
public:
	virtual bool QueryInterface(unsigned long riid, void **ppvObj);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual unsigned long GetTarget();              // +0x14, name inferred
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual unsigned long GetFamily();            // +0x34, name inferred
};
class cSC4FireOccupant : public cISC4FireOccupant, public cISC4Occupant
{
public:
	// inferred: the binary passes this + 4 without the null test of a pointer conversion
	cISC4Occupant *AsOccupant() { return this; }
};
class cISC4DisasterLayer                                          // name inferred
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void RegisterDisasterLocation(void *owner, int, int, unsigned long effectID, int, int);   // +0x34, name inferred
	virtual void vfn_0x38();
	virtual bool UnregisterDisasterLocationByOccupant(void *owner, unsigned long effectID);   // +0x3C, name inferred
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual cISC4DisasterLayer *GetDisasterLayer();   // +0x120, name inferred
};
extern cISC4City *gCity;                                          // 0xB43CEC
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void RemoveOccupant(cISC4Occupant *occupant, int, int);   // +0x54, name inferred
};
extern cISC4OccupantManager *gOccupantManager;                    // 0xB43D0C
class cSC4DisasterInstanceFire
{
public:
	bool RemoveFire(cSC4FireOccupant *fire);
	void FUN_00579500(cISC4Occupant *occupant, bool);
	char pad_0x00[0xc];
	char effectOwner[0xb8];                           // +0x0C, type unknown
	unsigned char field_0xc4;
	char pad_0xc5[0xe0 - 0xc5];
	std::list<cRZAutoRefCount<cSC4FireOccupant> > fires;   // +0xE0
	char pad_0xe4[0xf0 - 0xe4];
	std::set<unsigned long> activeKinds;              // +0xF0
};
SC4_ASSERT(offsetof(cSC4DisasterInstanceFire, activeKinds) == 0xf0);
#pragma code_seg(".text$0057B640")
bool cSC4DisasterInstanceFire::RemoveFire(cSC4FireOccupant *fire)
{
	typedef std::list<cRZAutoRefCount<cSC4FireOccupant> > FireList;
	FireList::iterator end = fires.end();
	for (FireList::iterator it = fires.begin(); it != end; ++it)
	{
		if (*it == fire)
		{
			FUN_00579500(fire, false);
			if (gCity->GetDisasterLayer()->UnregisterDisasterLocationByOccupant(effectOwner, fire->GetTarget()))
			{
				unsigned long kind = fire->GetFamily();
				FireList::iterator other = fires.begin();
				for (; other != end; ++other)
				{
					cSC4FireOccupant *candidate = *other;
					if (candidate != fire && candidate->GetFamily() == kind)
					{
						gCity->GetDisasterLayer()->RegisterDisasterLocation(effectOwner, 0, 0, candidate->GetTarget(), field_0xc4, 0);
						break;
					}
				}
				if (other == end)
					activeKinds.erase(kind);
			}
			gOccupantManager->RemoveOccupant(fire->AsOccupant(), 1, 0);
			fires.erase(it);
			break;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/GM1730_0046FAB0_M.cpp
// merge-vas: 0057B640
