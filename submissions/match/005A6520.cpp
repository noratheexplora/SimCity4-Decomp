// cSC4GeometrySourcedParticlesEffect::UpdateParticlePhysics (vtable 0x00AA0B88, slot 20)
// Particles pushed outwards by a pressure wave that runs from the centre of the source geometry.
#include <vector>
#include <math.h>
#pragma intrinsic(exp, sqrt)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float LengthSquared() const { return x * x + y * y + z * z; }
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

struct tParticlesDescription
{
	unsigned char pad_0x000[0xe0];
	cS3DVector3 acceleration;                                   // +0xe0
	float windStrength;                                         // +0xec
	unsigned char pad_0x0f0[0x100 - 0xf0];
	float drag;                                                 // +0x100
	unsigned char pad_0x104[0x1ec - 0x104];
	float waveSpeed;                                            // +0x1ec
	float waveWidth;                                            // +0x1f0
	std::vector<float> waveStrength;                            // +0x1f4
	float waveDecay;                                            // +0x200
};

// codegen-only: __forceinline, plain form tested here: the first use stays a call (0.588), the original expands it
__forceinline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

// value of a curve with evenly spaced points at a position from 0 to 1 (also expanded in 0x005AC200)
// codegen-only: __forceinline, plain form stays a call in 0x005AC200
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	float scaled = position * last;
	unsigned int index = FloorToInt(scaled);
	float fraction = scaled - index;
	if (fraction > 0.0f)
		return (curve[index + 1] - curve[index]) * fraction + curve[index];
	return curve[index];
}

inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

#pragma pack(push, 4)
class cSC4ParticlesEffect
{
public:
	bool UpdateParticlePhysics(cSC4EffectsParticle *particle, float deltaTime);   // 0x5B9BA0

protected:
	unsigned char pad_0x000[0x24];
	const tParticlesDescription *mDescription;                  // +0x24
	unsigned char pad_0x028[0x120 - 0x28];
	double mCyclePosition;                                      // +0x120
	unsigned char pad_0x128[0x1b8 - 0x128];
	cS3DVector3 mWind;                                          // +0x1b8
	unsigned char pad_0x1c4[0x25c - 0x1c4];
};

class cSC4GeometrySourcedParticlesEffect : public cSC4ParticlesEffect
{
public:
	bool UpdateParticlePhysics(cSC4EffectsParticle *particle, float deltaTime);

private:
	cS3DVector3 mCenter;                                        // +0x25c
	float field_0x268;
	float mWaveFront;                                           // +0x26c
	float mPreviousWaveFront;                                   // +0x270
	float mWaveStrength;                                        // +0x274
};
#pragma pack(pop)

#pragma code_seg(".text$005A6520")
bool cSC4GeometrySourcedParticlesEffect::UpdateParticlePhysics(cSC4EffectsParticle *particle, float deltaTime)
{
	if (mDescription->waveSpeed == 0.0f)
		return cSC4ParticlesEffect::UpdateParticlePhysics(particle, deltaTime);

	// the first particle of a frame moves the wave on
	if (mPreviousWaveFront == mWaveFront)
	{
		mWaveFront += deltaTime * mDescription->waveSpeed;
		// a float local: with the double expression as the argument cl keeps a second copy of it on the x87 stack
		float position = mCyclePosition - FloorToInt(mCyclePosition);
		mWaveStrength = EvaluateCurve(mDescription->waveStrength, position);
	}

	cS3DVector3 offset = particle->position - mCenter;
	float distance = sqrt(Max(offset.LengthSquared(), 0.0001f));
	if (particle->age > 0.0f || mWaveFront > distance)
	{
		particle->age += deltaTime;
		if (particle->age >= particle->lifetime)
		{
			particle->active = false;
			return false;
		}

		const tParticlesDescription *description = mDescription;
		float decay = description->waveDecay;
		float decayScale = 1.0f / decay;
		float widthScale = 1.0f / description->waveWidth;
		float start = (mPreviousWaveFront - distance) * widthScale;
		float end = (mWaveFront - distance) * widthScale;
		if (start < 0.0f)
			start = 0.0f;
		if (end < 0.0f)
			end = 0.0f;

		cS3DVector3 &velocity = particle->velocity;
		cS3DVector3 oldVelocity = velocity;
		velocity += description->acceleration * deltaTime;
		velocity += mWind * mDescription->windStrength * deltaTime;
		float bias = decayScale - 1.0f;
		float impulse = (exp(-(end * decay)) * (bias + end) * decayScale - exp(-(start * decay)) * (bias + start) * decayScale) * (mWaveStrength / distance);
		velocity += offset * impulse;
		velocity *= 1.0f - deltaTime * mDescription->drag;
		particle->position += (oldVelocity + velocity) * (deltaTime * 0.5);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
