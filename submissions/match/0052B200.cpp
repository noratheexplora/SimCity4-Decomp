// cSC4CitySituationManager::CreateTarget (0052B200): makes a new target for the current situation, by its script or as a new
// automaton of one of the target groups.
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

extern float gZeroF;                                 // 0x00B227E0
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gZeroF), y(gZeroF), z(gZeroF) {}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();
class cISC4GameDataRegistry;
// the Lua state of the simulation, slot names from the class table 0x00AC4148
class cISCLua : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual long GetTop();                           // +0x18
	virtual void SetTop(long top);                   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void PushNumber(double value);           // +0x7c
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void GetRef(long reference);             // +0xac
	virtual void NewTable();                         // +0xb0
	virtual void vfn_0xb4();
	virtual void SetTable(long index);               // +0xb8
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void CallProtected(long argumentCount, long resultCount);   // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual bool IsFunction(long index);             // +0x11c
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual cIGZUnknown *ToDataRegistryNode(cISC4GameDataRegistry *registry, long index);   // +0x130
};
class cGameDataRegistryPtr
{
public:
	cGameDataRegistryPtr() : registry(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xebe0e860, 0xe898ed03, (void **)&registry);
	}
	~cGameDataRegistryPtr();                         // 0x00424E70
	operator cISC4GameDataRegistry *() const { return registry; }

private:
	cISC4GameDataRegistry *registry;
};
class cIGZMessageTarget2;
class cISC4Occupant : public cIGZUnknown {};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();             // +0x14
};
class cISC4AutomataManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cISC4Automaton *CreateAutomaton(uint32_t group, const cS3DVector3 &position, uint32_t flags, const cGZPersistResourceKey &model,
		cIGZMessageTarget2 *target, unsigned char opacity, const cS3DVector3 *orientation);   // +0x3c
	virtual bool GetRandomCreationPoint(uint32_t group, const cS3DVector3 &center, float minDistance, float maxDistance, cS3DVector3 &point,
		uint32_t flags, cS3DVector3 *orientation);   // +0x40
};
class cISC4CitySituationAdvice : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetMinTargetDistance();            // +0x20
	virtual float GetMaxTargetDistance();            // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual const std::vector<uint32_t> &GetTargetGroups();     // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual const std::vector<uint32_t> &GetTargetSequence();   // +0x40
	virtual bool HasTargetSequence();                // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual int GetScriptTableRef();                 // +0x78
};
class cPositionSource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetPosition(cS3DVector3 *position); // +0x1c
};

// The game's STL takes resize's fill value by reference (0x006BDF10, body as in the matched 0x00484850); this build's STLport takes it by value.
// The body of 0x00529AF0 needs it: with a plain std::vector its bytes differ.
class cGroupVector : public std::vector<uint32_t>
{
public:
	using std::vector<uint32_t>::operator=;
	void resize(size_type count, const uint32_t &value = 0)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};

class cSC4CitySituationManager
{
public:
	cISC4Occupant *CreateTarget(bool makeCurrent);
	// 0x00524F00 (integrated, same bytes here). Inside the class, so that this file does not define it a second time.
	cISC4Occupant *CallTargetScriptFunction(int script, const std::vector<uint32_t> &groups)
	{
		cRZAutoRefCount<cISC4Occupant> result;
		if (advice)
		{
			long top = lua->GetTop();
			lua->GetRef(script);
			if (lua->IsFunction(-1))
			{
				lua->GetRef(advice->GetScriptTableRef());
				lua->NewTable();
				long table = lua->GetTop();
				for (std::vector<uint32_t>::const_iterator group = groups.begin(); group != groups.end(); ++group)
				{
					lua->PushNumber(*group);
					lua->SetTable(table);
				}
				lua->CallProtected(2, 1);
				cGameDataRegistryPtr registry;
				cIGZUnknown *node = lua->ToDataRegistryNode(registry, -1);
				if (node)
					node->QueryInterface(0x26bb767e, result.AsPPVoid());
			}
			lua->SetTop(top);
		}
		return result;
	}
	// 0x00529AF0 (integrated, same bytes here), likewise.
	void GetCurrentTargetGroups(cGroupVector &groups)
	{
		if (advice)
		{
			if (advice->HasTargetSequence())
			{
				const std::vector<uint32_t> &sequence = advice->GetTargetSequence();
				if (groupIndex >= sequence.size())
					groupIndex = 0;
				groups.resize(1);
				groups[0] = sequence[groupIndex];
			}
			else
				groups = advice->GetTargetGroups();
		}
	}
	void SetTarget(cISC4Occupant *target);                                          // 0x00528580

	char pad_0x000[0x24];
	cRZAutoRefCount<cISCLua> lua;                    // +0x24
	char pad_0x028[0x9f4 - 0x28];
	cRZAutoRefCount<cISC4CitySituationAdvice> advice;           // +0x9f4
	std::vector<cISC4AutomataManager *> automataManagers;       // +0x9f8
	char pad_0xa04[0xa4c - 0xa04];
	cRZAutoRefCount<cPositionSource> positionSource;            // +0xa4c
	char pad_0xa50[0xa60 - 0xa50];
	uint32_t groupIndex;                             // +0xa60
	bool hasTarget;                                  // +0xa64
	char pad_0xa65[0xaec - 0xa65];
	int targetScript;                                // +0xaec
};

// codegen-only: the bodies of 0x00524F00 and 0x00529AF0 are visible. They are the only functions that get the address of the
// local vector; with one of them only declared, 12 instructions differ.
//@@block 0052B200
#pragma code_seg(".text$0052B200")
cISC4Occupant *cSC4CitySituationManager::CreateTarget(bool makeCurrent)
{
	cRZAutoRefCount<cISC4Occupant> target;
	if (!advice || !positionSource)
		return 0;
	cGroupVector groups;
	GetCurrentTargetGroups(groups);
	if (targetScript != -2)
		target = CallTargetScriptFunction(targetScript, groups);
	if (!target)
	{
		cRZAutoRefCount<cISC4Automaton> automaton;
		for (std::vector<cISC4AutomataManager *>::iterator it = automataManagers.begin(); it != automataManagers.end() && !automaton; ++it)
		{
			cRZAutoRefCount<cISC4AutomataManager> manager(*it);
			cS3DVector3 center;
			positionSource->GetPosition(&center);
			cS3DVector3 point;
			for (std::vector<uint32_t>::iterator groupIt = groups.begin(); groupIt != groups.end() && !automaton; ++groupIt)
			{
				uint32_t group = *groupIt;
				if (manager->GetRandomCreationPoint(group, center, advice->GetMinTargetDistance(), advice->GetMaxTargetDistance(), point, 0x2010002, 0))
					automaton = manager->CreateAutomaton(group, point, 0x2010002, cGZPersistResourceKey(), 0, 0xff, 0);
			}
		}
		if (automaton)
			target = automaton->AsOccupant();
	}
	if (makeCurrent && target)
		SetTarget(target);
	if (target)
		hasTarget = true;
	return target;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
