#include <list>
#include <vector>
#include <hash_set>

#define SLOT_0052A650(n) virtual void vfn_##n();
#define SLOT4_0052A650(n) SLOT_0052A650(n##0) SLOT_0052A650(n##4) SLOT_0052A650(n##8) SLOT_0052A650(n##c)
class cISC4Situation_0052A650
{
public:
	virtual bool QueryInterface(unsigned id, void **object);
	virtual unsigned AddRef();
	virtual unsigned Release();
	SLOT_0052A650(0x0c) SLOT4_0052A650(0x1) SLOT4_0052A650(0x2)
	virtual int GetAutomatonGroup();              // +0x30
};

class cISC4Automaton_0052A650
{
public:
	virtual bool QueryInterface(unsigned id, void **object);
	virtual unsigned AddRef();
	virtual unsigned Release();
	SLOT_0052A650(0x0c) SLOT4_0052A650(0x1) SLOT4_0052A650(0x2) SLOT4_0052A650(0x3) SLOT4_0052A650(0x4) SLOT4_0052A650(0x5) SLOT4_0052A650(0x6) SLOT_0052A650(0x70) SLOT_0052A650(0x74) SLOT_0052A650(0x78)
	virtual bool CheckAutomataFlag(unsigned flag);         // +0x7c
	SLOT4_0052A650(0x8) SLOT4_0052A650(0x9) SLOT4_0052A650(0xa) SLOT4_0052A650(0xb) SLOT4_0052A650(0xc) SLOT4_0052A650(0xd) SLOT_0052A650(0xe0) SLOT_0052A650(0xe4) SLOT_0052A650(0xe8)
	virtual int GetBehavior();
};

struct cPointerHash_0052A650
{
	size_t operator()(cISC4Automaton_0052A650 *automaton) const { return reinterpret_cast<size_t>(automaton); }
};
typedef std::hash_set<cISC4Automaton_0052A650 *, cPointerHash_0052A650> cAutomatonSet_0052A650;

class cISC4VehicleManager_0052A650   // TODO(layout): only one slot is known
{
public:
	SLOT4_0052A650(0x0) SLOT4_0052A650(0x1) SLOT4_0052A650(0x2) SLOT4_0052A650(0x3) SLOT4_0052A650(0x4) SLOT4_0052A650(0x5) SLOT4_0052A650(0x6) SLOT4_0052A650(0x7) SLOT_0052A650(0x80)
	virtual void ReleaseAutomatonSet(cAutomatonSet_0052A650 &automata);   // +0x84
};
extern cISC4VehicleManager_0052A650 *gVehicleManager_0052A650;   // 0x00B43D44

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	// codegen-only: noinline copy of 0x0054DB10 (written from its asm), visible so cl knows the source is not changed
	__declspec(noinline) cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
		{
			T *old = p;
			T *object = other.p;
			if (object != old)
			{
				if (object)
					object->AddRef();
				p = object;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	void Clear()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
	}
	T *p;
};

struct cSituationEntry_0052A650
{
	cRZAutoRefCount<cISC4Situation_0052A650> situation;   // +0x00
	cRZAutoRefCount<cISC4Automaton_0052A650> automaton;     // +0x04
	int field_0x08;
	cSituationEntry_0052A650(cISC4Situation_0052A650 *situation);  // 0x00524A00
	bool operator==(const cSituationEntry_0052A650 &other) const { return situation.p == other.situation.p; }
};
typedef std::list<cSituationEntry_0052A650> cSituationList_0052A650;

class cSC4CitySituationManager_0052A650
{
public:
	SLOT4_0052A650(0x0) SLOT4_0052A650(0x1) SLOT4_0052A650(0x2) SLOT4_0052A650(0x3) SLOT4_0052A650(0x4) SLOT4_0052A650(0x5) SLOT_0052A650(0x60) SLOT_0052A650(0x64) SLOT_0052A650(0x68)
	virtual unsigned char GetMaxCSI_0052A650();   // +0x6c
	char pad_0x004[0xa00];
	cSituationList_0052A650 situations;                   // +0xa04
	cAutomatonSet_0052A650 automata;                      // +0xa08
	void TrackAutomaton_0052A650(cISC4Automaton_0052A650 *automaton, int &field_0x08, bool mark);       // 0x00528ED0
	bool GetAutomataInGroup_0052A650(int group, cAutomatonSet_0052A650 &automata);                 // 0x00525640
	// codegen-only: noinline body of 0x0052A1E0 (written from its asm, not byte-verified), visible so cl knows that the
	// address of the returned reference does not escape
	__declspec(noinline) cRZAutoRefCount<cISC4Automaton_0052A650> PickAutomaton_0052A650(cISC4Situation_0052A650 *situation)
	{
		cRZAutoRefCount<cISC4Automaton_0052A650> result;
		cAutomatonSet_0052A650 candidates_0052A650(100);
		GetAutomataInGroup_0052A650(situation->GetAutomatonGroup(), candidates_0052A650);
		for (cAutomatonSet_0052A650::iterator it = candidates_0052A650.begin(); it != candidates_0052A650.end(); ++it)
		{
			cISC4Automaton_0052A650 *automaton = *it;
			if (automaton && automaton->CheckAutomataFlag(2) && !automaton->CheckAutomataFlag(1) && !automaton->CheckAutomataFlag(0x8000000)
				&& !automaton->CheckAutomataFlag(0x10000000))
			{
				int type = automaton->GetBehavior();
				if (type != 0x34 && type != 0x14 && automata.count(automaton) == 0)
				{
					automaton->AddRef();
					result.p = automaton;
					break;
				}
			}
		}
		gVehicleManager_0052A650->ReleaseAutomatonSet(candidates_0052A650);
		return result;
	}
	void HandleSituationUntriggered(cISC4Situation_0052A650 *situation);
};
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$0052A650")
void cSC4CitySituationManager_0052A650::HandleSituationUntriggered(cISC4Situation_0052A650 *situation)
{
	if (!situation)
		return;
	cSituationList_0052A650::iterator found = std::find(situations.begin(), situations.end(), cSituationEntry_0052A650(situation));
	if (found != situations.end())
	{
		if (found->automaton.p)
		{
			TrackAutomaton_0052A650(found->automaton.p, found->field_0x08, false);
			found->automaton.Clear();
		}
		found->situation.Clear();
		situations.erase(found);
	}
	unsigned count = automata.size();
	unsigned char maxCount = GetMaxCSI_0052A650();
	cSituationList_0052A650::iterator end = situations.end();
	for (cSituationList_0052A650::iterator it = situations.begin(); it != end && count < maxCount; ++it)
	{
		if (it->situation.p != situation && !it->automaton.p)
		{
			cRZAutoRefCount<cISC4Automaton_0052A650> automaton = PickAutomaton_0052A650(it->situation.p);
			if (automaton.p)
			{
				TrackAutomaton_0052A650(automaton.p, it->field_0x08, true);
				it->automaton = automaton;
				++count;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
