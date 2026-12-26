#include <hash_set>
#include <list>
struct cISC4Automaton
{
	virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release();
};
struct cISC4CitySituationAdvice
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual bool IsAutomatonRelevant(cISC4Automaton *automaton);          // +0xd4
};
struct AutomatonRef
{
	AutomatonRef(const AutomatonRef &other);
	~AutomatonRef();
	AutomatonRef &operator=(cISC4Automaton *other);             // 0x5447B0
	void Reset()
	{
		if (p)
		{
			cISC4Automaton *old = p;
			p = 0;
			old->Release();
		}
	}
	operator cISC4Automaton *() const { return p; }
	cISC4Automaton *p;
};
struct tTrackedAutomaton
{
	cISC4CitySituationAdvice *advice;
	AutomatonRef automaton;
	int indicator;
	bool operator<(const tTrackedAutomaton &other) const;       // 0x524A50
};
struct AutomatonHash { size_t operator()(const cISC4Automaton *automaton) const { return (size_t)automaton; } };
class cSC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual unsigned char GetMaxCSI();                          // +0x6c
	char pad_0x004[0xa04 - 4];
	std::list<tTrackedAutomaton> slots;                         // +0xa04
	std::hash_set<cISC4Automaton *, AutomatonHash> trackedAutomata;   // +0xa08
	bool CanPlayerDrive(cISC4Automaton *automaton);             // 0x5245F0
	void TrackAutomaton(cISC4Automaton *automaton, int *indicator, bool track);   // 0x528ED0
	void HandleInsertAutomaton(cISC4Automaton *automaton);
};
#pragma code_seg(".text$005291C0")
void cSC4CitySituationManager::HandleInsertAutomaton(cISC4Automaton *automaton)
{
	if (!CanPlayerDrive(automaton))
		return;
	unsigned int isTracked = trackedAutomata.count(automaton);
	unsigned char maxCount = GetMaxCSI();
	unsigned int used = 0;
	std::list<tTrackedAutomaton>::iterator end = slots.end();
	for (std::list<tTrackedAutomaton>::iterator it = slots.begin(); it != end; ++it)
	{
		tTrackedAutomaton &slot = *it;
		if (slot.automaton == automaton)
			return;
		if (slot.automaton)
		{
			used++;
			if (used >= maxCount)
				return;
		}
		if (!slot.automaton && slot.advice->IsAutomatonRelevant(automaton))
		{
			if (!isTracked)
			{
				TrackAutomaton(automaton, &slot.indicator, true);
				slot.automaton = automaton;
				return;
			}
			std::list<tTrackedAutomaton>::iterator next = it;
			for (++next; next != end; ++next)
			{
				tTrackedAutomaton &other = *next;
				if (other.automaton == automaton && other < slot)
				{
					slot.automaton = automaton;
					slot.indicator = other.indicator;
					other.automaton.Reset();
					other.indicator = 0;
					return;
				}
			}
			return;
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
