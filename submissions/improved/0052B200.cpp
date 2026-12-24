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
class cISC4Projectile : public cIGZUnknown                       // names of this class are guesses
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *GetTarget();              // +0x14
};
struct sIntVector3
{
	int x, y, z;
	sIntVector3() : x(0), y(0), z(0) {}
};
class cSC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cISC4Projectile *FireAt(uint32_t type, const cS3DVector3 &target, uint32_t flags, const sIntVector3 &offset, int, int, int);   // +0x3C
	virtual bool CanFireAt(uint32_t type, const cS3DVector3 &position, float, float, cS3DVector3 &target, uint32_t flags, int);   // +0x40
};
class cISC4Situation
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float vfn_0x20();                        // +0x20
	virtual float vfn_0x24();                        // +0x24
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
	cRZAutoRefCount<cISC4Situation> situation;                       // +0x9F4
	std::vector<cSC4Automaton *> pursuers;           // +0x9F8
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
		cRZAutoRefCount<cISC4Projectile> projectile;
		for (std::vector<cSC4Automaton *>::iterator it = pursuers.begin(); it != pursuers.end() && !projectile; ++it)
		{
			cRZAutoRefCount<cSC4Automaton> pursuer(*it);
			cS3DVector3 position;
			activeOccupant->GetPosition(position);
			cS3DVector3 aim;
			for (std::vector<uint32_t>::iterator type = types.begin(); type != types.end() && !projectile; ++type)
			{
				uint32_t weapon = *type;
				if (pursuer->CanFireAt(weapon, position, situation->vfn_0x20(), situation->vfn_0x24(), aim, 0x2010002, 0))
					projectile = pursuer->FireAt(weapon, aim, 0x2010002, sIntVector3(), 0, 0xff, 0);
			}
		}
		if (projectile)
			target = projectile->GetTarget();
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
