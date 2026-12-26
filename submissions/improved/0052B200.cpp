//@@block 0052B200
#include <vector>
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *object)            // 0x5447B0
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
extern float gZeroF;                                             // 0xB227E0
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gZeroF), y(gZeroF), z(gZeroF) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown {};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();             // +0x14
};
struct cGZPersistResourceKey
{
	int x, y, z;
	cGZPersistResourceKey() : x(0), y(0), z(0) {}
};
class cIGZMessageTarget2;
class cISC4AutomataManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cISC4Automaton *CreateAutomaton(uint32_t type, const cS3DVector3 &position, uint32_t flags, const cGZPersistResourceKey &key,
		cIGZMessageTarget2 *target, int, const cS3DVector3 *orientation);   // +0x3C
	virtual bool GetRandomCreationPoint(uint32_t type, const cS3DVector3 &center, float minDistance, float maxDistance, cS3DVector3 &point,
		uint32_t flags, cS3DVector3 *orientation);   // +0x40
};
class cISC4CitySituationAdvice
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetMinTargetDistance();            // +0x20
	virtual float GetMaxTargetDistance();            // +0x24
};
class cISC4PositionSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 &position); // +0x1C
};
class cSC4CitySituationManager
{
public:
	cISC4Occupant *CreateTarget(bool makeCurrent);     // 0x52B200
	void GetWeaponTypes(std::vector<uint32_t> &types);                              // 0x529AF0
	cISC4Occupant *CallTargetScript(int reference, std::vector<uint32_t> &types);   // 0x524F00
	void SetTarget(cISC4Occupant *newTarget);                                       // 0x528580
	char pad_0x000[0x9f4];
	cRZAutoRefCount<cISC4CitySituationAdvice> situation;                       // +0x9F4
	std::vector<cISC4AutomataManager *> automataManagers;           // +0x9F8
	char pad_0xa04[0xa4c - 0xa04];
	cRZAutoRefCount<cISC4PositionSource> activeOccupant;   // +0xA4C
	char pad_0xa50[0xa64 - 0xa50];
	bool hasTarget;                                  // +0xA64
	char pad_0xa65[0xaec - 0xa65];
	int targetScript;                                // +0xAEC
};
#pragma code_seg(".text$0052B200")
cISC4Occupant *cSC4CitySituationManager::CreateTarget(bool makeCurrent)
{
	cRZAutoRefCount<cISC4Occupant> target;
	if (!situation || !activeOccupant)
		return 0;
	std::vector<uint32_t> types;
	GetWeaponTypes(types);
	if (targetScript != -2)
		target = CallTargetScript(targetScript, types);
	if (!target)
	{
		cRZAutoRefCount<cISC4Automaton> automaton;
		for (std::vector<cISC4AutomataManager *>::iterator it = automataManagers.begin(); it != automataManagers.end() && !automaton; ++it)
		{
			cRZAutoRefCount<cISC4AutomataManager> manager(*it);
			cS3DVector3 position;
			activeOccupant->GetPosition(position);
			cS3DVector3 point;
			for (std::vector<uint32_t>::iterator type = types.begin(); type != types.end() && !automaton; ++type)
			{
				uint32_t automatonType = *type;
				if (manager->GetRandomCreationPoint(automatonType, position, situation->GetMinTargetDistance(), situation->GetMaxTargetDistance(), point, 0x2010002, 0))
					automaton = manager->CreateAutomaton(automatonType, point, 0x2010002, cGZPersistResourceKey(), 0, 0xff, 0);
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
// improves: 0052B200
