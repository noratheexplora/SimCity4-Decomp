// cSC4ParticlesEffect: lets a particle react to the ground below it. Returns false when the particle is used up.
// Member names are taken from what this function does with them; classes as in 0x005B2B50, 0x005B6600 and 0x005B7580.
// codegen-only: the __forceinline marks; the original expands every vector operator, also in the innermost blocks, where
// the plain forms stay calls (12 calls, 0.797).
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)

typedef unsigned int uint32_t;

extern float DAT_00b22d70;                                     // fill value of an unset vector component (see 0x5B2B50)
extern float DAT_00b0a664;                                     // 1.0f, never folded

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	__forceinline cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	__forceinline cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	__forceinline cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator/=(float divisor) { return *this *= DAT_00b0a664 / divisor; }
	__forceinline float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return sqrt(x * x + y * y + z * z); }
};
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
{
	return cS3DVector3(v.x * a.rows[0].x + v.y * a.rows[1].x + v.z * a.rows[2].x,
	                   v.x * a.rows[0].y + v.y * a.rows[1].y + v.z * a.rows[2].y,
	                   v.x * a.rows[0].z + v.y * a.rows[1].z + v.z * a.rows[2].z);
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
	inline void InverseTransformPoint(cS3DVector3 &v) const { v -= position; v /= scale; v = v * rotation; }
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
extern cIGZUnknown *DAT_00b43d1c;

// interface 0x0A5EAA1A, the object that knows the ground of the city
class cITerrainQuery : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual float GetHeight(int layer, float x, float z);          // +0x18
	virtual void vfn_0x1c();
	virtual cS3DVector3 GetNormal(int layer, float x, float z);    // +0x20
};

// asks the framework for the interface; the caller owns the reference (the same helper is expanded in 0x005BCDD0)
inline cITerrainQuery *QueryTerrain()
{
	cRZAutoRefCount<cITerrainQuery> holder;
	DAT_00b43d1c->QueryInterface(0x0a5eaa1a, holder.AsPPVoid());
	cITerrainQuery *terrain = holder;
	if (terrain)
		terrain->AddRef();
	return terrain;
}

struct tGroundPoint
{
	float x, z;

	tGroundPoint(const cS3DVector3 &position) : x(position.x), z(position.z) {}
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(tGroundPoint point);                 // +0x34
	SLOT(38) SLOT(3c) SLOT(40) SLOT(44) SLOT(48)
	virtual float GetSurfaceAltitude(tGroundPoint point);          // +0x4c
	SLOT4(5) SLOT(60) SLOT(64) SLOT(68)
	virtual void GetNormal(float x, float z, cS3DVector3 *normal);  // +0x6c
};

class cRZRandom
{
public:
	double RandomDoubleUniform();                                // 0x0091372E
};
extern cRZRandom DAT_00b22df8;

struct tParticlesDescription
{
	uint32_t flags;
	unsigned char pad_0x004[0x138 - 4];
	float bounce;                                               // +0x138, 0: the particle slides over the ground
	float repelHeight;                                          // +0x13c
	float repelStrength;                                        // +0x140
	float repelLookAhead;                                       // +0x144, seconds
	float repelLift;                                            // +0x148
	float repelMinimumHeight;                                   // +0x14c
	float terrainKillChance;                                    // +0x150
	float waterKillChance;                                      // +0x154

	bool HasFlag(int bit) const { return (flags >> bit) & 1; }
};

struct cSC4EffectsParticle
{
	bool active;
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	float field_0x18;
	cS3DVector3 velocity;                                       // +0x1c
};

class cSC4ParticlesEffect
{
public:
	bool CollideWithTerrain(cSC4EffectsParticle *particle, const cS3DVector3 *worldPosition, float deltaTime);

private:
	void TriggerEffect(const char *suffix, const cS3DVector3 &position);   // 0x005B8290

	unsigned char pad_0x000[0x24];
	const tParticlesDescription *mDescription;                  // +0x24
	unsigned char pad_0x028[0xc4 - 0x28];
	cS3DTransform mTransform;                                   // +0xc4
	unsigned char pad_0x0fc[0x150 - 0xfc];
	cS3DVector3 mSharedVelocity;                                // +0x150
	unsigned char pad_0x15c[0x1f0 - 0x15c];
	cRZAutoRefCount<cISTETerrain> mTerrain;                     // +0x1f0
	float mCitySizeX;                                           // +0x1f4
	float mCitySizeZ;                                           // +0x1f8
	float mWaterHeight;                                         // +0x1fc
	unsigned char pad_0x200[0x218 - 0x200];
	bool mHasTerrainEffect;                                     // +0x218
	bool mHasWaterEffect;                                       // +0x219
};

#pragma code_seg(".text$005B8DC0")
bool cSC4ParticlesEffect::CollideWithTerrain(cSC4EffectsParticle *particle, const cS3DVector3 *worldPosition, float deltaTime)
{
	if (worldPosition->y < mWaterHeight)
	{
		// a chance of 1 needs no random number; the description stays in a register across the call
		const tParticlesDescription *description = mDescription;
		if (description->waterKillChance != 0.0f
		    && (description->waterKillChance == 1.0f || DAT_00b22df8.RandomDoubleUniform() <= description->waterKillChance))
		{
			if (mHasWaterEffect)
				TriggerEffect("_water", cS3DVector3(worldPosition->x, mWaterHeight, worldPosition->z));
			return false;
		}
	}

	cITerrainQuery *terrain = QueryTerrain();
	if (terrain)
	{
		if (mDescription->HasFlag(10))
		{
			// the particle is pushed away from the ground that lies ahead of it
			cS3DVector3 ahead(particle->velocity * mDescription->repelLookAhead);
			float speed = particle->velocity.Length();
			if (speed > 10.0f)
				ahead /= speed;
			else
				ahead /= 10.0f;
			ahead += particle->position;
			mTransform.TransformPoint(ahead);
			if (ahead.x > 0.0f && ahead.z > 0.0f && ahead.x < mCitySizeX && ahead.z < mCitySizeZ)
			{
				float height = ahead.y - terrain->GetHeight(0, ahead.x, ahead.z);
				if (height < mDescription->repelMinimumHeight)
				{
					terrain->Release();
					return false;
				}
				if (height < mDescription->repelHeight)
				{
					cS3DVector3 push(terrain->GetNormal(0, ahead.x, ahead.z));
					float depth = mDescription->repelHeight - height;
					push *= depth * depth;
					push.y *= mDescription->repelLift;
					if (mDescription->HasFlag(23))
					{
						// turns the velocity that all particles share, its length stays the same
						float oldLengthSquared = mSharedVelocity.LengthSquared();
						mSharedVelocity += push * (deltaTime * mDescription->repelStrength);
						float newLengthSquared = mSharedVelocity.LengthSquared();
						if (newLengthSquared > 0.0f)
							mSharedVelocity *= sqrtf(oldLengthSquared) / sqrtf(newLengthSquared);
					}
					else
						particle->velocity += push * (deltaTime * mDescription->repelStrength);
				}
			}
		}
		else if (mDescription->bounce == 0.0f)
		{
			float height = mTerrain->GetAltitude(*worldPosition);
			if (mDescription->HasFlag(9) || height > worldPosition->y)
			{
				particle->position = *worldPosition;
				particle->position.y = height;
				mTransform.InverseTransformPoint(particle->position);
				cS3DVector3 normal;
				mTerrain->GetNormal(worldPosition->x, worldPosition->z, &normal);
				float speed = -Dot(particle->velocity, normal);
				if (speed > 0.0f)
					particle->velocity += normal * speed;
			}
		}
		else if (worldPosition->y < mTerrain->GetSurfaceAltitude(*worldPosition))
		{
			float height = mTerrain->GetAltitude(*worldPosition);
			if (mHasTerrainEffect)
				TriggerEffect("_terrain", cS3DVector3(worldPosition->x, height, worldPosition->z));
			const tParticlesDescription *description = mDescription;
			if (description->terrainKillChance != 0.0f
			    && (description->terrainKillChance == 1.0f || DAT_00b22df8.RandomDoubleUniform() <= description->terrainKillChance))
			{
				terrain->Release();
				return false;
			}
			particle->position = *worldPosition;
			particle->position.y = height;
			mTransform.InverseTransformPoint(particle->position);
			cS3DVector3 normal;
			mTerrain->GetNormal(worldPosition->x, worldPosition->z, &normal);
			normal = normal * mTransform.rotation;
			particle->velocity -= normal * (Dot(particle->velocity, normal) * (mDescription->bounce + 1.0f));
		}
		terrain->Release();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B8DC0
