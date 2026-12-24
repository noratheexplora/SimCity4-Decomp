// cSC4ModelBasedParticlesEffect::DestroyParticle (vtable 0x00AA0C10, slot 16)
// Ends the effect that a particle carries, starts the "_death" effect at its place and returns the particle to the pool.
// Member names are taken from what this function does with them; classes as in 0x005B2B50, 0x005BC3B0 and 0x005AF060.
// codegen-only: the __forceinline marks; the original expands all of the transform code (tested in 0x005BC3B0).
#include <string>
#include "cRZAutoRefCount.h"

extern float DAT_00b22d4c;                                     // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	cS3DVector3 column0(b.rows[0].x, b.rows[1].x, b.rows[2].x);
	cS3DVector3 column1(b.rows[0].y, b.rows[1].y, b.rows[2].y);
	cS3DVector3 column2(b.rows[0].z, b.rows[1].z, b.rows[2].z);
	return cS3DMatrix3(cS3DVector3(Dot(a.rows[0], column0), Dot(a.rows[0], column1), Dot(a.rows[0], column2)),
		cS3DVector3(Dot(a.rows[1], column0), Dot(a.rows[1], column1), Dot(a.rows[1], column2)),
		cS3DVector3(Dot(a.rows[2], column0), Dot(a.rows[2], column1), Dot(a.rows[2], column2)));
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform() : changeCount(0), flags(0) { SetIdentity(); }
	__forceinline cS3DTransform(const cS3DTransform &o)
		: changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags;
	}
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		flags |= 1;
		++changeCount;
	}
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
	// the other transform is applied first
	__forceinline cS3DTransform &operator*=(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				cS3DVector3 point(o.position);
				TransformPoint(point);
				position = point;
				rotation = rotation * o.rotation;
				scale *= o.scale;
				flags |= o.flags;
				++changeCount;
			}
			else
				*this = o;
		}
		return *this;
	}
};
__forceinline cS3DTransform operator*(const cS3DTransform &a, const cS3DTransform &b)
{
	cS3DTransform result(a);
	result *= b;
	return result;
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect : public cIGZUnknown
{
public:
	virtual void Start(int mode);                               // +0x0c
	virtual void Stop(int mode);                                // +0x10
	SLOT(14) SLOT(18) SLOT(1c)
	virtual void SetTransform(const cS3DTransform &transform);  // +0x20
	SLOT(24) SLOT(28) SLOT(2c) SLOT(30)
	virtual void SetIntParams(unsigned char id, const int *values, int count);   // +0x34
};

class cISC4EffectsManager : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10) SLOT(14) SLOT(18)
	virtual bool CreateVisualEffect(const char *name, cISC4VisualEffect **effect);   // +0x1c
};
extern cISC4EffectsManager *DAT_00b43d1c;
// by value: the binary holds the pointer in a register while it builds the name (also in 0x005AEF20)
inline cISC4EffectsManager *GetEffectsManager() { return DAT_00b43d1c; }

struct tModelParticle
{
	tModelParticle *nextFree;                                   // while the particle is in the pool
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	unsigned char pad_0x18[0x44 - 0x18];
	cRZAutoRefCount<cISC4VisualEffect> effect;                  // +0x44
};

extern tModelParticle *DAT_00b0a5cc;                           // free particles, member +0x0c of the pool 0x00B0A5C0

// the counterpart of the allocation at the start of 0x005AEF20
inline void FreeParticle(tModelParticle *particle)
{
	particle->~tModelParticle();
	particle->nextFree = DAT_00b0a5cc;
	DAT_00b0a5cc = particle;
}

struct tParticlesDescription
{
	unsigned char pad_0x000[0x160];
	std::string childEffectName;                                // +0x160
};

class cIParticlesEffect
{
public:
	virtual void Start(int mode);
	virtual void Stop(int mode);                                // +0x04
};
class cIParticleHandler
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual void DestroyParticle(tModelParticle *particle);     // +0x40
};

class cSC4ModelBasedParticlesEffect : public cIParticlesEffect, public cIParticleHandler
{
public:
	virtual void DestroyParticle(tModelParticle *particle);
	void TransferParticle(tModelParticle *particle);            // 0x005AF060

private:
	unsigned char pad_0x008[0x10 - 8];
	bool mStopping;                                             // +0x10
	int field_0x14;
	int mActiveParticles;                                       // +0x18
	unsigned char pad_0x01c[0x24 - 0x1c];
	const tParticlesDescription *mDescription;                  // +0x24
	unsigned char pad_0x028[0xc4 - 0x28];
	cS3DTransform mTransform;                                   // +0xc4
	unsigned char pad_0x0fc[0x18c - 0xfc];
	int mStopMode;                                              // +0x18c
	unsigned char pad_0x190[0x26e - 0x190];
	bool mHasDeathEffect;                                       // +0x26e
	bool mHasEffectParam;                                       // +0x26f
	int mEffectParam;                                           // +0x270
	unsigned char pad_0x274[4];
	cSC4ModelBasedParticlesEffect *mNextEffect;                 // +0x278, takes over the particles that reach their age
};

#pragma code_seg(".text$005AF390")
void cSC4ModelBasedParticlesEffect::DestroyParticle(tModelParticle *particle)
{
	if (mNextEffect && particle->age >= particle->lifetime)
		TransferParticle(particle);
	else
	{
		if (particle->effect)
		{
			particle->effect->Stop(mStopMode);
			particle->effect = 0;
		}
		cRZAutoRefCount<cISC4VisualEffect> deathEffect;
		if (mHasDeathEffect && mStopMode == 0
			&& GetEffectsManager()->CreateVisualEffect((mDescription->childEffectName + "_death").c_str(),
				reinterpret_cast<cISC4VisualEffect **>(deathEffect.AsPPVoid())))
		{
			cS3DTransform particleTransform;
			particleTransform.SetPosition(particle->position);
			deathEffect->SetTransform(mTransform * particleTransform);
			if (mHasEffectParam)
				deathEffect->SetIntParams(0xd, &mEffectParam, 1);
			deathEffect->Start(0);
		}
		FreeParticle(particle);
	}
	if (mNextEffect && mActiveParticles == 0 && mStopping)
		mNextEffect->Stop(0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: uninitialised pointer released, matrix loops that never end, the calls of slots 3, 8 and 13 of the death effect missing
// improves: 005AF390
