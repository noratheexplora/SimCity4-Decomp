// cSC4ParticlesEffect: sets up one new particle. Member names are taken from what this function does with them.
// codegen-only: the two __forceinline helpers below; with every helper plain cl leaves calls (1340 B, rel 0.319),
// the original expands them. The other seven were tested and need no keyword.
#include <math.h>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// two constants in .data, never folded; shared by the effect classes between 0x5B2490 and 0x5B9900
extern float DAT_00b0a660;   // 1 / (2 pi)
extern float DAT_00b0a664;   // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	float LengthSquared() const { return x * x + y * y + z * z; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z);
	}
};
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;
	cS3DMatrix3 rotation;   // 0x04
	cS3DVector3 position;   // 0x28
	float scale;            // 0x34
	__forceinline void TransformPoint(cS3DVector3 &v) const
	{
		v.Set(rotation.rows[0].x * v.x + rotation.rows[0].y * v.y + rotation.rows[0].z * v.z,
		      rotation.rows[1].x * v.x + rotation.rows[1].y * v.y + rotation.rows[1].z * v.z,
		      rotation.rows[2].x * v.x + rotation.rows[2].y * v.y + rotation.rows[2].z * v.z);
		v *= scale;
		v += position;
	}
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
	float x = RandomInRange(box.min.x, box.max.x);
	float y = RandomInRange(box.min.y, box.max.y);
	float z = RandomInRange(box.min.z, box.max.z);
	return cS3DVector3(x, y, z);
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

struct tParticlesDescription
{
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
	const float *sizeCurve;         // 0xac
	char pad_0xb0[0xd5 - 0xb0];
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
	float field_0x34;
	float field_0x38;
	float field_0x3c;
	float field_0x40;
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
	const tParticlesDescription *description;      // 0x24
	char pad_0x28[0x70 - 0x28];
	cS3DVector3 screenAxes[2];                     // 0x70
	char pad_0x88[0x8c - 0x88];
	cS3DTransform transform;                       // 0x8c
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
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

#pragma code_seg(".text$005B7580")
// sets up a new particle: random position and velocity, moved from the emitter's space to the world
void cSC4ParticlesEffect::EmitParticle(tParticle *particle)
{
	particle->active = true;
	particle->lifetime = description->lifetime.Random();
	particle->age = 0.0f;
	particle->position = RandomPointInBox(emitBox);
	particle->velocity = RandomPointInBox(description->emitDirection);
	float speed = description->emitSpeed.Random() * speedFactor;
	float lengthSquared = particle->velocity.LengthSquared();
	if (lengthSquared > 0.0f)
		particle->velocity *= speed / sqrtf(lengthSquared);

	const tParticlesDescription *desc = description;
	if (desc->explodeSpeed > 0.0f)
	{
		cS3DVector3 offset = particle->position - desc->explodeCenter;
		float distanceSquared = offset.LengthSquared();
		if (!(distanceSquared < 0.0f) && !(fabsf(distanceSquared) < 0.0001f))
			particle->velocity += offset * (desc->explodeSpeed / sqrtf(distanceSquared));
	}

	transform.TransformPoint(particle->position);
	particle->velocity = transform.rotation * particle->velocity;
	particle->velocity += baseVelocity;

	if ((description->flags & heightEmitFlags_005B7580).Any() && !PlaceByHeight(particle))
		return;

	desc = description;
	if (desc->flags.Test(5))
	{
		// moves the particle ahead by half of its stretched length
		float stretch = 1.0f;
		if (desc->stretchLength != 0.0f)
		{
			float screenY = Dot(particle->velocity, screenAxes[1]);
			float screenX = Dot(particle->velocity, screenAxes[0]);
			stretch = sqrtf(screenX * screenX + screenY * screenY) / desc->stretchLength;
		}
		particle->position += particle->velocity * 0.5f * stretch * desc->sizeCurve[0] * (DAT_00b0a664 / speed);
	}
	particle->field_0x18 = 0;
	particle->size = RandomVariation(description->sizeVariation) * field_0x1e4 * sizeFactor;
	particle->aspect = RandomVariation(description->aspectVariation);
	particle->field_0x34 = RandomVariation(description->field_0x78);
	particle->field_0x38 = RandomVariation(description->field_0x7c);
	particle->field_0x3c = RandomVariation(description->field_0x80);
	particle->field_0x40 = RandomVariation(description->field_0x84);
	desc = description;
	if (desc->rotationVariation > 0.0f)
	{
		float variation = desc->rotationVariation;   // (read once, used for both limits)
		particle->rotation = RandomInRange(-variation, variation);
	}
	else
		particle->rotation = 1.0f;
	if (!(description->field_0x08 & 1))
		particle->size *= context->particleScale;
	if (description->flags.Test(22))
		particle->size *= transform.scale;
	if (description->rotateWithEffect == 1)
		particle->rotation += atan2f(-transform.rotation.rows[2].x, transform.rotation.rows[0].x) * DAT_00b0a660;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B7580
