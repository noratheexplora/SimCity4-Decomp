// cSC4ModelBasedParticlesEffect: moves the models of all active particles and recomputes the bounds of the effect.
// 0x005ACA30 (not byte-verified here, its own best source is a draft) and 0x005AC070 stand in this file with their bodies: only
// then does cl know that the address of the particle position goes no further.
// codegen-only: the __forceinline marks; as plain inline functions the marked ones stay calls, the binary expands them all.
#include <vector>
#include <list>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos, atan2)

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b0a5a4;                                     // turns for one radian
extern float DAT_00b0a5a8;                                     // 1.0f
extern float DAT_00b22d4c;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	inline void Normalize()
	{
		float length = sqrt(x * x + y * y + z * z);
		if (length > 0.0f)
			*this *= DAT_00b0a5a8 / length;
	}
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	inline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	inline cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	inline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	inline void SetIdentity()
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
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3(Dot(row, b.GetColumn(0)), Dot(row, b.GetColumn(1)), Dot(row, b.GetColumn(2)));
}
inline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}

inline float Sin(float angle) { return sin(angle); }
inline float Cos(float angle) { return cos(angle); }

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	__forceinline explicit cS3DTransform(const cS3DVector3 &translation)
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = translation;
		flags = kTranslated;
		changeCount = 1;
	}
	inline cS3DTransform(const cS3DTransform &o) : changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale) { flags = o.flags; }
	inline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		flags |= kTranslated;
		++changeCount;
	}
	inline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			flags &= ~kScaled;
		else
			flags |= kScaled;
		++changeCount;
	}
	inline void Rotate(const cS3DMatrix3 &matrix)
	{
		rotation = matrix * rotation;
		flags |= kRotated;
		++changeCount;
	}
	inline void RotateY(float angle)
	{
		float cosine = Cos(angle);
		float sine = Sin(angle);
		cS3DVector3 x(rotation.GetColumn(0));
		cS3DVector3 z(rotation.GetColumn(2));
		rotation.SetColumn(0, x * cosine - z * sine);
		rotation.SetColumn(2, x * sine + z * cosine);
		flags |= kRotated;
		++changeCount;
	}
	inline void RotateZ(float angle)
	{
		float cosine = Cos(angle);
		float sine = Sin(angle);
		cS3DVector3 x(rotation.GetColumn(0));
		cS3DVector3 y(rotation.GetColumn(1));
		rotation.SetColumn(0, x * cosine + y * sine);
		rotation.SetColumn(1, x * -sine + y * cosine);
		flags |= kRotated;
		++changeCount;
	}
	inline void Multiply(const cS3DTransform &o)
	{
		if (flags)
		{
			position = rotation * o.position * scale + position;
			rotation = rotation * o.rotation;
			flags |= o.flags;
			scale *= o.scale;
			++changeCount;
		}
		else
			*this = o;
	}
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

	bool IsEmpty() const { return min[0] > max[0]; }
	void Reset()
	{
		min.x = 1.0f; min.y = 1.0f; min.z = 1.0f;
		max.x = 0.0f; max.y = 0.0f; max.z = 0.0f;
	}
	void Expand(float border)
	{
		min.x -= border; min.y -= border; min.z -= border;
		max.x += border; max.y += border; max.z += border;
	}
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (!IsEmpty())
		{
			max.x = Max(max[0], point[0]);
			min.x = Min(min[0], point[0]);
			max.y = Max(max[1], point[1]);
			min.y = Min(min[1], point[1]);
			max.z = Max(max[2], point[2]);
			min.z = Min(min[2], point[2]);
		}
		else
		{
			max = point;
			min = point;
		}
	}
};

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

// value of a curve with evenly spaced points at a position from 0 to 1
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return curve[index] + (curve[index + 1] - curve[index]) * position;
	return curve[index];
}

// the same heading (in turns), moved by a whole turn when that brings it nearer to the target
inline float NearestTurn(float heading, float target)
{
	if (target < heading - 0.5)
		return heading - 1.0f;
	if (target > heading + 0.5)
		return heading + 1.0f;
	return heading;
}

// rotations that turn a model into a direction, one for each axis that the models are built along
void OrientAlongX(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B910
void OrientAlongY(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B530
void OrientAlongZ(const cS3DVector3 &direction, cS3DMatrix3 &orientation);   // 0x0080B830

struct tWarpWave                                                // 0x1c bytes
{
	float frequency;
	cS3DVector3 direction;
	cS3DVector3 amplitude;
};
// 0x005AC070, body from the integrated source (SUB12182206_005AC070_MU.cpp), not byte-verified here.
// codegen-only: visible, so that cl knows that the address of the position goes no further.
inline void ApplyWarp(float time, const std::vector<tWarpWave> &waves, cS3DVector3 *position)
{
	cS3DVector3 start(*position);
	for (const tWarpWave *wave = waves.begin(); wave != waves.end(); ++wave)
		*position += wave->amplitude * (float)sin(time * wave->frequency + Dot(wave->direction, start));
}

class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                               // +0x0c
	virtual void Stop(int mode);                                // +0x10
	virtual bool IsRunning();                                   // +0x14
	virtual void vfn_0x18();
	virtual void SetTranslation(const cS3DTransform &transform);   // +0x1c
	virtual void SetTransform(const cS3DTransform &transform);     // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetFloatParams(int id, const float *values, int count);   // +0x30
};

struct tModelParticle                                           // see 0x005ADCB0
{
	uint8_t pad_0x00[0x04];
	float age;                                                  // +0x04
	float lifeTime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	uint8_t pad_0x18[0x1c - 0x18];
	cS3DVector3 velocity;                                       // +0x1c
	float size;                                                 // +0x28
	uint8_t pad_0x2c[0x30 - 0x2c];
	float rotation;                                             // +0x30
	float alpha;                                                // +0x34
	uint8_t pad_0x38[0x44 - 0x38];
	cRZAutoRefCount<cISC4VisualEffect> effect;                  // +0x44
	uint8_t pad_0x48[0x4c - 0x48];
	float bank;                                                 // +0x4c, in radians
	float heading;                                              // +0x50, in turns, -999 when it is not known yet
};

// reference-counted without virtual calls
class cSC4ParticlesDescription
{
public:
	uint32_t AddRef();
	uint32_t Release();                                         // 0x005B1C80
	bool HasFlag(int bit) const { return (flags >> bit) & 1; }

	uint8_t pad_0x000[8];
	uint32_t flags;                                             // +0x08
	uint8_t pad_0x00c[0xa0 - 0x0c];
	std::vector<float> alphaCurve;                              // +0xa0
	std::vector<float> sizeCurve;                               // +0xac
	uint8_t pad_0x0b8[0xc4 - 0xb8];
	std::vector<float> rotationCurve;                           // +0xc4
	uint8_t pad_0x0d0[0xd5 - 0xd0];
	uint8_t emitterType;                                        // +0xd5
	uint8_t pad_0x0d6[0xec - 0xd6];
	float windFactor;                                           // +0xec
	uint8_t pad_0x0f0[0x108 - 0xf0];
	std::vector<tWarpWave> warpWaves;                           // +0x108
	uint8_t pad_0x114[0x198 - 0x114];
	float turnTime;                                             // +0x198
	float bankFactor;                                           // +0x19c
	float bankDamping;                                          // +0x1a0
};

class cSC4ModelBasedParticlesEffect
{
public:
	void UpdateActiveParticles();                               // 0x005AE6E0
	void ComputeParticleTransform(tModelParticle *particle, float age, float scale, cS3DVector3 *position, cS3DTransform &transform);

private:
	uint8_t pad_0x000[0x14];
	std::list<tModelParticle *> mParticles;                     // +0x14
	uint8_t pad_0x018[0x24 - 0x18];
	cRZAutoRefCount<cSC4ParticlesDescription> mDescription;     // +0x24
	uint8_t pad_0x028[0xc4 - 0x28];
	cS3DTransform mTransform;                                   // +0xc4
	uint8_t pad_0x0fc[0x108 - 0xfc];
	float mTimeStep;                                            // +0x108
	uint8_t pad_0x10c[0x110 - 0x10c];
	double mTime;                                               // +0x110
	uint8_t pad_0x118[0x13c - 0x118];
	cS3DVector3 mAcceleration;                                  // +0x13c
	uint8_t pad_0x148[0x1a0 - 0x148];
	cS3DBox3 mBounds;                                           // +0x1a0
	cS3DVector3 mWind;                                          // +0x1b8
	uint8_t pad_0x1c4[0x1d0 - 0x1c4];
	float mAlpha;                                               // +0x1d0
	uint8_t pad_0x1d4[0x274 - 0x1d4];
	float mSize;                                                // +0x274
};

// 0x005ACA30, visible body, see above.
inline void cSC4ModelBasedParticlesEffect::ComputeParticleTransform(tModelParticle *particle, float age, float scale, cS3DVector3 *position, cS3DTransform &transform)
{
	cS3DTransform local;
	local.SetScale(scale);
	if (mDescription->emitterType >= 2 && mDescription->emitterType <= 4)
	{
		cS3DMatrix3 orientation;
		cS3DVector3 direction(particle->velocity);
		direction.Normalize();
		switch (mDescription->emitterType)
		{
		case 2:
			OrientAlongX(direction, orientation);
			break;
		case 3:
			OrientAlongY(direction, orientation);
			break;
		case 4:
			OrientAlongZ(direction, orientation);
			break;
		}
		local.Rotate(orientation);
		if (mDescription->turnTime > 0.0f)
		{
			// turn slowly to the new heading: undo a part of the rotation
			float target = static_cast<float>(atan2(-orientation.rows[2].x, orientation.rows[0].x)) * DAT_00b0a5a4;
			// loaded once: the comparison and NearestTurn use the same x87 value (asm 0x005ACCE0)
			float previous = particle->heading;
			float heading;
			if (previous == -999.0f)
				heading = target;
			else
			{
				previous = NearestTurn(previous, target);
				heading = previous + (target - previous) / mDescription->turnTime * (1.0f / 15.0f);
			}
			local.RotateY((heading - target) * 6.2831855f);
			particle->heading = heading;
		}
		if (mDescription->bankFactor != 0.0f)
		{
			cS3DVector3 side(-direction.z, 0.0f, direction.x);
			float bank;
			if (mDescription->HasFlag(7))
				bank = Dot(mWind * mDescription->windFactor, side) * mDescription->bankFactor;
			else
				bank = Dot(side, mAcceleration) * mDescription->bankFactor;
			particle->bank -= particle->bank * (mDescription->bankDamping * mTimeStep);
			particle->bank += bank * mTimeStep;
			local.RotateZ(particle->bank);
		}
	}
	else
		local.RotateY(particle->heading * 6.2831855f);
	local.RotateY(EvaluateCurve(mDescription->rotationCurve, age) * particle->rotation * 6.2831855f);
	if (!mDescription->warpWaves.empty() && !mDescription->HasFlag(8))
		ApplyWarp(mTime, mDescription->warpWaves, position);
	local.SetPosition(*position);

	cS3DTransform result(mTransform);
	result.Multiply(local);
	transform = result;
	mBounds.Add(transform.position);
}

#pragma code_seg(".text$005AE6E0")
void cSC4ModelBasedParticlesEffect::UpdateActiveParticles()
{
	mBounds.Reset();
	for (std::list<tModelParticle *>::iterator it = mParticles.begin(); it != mParticles.end(); ++it)
	{
		tModelParticle *particle = *it;
		cS3DVector3 position(particle->position);
		if (particle->effect && particle->effect->IsRunning())
		{
			float age = particle->age / particle->lifeTime;
			float size = EvaluateCurve(mDescription->sizeCurve, age);
			size *= particle->size * 0.02;
			cS3DTransform transform;
			ComputeParticleTransform(particle, age, size, &position, transform);
			cISC4VisualEffect *effect = particle->effect;
			if (mDescription->HasFlag(4))
			{
				float alpha = EvaluateCurve(mDescription->alphaCurve, age) * (mAlpha * particle->alpha);
				effect->SetFloatParams(3, &alpha, 1);
			}
			if (mDescription->HasFlag(3))
				effect->SetTranslation(cS3DTransform(transform.position));
			else
				effect->SetTransform(transform);
		}
		else
		{
			position = mTransform.rotation * position;
			position *= mTransform.scale;
			position += mTransform.position;
			mBounds.Add(position);
		}
	}
	if (!mBounds.IsEmpty())
		mBounds.Expand((float)(mDescription->sizeCurve[0] * mSize * 0.02));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005AE6E0
// submitted: noratheexplora; model Claude Opus 5.6
