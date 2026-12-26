#include <vector>
#include <list>
#include <hash_set>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant;
class cIGZMessageTarget2;
class cISC4Advice
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual uint32_t GetGUID();                          // +0x28
};
class cISC4CitySituationAdvice : public cIGZUnknown
{
public:
	virtual cISC4Advice *AsAdvice();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const std::vector<uint32_t> &GetAutomataGroups();   // +0x30
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual bool IsGroupRelevant(std::vector<uint32_t> &groups);   // +0xd8
};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();                 // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void Remove(bool unknown);                   // +0x34
};
struct AutomatonHash { size_t operator()(const cISC4Automaton *automaton) const { return (size_t)automaton; } };
typedef std::hash_set<cISC4Automaton *, AutomatonHash> AutomatonSet;

// Base of the vehicle, pedestrian and other automata managers.
class cISC4AutomataManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void ReleaseAutomatonSet(AutomatonSet &automata);   // +0x84
};

struct cSituationEntry
{
	cRZAutoRefCount<cISC4CitySituationAdvice> situation;
	cRZAutoRefCount<cISC4Automaton> automaton;
	int viewID;
};

class cSC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual bool InitiateSituationByGuid(uint32_t guid, bool forOccupant, uint32_t automataGroup);   // +0x54
	virtual bool InitiateSituationForOccupant(cISC4Occupant *occupant, cISC4CitySituationAdvice *situation);   // +0x58
	virtual bool InitiateSituationByAutomataGroup(uint32_t automataGroup, bool forOccupant, bool createAutomaton);   // +0x5c
	virtual bool StartJoyride(cISC4Automaton *automaton, bool unknown, cIGZMessageTarget2 *target);   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual bool InitiateSituation(cISC4CitySituationAdvice *situation, cISC4Automaton *automaton, bool unknown);   // +0x90
	virtual void ActivateSituation();                    // +0x94

private:
	bool GetInstancesOfGroup(std::vector<uint32_t> &groups, AutomatonSet &instances);   // 0x00525640
	bool CanPlayerDrive(cISC4Automaton *automaton);      // 0x005245F0
	cISC4Automaton *CreateAutomatonForPlayerDrive(std::vector<uint32_t> &groups);       // 0x005292F0

	char pad_0x04[0x9f8 - 4];
	std::vector<cISC4AutomataManager *> mAutomataManagers;     // +0x9F8
	std::list<cSituationEntry> mSituations;                    // +0xA04

};

#pragma code_seg(".text$0052AB00")
bool cSC4CitySituationManager::InitiateSituationByAutomataGroup(uint32_t automataGroup, bool forOccupant, bool createAutomaton)
{
	bool result = false;
	std::vector<uint32_t> groups;
	groups.push_back(automataGroup);
	cISC4CitySituationAdvice *situation = 0;
	for (std::list<cSituationEntry>::reverse_iterator it = mSituations.rbegin(), last = mSituations.rend(); it != last; ++it)
	{
		cSituationEntry &entry = *it;
		if (entry.situation && entry.situation->IsGroupRelevant(groups))
		{
			situation = entry.situation;
			break;
		}
	}
	if (situation)
		result = InitiateSituationByGuid(situation->AsAdvice()->GetGUID(), forOccupant, automataGroup);
	else if (createAutomaton)
	{
		cRZAutoRefCount<cISC4Automaton> automaton;
		AutomatonSet automata(100);
		if (GetInstancesOfGroup(groups, automata))
		{
			AutomatonSet::iterator it;
			for (it = automata.begin(); it != automata.end(); ++it)
			{
				cISC4Automaton *candidate = *it;
				if (candidate && CanPlayerDrive(candidate))
				{
					automaton = candidate;
					break;
				}
			}
			mAutomataManagers[0]->ReleaseAutomatonSet(automata);
		}
		if (!automaton)
			automaton = CreateAutomatonForPlayerDrive(groups);
		if (automaton)
		{
			StartJoyride(automaton, true, 0);
			result = true;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
