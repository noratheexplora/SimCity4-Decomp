// cSC4ParticlesEffect: sets up one new particle. Member names are taken from what this function does with them.
// codegen-only: the two marks; plain TransformPoint stays a call (0.116), plain RandomPointInBox too.
// The original expands both.
#include <math.h>
#include "cRZAutoRefCount.h"
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// two constants in .data, never folded; shared by the effect classes between 0x5B2490 and 0x5B9900
extern float DAT_00b0a660;   // 1 / (2 pi)
extern float DAT_00b0a664;   // 1.0f

extern float DAT_00b22d70;   // fill value of an unset vector component, see 0x5B2B50

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float LengthSquared() const { return x * x + y * y + z * z; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	cS3DVector3 result;
	result.x = Dot(a.rows[0], v);
	result.y = Dot(a.rows[1], v);
	result.z = Dot(a.rows[2], v);
	return result;
}

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;
	cS3DMatrix3 rotation;   // 0x04
	cS3DVector3 position;   // 0x28
	float scale;            // 0x34

	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

class cRZRandom
{
public:
	double RandomDoubleRangeUniform(double low, double high);   // 0x00913761
};
extern cRZRandom DAT_00b22df8;

inline float RandomInRange(float low, float high) { return (float)DAT_00b22df8.RandomDoubleRangeUniform(low, high); }
// 1 plus or minus a relative variation
inline float RandomVariation(float variation) { return RandomInRange(1.0f - variation, 1.0f + variation); }
inline float RandomSymmetric(float limit) { return RandomInRange(-limit, limit); }
struct tFloatRange
{
	float low, high;
	float Random() const { return RandomInRange(low, high); }
};
struct cS3DBox3
{
	cS3DVector3 min, max;
};
__forceinline cS3DVector3 RandomPointInBox(const cS3DBox3 &box)
{
	cS3DVector3 point;
	point.x = RandomInRange(box.min.x, box.max.x);
	point.y = RandomInRange(box.min.y, box.max.y);
	point.z = RandomInRange(box.min.z, box.max.z);
	return point;
}
// one word of behaviour flags, as in 0x005B71E0
struct tEffectFlags
{
	uint32_t words[1];
	bool Test(int bit) const { return (words[bit >> 5] >> (bit & 31)) & 1; }
	tEffectFlags operator&(const tEffectFlags &o) const
	{
		tEffectFlags result = *this;
		result.words[0] &= o.words[0];
		return result;
	}
	bool Any() const { return words[0] != 0; }
};
extern const tEffectFlags heightEmitFlags_005B7580;   // 0x00B22E18

struct cSC4ParticlesDescription
{
	uint32_t AddRef();
	uint32_t Release();             // 0x005B1C80

	tEffectFlags flags;             // 0x00
	int field_0x04;
	uint8_t field_0x08;
	char pad_0x09[3];
	tFloatRange lifetime;           // 0x0c
	char pad_0x14[0x30 - 0x14];
	cS3DBox3 emitDirection;         // 0x30
	tFloatRange emitSpeed;          // 0x48
	char pad_0x50[0x68 - 0x50];
	float sizeVariation;            // 0x68
	float aspectVariation;          // 0x6c
	float rotationVariation;        // 0x70
	char pad_0x74[4];
	float field_0x78;
	float field_0x7c;
	float field_0x80;
	float field_0x84;
	char pad_0x88[0xac - 0x88];
	std::vector<float> sizeCurve;   // 0xac
	char pad_0xb8[0xd5 - 0xb8];
	uint8_t rotateWithEffect;       // 0xd5
	char pad_0xd6[0xdc - 0xd6];
	float stretchLength;            // 0xdc
	char pad_0xe0[0xf0 - 0xe0];
	float explodeSpeed;             // 0xf0
	cS3DVector3 explodeCenter;      // 0xf4
};
struct tParticle
{
	bool active;                    // 0x00
	float age;                      // 0x04
	float lifetime;                 // 0x08
	cS3DVector3 position;           // 0x0c
	uint8_t field_0x18;
	cS3DVector3 velocity;           // 0x1c
	float size;                     // 0x28
	float aspect;                   // 0x2c
	float rotation;                 // 0x30
	float alpha;                    // 0x34
	cS3DVector3 color;              // 0x38
};
struct tEffectContext
{
	float field_0x00;
	float particleScale;            // 0x04
};
class cSC4ParticlesEffect
{
public:
	bool PlaceByHeight(tParticle *particle);       // 0x005B71E0
	void EmitParticle(tParticle *particle);

	char pad_0x00[0x24];
	cRZAutoRefCount<cSC4ParticlesDescription> mDescription;   // 0x24
	char pad_0x28[0x70 - 0x28];
	cS3DVector3 mViewRight;                        // 0x70
	cS3DVector3 mViewUp;                           // 0x7c
	char pad_0x88[0x8c - 0x88];
	cS3DTransform mEmitterTransform;               // 0x8c
	char pad_0xc4[0xfc - 0xc4];
	cS3DVector3 baseVelocity;                      // 0xfc
	char pad_0x108[0x1c8 - 0x108];
	float sizeFactor;                              // 0x1c8
	float speedFactor;                             // 0x1cc
	char pad_0x1d0[0x1e4 - 0x1d0];
	float field_0x1e4;
	const tEffectContext *context;                 // 0x1e8
	char pad_0x1ec[0x200 - 0x1ec];
	cS3DBox3 emitBox;                              // 0x200
};

#pragma code_seg(".text$005B7580")
// sets up a new particle: random position and velocity, moved from the emitter's space to the world
void cSC4ParticlesEffect::EmitParticle(tParticle *particle)
{
	particle->active = true;
	particle->lifetime = mDescription->lifetime.Random();
	particle->age = 0.0f;
	particle->position = RandomPointInBox(emitBox);
	particle->velocity = RandomPointInBox(mDescription->emitDirection);
	float speed = mDescription->emitSpeed.Random() * speedFactor;
	float lengthSquared = particle->velocity.LengthSquared();
	if (lengthSquared > 0.0f)
		particle->velocity *= speed / sqrtf(lengthSquared);

	if (mDescription->explodeSpeed > 0.0f)
	{
		cS3DVector3 offset = particle->position - mDescription->explodeCenter;
		float distanceSquared = Dot(offset, offset);
		if (!(distanceSquared < 0.0f) && !(fabsf(distanceSquared) < 0.0001f))
			particle->velocity += offset * (mDescription->explodeSpeed / sqrtf(distanceSquared));
	}

	mEmitterTransform.TransformPoint(particle->position);
	particle->velocity = mEmitterTransform.rotation * particle->velocity;
	particle->velocity += baseVelocity;

	if ((mDescription->flags & heightEmitFlags_005B7580).Any() && !PlaceByHeight(particle))
		return;

	if (mDescription->flags.Test(5))
	{
		// moves the particle ahead by half of its stretched length
		float stretch = 1.0f;
		if (mDescription->stretchLength != 0.0f)
		{
			float screenY = Dot(particle->velocity, mViewUp);
			float screenX = Dot(particle->velocity, mViewRight);
			stretch = sqrtf(screenX * screenX + screenY * screenY) / mDescription->stretchLength;
		}
		particle->position += particle->velocity * 0.5f * stretch * mDescription->sizeCurve[0] * (DAT_00b0a664 / speed);
	}
	particle->field_0x18 = 0;
	particle->size = RandomVariation(mDescription->sizeVariation) * field_0x1e4 * sizeFactor;
	particle->aspect = RandomVariation(mDescription->aspectVariation);
	particle->alpha = RandomVariation(mDescription->field_0x78);
	particle->color.x = RandomVariation(mDescription->field_0x7c);
	particle->color.y = RandomVariation(mDescription->field_0x80);
	particle->color.z = RandomVariation(mDescription->field_0x84);
	if (mDescription->rotationVariation > 0.0f)
		particle->rotation = RandomSymmetric(mDescription->rotationVariation);
	else
		particle->rotation = 1.0f;
	if (!(mDescription->field_0x08 & 1))
		particle->size *= context->particleScale;
	if (mDescription->flags.Test(22))
		particle->size *= mEmitterTransform.scale;
	if (mDescription->rotateWithEffect == 1)
		particle->rotation += atan2f(-mEmitterTransform.rotation.rows[2].x, mEmitterTransform.rotation.rows[0].x) * DAT_00b0a660;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
