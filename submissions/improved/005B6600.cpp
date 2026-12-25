// Moves a particle along the path of its effect: a Hermite curve from its present position and velocity to the next
// path point. Member names are taken from what this function does with them.
// codegen-only: the __forceinline marks; the original expands the transform and curve code, plain forms stay calls
// (the transform ones tested in 0x005BC3B0, which uses the same class).
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float DAT_00b22d70;                                     // fill value of an unset vector component (see 0x5B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d70), y(DAT_00b22d70), z(DAT_00b22d70) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	float Length() const { return sqrt(x * x + y * y + z * z); }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

struct cS3DVector4
{
	float x, y, z, w;

	cS3DVector4() {}
	float Dot(cS3DVector4 o) const { return x * o.x + y * o.y + z * o.z + w * o.w; }
	float &operator[](int axis) { return (&x)[axis]; }
	const float &operator[](int axis) const { return (&x)[axis]; }
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct cS3DMatrix4
{
	cS3DVector4 rows[4];
};
__forceinline cS3DVector4 operator*(const cS3DMatrix4 &a, const cS3DVector4 &v)
{
	cS3DVector4 result;
	for (int i = 0; i < 4; i++)
		result[i] = a.rows[i].Dot(v);
	return result;
}
extern cS3DMatrix4 DAT_00b22d78;                                // the Hermite basis, in .data

struct tPathPoint                                               // 0x20 bytes
{
	cS3DVector3 position;
	cS3DVector3 velocity;                                       // +0x0c
	float time;                                                 // +0x18
	float endTime;                                              // +0x1c, 0: the particle's lifetime
};

struct tParticlesDescription
{
	unsigned int flags;
	unsigned char pad_0x004[0x1b8 - 4];
	std::vector<tPathPoint> path;                               // +0x1b8
	float pathSpeed;                                            // +0x1c4

	bool HasFlag15() const { return (flags >> 15) & 1; }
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
	void MoveAlongPath(cSC4EffectsParticle *particle, float deltaTime);

private:
	unsigned char pad_0x000[0x24];
	const tParticlesDescription *mDescription;                  // +0x24
	unsigned char pad_0x028[0x8c - 0x28];
	cS3DTransform mTransform;                                   // +0x8c
	unsigned char pad_0x0c4[0xf0 - 0xc4];
	float field_0xf0;
	unsigned char pad_0x0f4[0x1fc - 0xf4];
	float field_0x1fc;
};

#pragma code_seg(".text$005B6600")
void cSC4ParticlesEffect::MoveAlongPath(cSC4EffectsParticle *particle, float deltaTime)
{
	float age = particle->age;
	const tPathPoint *point = &mDescription->path.back();
	while (age < point->time)
		--point;

	float endTime;
	if (point->endTime == 0.0f)
		endTime = particle->lifetime;
	else
	{
		endTime = point->endTime;
		if (age > endTime)
		{
			particle->position += particle->velocity * deltaTime;
			return;
		}
	}
	float remaining = endTime - age + deltaTime;

	cS3DVector3 target(point->position);
	cS3DVector3 targetVelocity(point->velocity);
	mTransform.TransformPoint(target);
	mTransform.TransformVector(targetVelocity);
	if (mDescription->HasFlag15())
		target.y = field_0x1fc - field_0xf0;

	cS3DVector3 offset(particle->position - target);
	if (mDescription->pathSpeed != 0.0f)
	{
		// too far away to get there in time: go back to the start of this part of the path
		if (offset.Length() > remaining * mDescription->pathSpeed)
		{
			float elapsed = age - point->time;
			remaining += elapsed;
			particle->age -= elapsed;
		}
	}

	float rate = 1.0f / remaining;
	float t = deltaTime * rate;
	cS3DVector4 weights;                                        // t to the third, second, first power and 1
	weights[3] = 1.0f;
	for (int i = 2; i >= 0; i--)   // the first step multiplies by 1: the binary keeps that copy of t
		weights[i] = weights[i + 1] * t;
	cS3DVector4 velocityWeights;                                // their derivatives
	velocityWeights[3] = 0.0f;
	velocityWeights[2] = 1.0f;
	velocityWeights[1] = weights[2] * 2.0f;
	velocityWeights[0] = weights[1] * 3.0f;
	weights = DAT_00b22d78 * weights;
	velocityWeights = DAT_00b22d78 * velocityWeights;
	// velocities are per second, the curve runs from 0 to 1 over the remaining time
	weights[2] *= remaining;
	weights[3] *= remaining;
	velocityWeights[0] *= rate;
	velocityWeights[1] *= rate;

	cS3DVector3 position(particle->position * weights[0] + target * weights[1] + particle->velocity * weights[2] + targetVelocity * weights[3]);
	cS3DVector3 velocity(particle->position * velocityWeights[0] + target * velocityWeights[1] + particle->velocity * velocityWeights[2] + targetVelocity * velocityWeights[3]);
	particle->position = position;
	particle->velocity = velocity;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B6600
