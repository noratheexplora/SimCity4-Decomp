#include <vector>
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
class cISC4CitySituationAdvice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const std::vector<uint32_t> &GetAutomataGroups();   // +0x30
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
class cISC4Advisor : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cIGZUnknown *GetAdviceByGUID(uint32_t guid);   // +0x30
};
class cISC4AdvisorSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4Advisor *GetAdvisor(int id);            // +0x1c
};
extern cISC4AdvisorSystem *gAdvisorSystem;              // 0x00B43D34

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

class cSC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual bool InitiateSituationByGuid(uint32_t guid, bool forOccupant, uint32_t automataGroup);   // +0x54
	virtual bool InitiateSituationForOccupant(cISC4Occupant *occupant, cISC4CitySituationAdvice *situation);   // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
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
};

#pragma code_seg(".text$0052A8B0")
bool cSC4CitySituationManager::InitiateSituationByGuid(uint32_t guid, bool forOccupant, uint32_t automataGroup)
{
	cRZAutoRefCount<cISC4CitySituationAdvice> situation;
	bool result = false;
	cISC4Advisor *advisor = gAdvisorSystem->GetAdvisor(0x1d);
	if (advisor)
	{
		cIGZUnknown *advice = advisor->GetAdviceByGUID(guid);
		if (advice && advice->QueryInterface(0x6beb1e8a, situation.AsPPVoid()))
		{
			std::vector<uint32_t> groups;
			if (automataGroup == 0)
				groups = situation->GetAutomataGroups();
			else
				groups.push_back(automataGroup);
			AutomatonSet automata(100);
			if (GetInstancesOfGroup(groups, automata))
			{
				AutomatonSet::iterator it;
				for (it = automata.begin(); it != automata.end(); ++it)
				{
					cISC4Automaton *automaton = *it;
					if (CanPlayerDrive(automaton))
					{
						if (forOccupant)
						{
							if (InitiateSituationForOccupant(automaton->AsOccupant(), situation))
							{
								result = true;
								break;
							}
						}
						else if (InitiateSituation(situation, automaton, false))
						{
							ActivateSituation();
							result = true;
							break;
						}
					}
				}
				mAutomataManagers[0]->ReleaseAutomatonSet(automata);
			}
			if (!result)
			{
				cRZAutoRefCount<cISC4Automaton> automaton(CreateAutomatonForPlayerDrive(groups));
				if (automaton)
				{
					if (forOccupant)
						result = InitiateSituationForOccupant(automaton->AsOccupant(), situation);
					else if (InitiateSituation(situation, automaton, false))
					{
						result = true;
						ActivateSituation();
					}
					if (!result)
						automaton->Remove(false);
				}
				else
					InitiateSituation(situation, 0, true);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft (dec/sub12041011_0052A8B0_nm.cpp) passes the situation to slot +0x14 of the automaton; AsOccupant() takes no argument, the situation is the second argument of InitiateSituationForOccupant (+0x58)
