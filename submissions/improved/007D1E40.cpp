#include <hash_map>
#include "gzcom.h"

extern const float DAT_00b4e2d4;                     // the default component of a vector

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q);                // 0x005447B0
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e2d4), y(DAT_00b4e2d4), z(DAT_00b4e2d4) {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct cS3DMatrix3
{
	float m[3][3];
	void SetIdentity()                               // column by column, as in the integrated 0x005D00F0
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
	}
};
struct cS3DTransform                                 // laid out as in the integrated 0x005D00F0
{
	enum { kHasPosition = 1, kHasScale = 2 };

	uint8_t changeCount;
	uint8_t changeFlags;
	cS3DMatrix3 rotation;                            // +0x04
	cS3DVector3 position;                              // +0x28
	float scale;                                     // +0x34

	// codegen-only: __forceinline as in the integrated 0x005D00F0, plain inline leaves a call
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= kHasPosition;
		changeCount++;
	}
	// codegen-only: __forceinline because plain inline leaves a call; the original expands both uses
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~kHasScale;
		else
			changeFlags |= kHasScale;
		changeCount++;
	}
};

class cIOccupant : public cIGZUnknown                // TODO(layout): the names of the slots are not known
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void GetPosition(cS3DVector3 *position) = 0;     // +0x3c
};
class cIOccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual cIOccupant *GetOccupant(uint32_t id) = 0;        // +0x38
};
class cIEffect : public cIGZUnknown
{
public:
	virtual void Start(int) = 0;                             // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void SetTransform(const cS3DTransform &transform) = 0;   // +0x20
};
class cIEffectManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual bool CreateEffect(const char *name, cIEffect **effect) = 0;   // +0x1c
};
extern cIOccupantManager *DAT_00b43d08;
extern cIEffectManager *DAT_00b43d1c;

struct tOccupantEffect
{
	tOccupantEffect() {}

	cRZAutoRefCount<cIEffect> effect;
	float scale;
	bool active;
};
typedef std::hash_map<unsigned long, tOccupantEffect> tOccupantEffectMap;

class cOccupantEffects
{
public:
	void ShowEffect(uint32_t occupantId, float scale, const char *effectName);

	tOccupantEffectMap effects;
};

#pragma code_seg(".text$007D1E40")
void cOccupantEffects::ShowEffect(uint32_t occupantId, float scale, const char *effectName)
{
	cRZAutoRefCount<cIOccupant> occupant(DAT_00b43d08->GetOccupant(occupantId));
	cS3DVector3 position;
	if (!occupant)
		return;
	occupant->GetPosition(&position);
	tOccupantEffectMap::iterator it;
	it = effects.find(occupantId);
	if (it != effects.end())
	{
		if (it->second.scale != scale && it->second.effect)
		{
			cS3DTransform transform;
			transform.SetPosition(position);
			transform.SetScale(scale * 2.0f);
			it->second.effect->SetTransform(transform);
		}
		it->second.active = true;
	}
	else
	{
		cS3DTransform transform;
		cIEffect *effect;
		if (DAT_00b43d1c->CreateEffect(effectName, &effect))
		{
			transform.SetPosition(position);
			transform.SetScale(scale * 2.0f);
			effect->SetTransform(transform);
			effect->Start(0);
			tOccupantEffect &entry = effects[occupantId];
			entry.active = true;
			entry.scale = scale;
			entry.effect = effect;
			effect->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007D1E40
