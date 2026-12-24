#include <math.h>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)

extern float DAT_00b22d4c;                       // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x * b.x, a.y * b.y, a.z * b.z); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, float x, float y, float z) { rows[0][i] = x; rows[1][i] = y; rows[2][i] = z; }
	void SetIdentity()
	{
		SetColumn(0, 1.0f, 0.0f, 0.0f);
		SetColumn(1, 0.0f, 1.0f, 0.0f);
		SetColumn(2, 0.0f, 0.0f, 1.0f);
	}
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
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
		changeFlags |= 1;
		changeCount++;
	}
};

// codegen-only: the __forceinline marks; as plain inline functions these stay calls, the original expands them (as in 0x005B4B90)
__forceinline int FloorToInt(float value)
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
// the number of its last point is worked out once for all particles
__forceinline cS3DVector3 EvaluateCurve(const std::vector<cS3DVector3> &curve, unsigned int last, float position)
{
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return (1.0f - position) * curve[index] + position * curve[index + 1];
	return curve[index];
}

struct SC4DrawContext
{
	struct cCamera
	{
		char pad_0x00[0x3c];
		cS3DVector3 position;    // +0x3c
		char pad_0x48[0x54 - 0x48];
		cS3DVector3 direction;   // +0x54
	};
	char pad_0x00[0x24];
	cCamera *camera;             // +0x24
	void ResetShading();         // 0x007D3290
};

struct cModelMaterial
{
	unsigned char flags;         // 2: transparent, 4: lit
	unsigned char field_0x01;
	unsigned short field_0x02;
	cS3DVector3 colour;
	float alpha;
	cModelMaterial(const cS3DVector3 &initialColour) : flags(0), field_0x01(0), colour(initialColour), alpha(1.0f) {}
	cModelMaterial &operator=(const cModelMaterial &other)
	{
		flags = other.flags;
		field_0x01 = other.field_0x01;
		field_0x02 = other.field_0x02;
		colour = other.colour;
		alpha = other.alpha;
		return *this;
	}
};

#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIModelInstance
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual void SetTransform(const cS3DTransform &transform) = 0;      // +0x28
	SLOT(0x2c)
	virtual void Draw(SC4DrawContext *context, int pass) = 0;           // +0x30
	SLOT(0x34) SLOT(0x38)
	virtual cModelMaterial GetMaterial() = 0;                           // +0x3c
	virtual void SetMaterial(const cModelMaterial &material) = 0;       // +0x40
};
struct cAnimationInfo
{
	unsigned short field_0x00;
	unsigned short frameTime;    // +0x02
};
class cIModelAnimation
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual void SetFrame(int frame) = 0;                               // +0x28
	SLOT(0x2c)
	virtual int GetFrameCount() = 0;                                    // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual const cAnimationInfo *GetInfo() = 0;                        // +0x44
};
class cIEffect
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool IsActive() = 0;                                        // +0x14
	SLOT(0x18)
	virtual void SetSourceTransform(const cS3DTransform &transform) = 0;  // +0x1c
	virtual void SetTransform(const cS3DTransform &transform) = 0;      // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c)
	virtual void SetFloatParams(int parameter, const float *values, int count) = 0;   // +0x30
};
#undef SLOT4
#undef SLOT

struct cParticle
{
	int field_0x00;
	float age;                   // +0x04
	float lifetime;              // +0x08
	cS3DVector3 position;        // +0x0c
	int field_0x18;
	cS3DVector3 velocity;        // +0x1c
	float size;                  // +0x28
	char pad_0x2c[8];
	float alpha;                 // +0x34
	cS3DVector3 colour;          // +0x38
	cIEffect *effect;            // +0x44
	float frame;                 // +0x48
};

struct cParticlesDescription
{
	bool IsLit() const { return flags & 1; }
	bool HasFakePerspective() const { return (options >> 1) & 1; }
	bool LightsModel() const { return (options >> 2) & 1; }
	bool AttachesByPosition() const { return (options >> 3) & 1; }
	bool PassesAlpha() const { return (options >> 4) & 1; }
	bool StopsAtLastFrame() const { return (options >> 5) & 1; }
	bool AnimatesBySpeed() const { return (options >> 6) & 1; }
	bool DeformsModel() const { return (options >> 8) & 1; }

	unsigned int flags;
	int field_0x04;
	unsigned int options;                    // +0x08
	char pad_0x0c[0x94 - 0x0c];
	std::vector<cS3DVector3> colourCurve;    // +0x94
	std::vector<float> alphaCurve;           // +0xa0
	std::vector<float> sizeCurve;            // +0xac
	char pad_0xb8[0x104 - 0xb8];
	float twist;                             // +0x104: rotation per unit of height
	char pad_0x108[0x1dc - 0x108];
	float animationRate;                     // +0x1dc
};

class cS3DModelProcessor
{
public:
	void LightModel(void *lighting, int mode);   // 0x00803E10
	void DeformModel(float time);                // 0x005AC200
private:
	char mData;
};
extern void *gLighting;                          // 0x00B43DDC
extern const cS3DVector3 kWhite;                 // 0x00B0A5AC

struct cDepthSettings
{
	char pad_0x00[0x30];
	float bias;                  // +0x30
};

class cSC4ModelBasedParticlesEffect
{
public:
	void RenderActiveParticles(SC4DrawContext *context);
private:
	bool ApplyFakePerspective(float viewDepth, const SC4DrawContext::cCamera *camera, cParticle *particle,
		cS3DVector3 *position, float *size);     // 0x005AD890
	// the size is a parameter by value: in the binary it shares its slot with the conversion temporaries before and after this
	// code (0x005ADFFC, 0x005AE104); as a local of the loop it has a slot of its own. Name and parameters are inferred.
	bool GetDrawnSize(SC4DrawContext *context, cParticle *particle, float t, float viewDepth, cS3DVector3 *position, float size, float *drawnSize)
	{
		if (mDescription->HasFakePerspective())
		{
			if (!ApplyFakePerspective(viewDepth, context->camera, particle, position, &size))
				return false;
		}
		*drawnSize = size;
		return true;
	}
	void ProcessModelParticle(cParticle *particle, float t, float size, cS3DVector3 *position,
		cS3DTransform *transform);               // 0x005ACA30

	char pad_0x00[0x14];
	std::list<cParticle *> mParticles;           // +0x14
	char pad_0x18[0x24 - 0x18];
	cParticlesDescription *mDescription;         // +0x24
	char pad_0x28[0xb4 - 0x28];
	cS3DVector3 mCenter;                         // +0xb4
	char pad_0xc0[0x108 - 0xc0];
	float mFrameRate;                            // +0x108
	int field_0x10c;
	double mTime;                                // +0x110
	char pad_0x118[0x1a0 - 0x118];
	cS3DVector3 mBoundsMin;                      // +0x1a0
	cS3DVector3 mBoundsMax;                      // +0x1ac
	char pad_0x1b8[0x1d0 - 0x1b8];
	float mAlpha;                                // +0x1d0
	char pad_0x1d4[0x1e8 - 0x1d4];
	cDepthSettings *mDepthSettings;              // +0x1e8
	char pad_0x1ec[0x220 - 0x1ec];
	cRZAutoRefCount<cIModelInstance> mModel;     // +0x220
	cRZAutoRefCount<cIModelAnimation> mAnimation;   // +0x224
	cS3DModelProcessor mProcessor;               // +0x228
	char pad_0x229[0x26c - 0x229];
	bool mProcessesModel;                        // +0x26c
	char pad_0x26d[7];
	float mBoundsScale;                          // +0x274
};

#pragma code_seg(".text$005ADD50")
void cSC4ModelBasedParticlesEffect::RenderActiveParticles(SC4DrawContext *context)
{
	mBoundsMin.Set(1.0f, 1.0f, 1.0f);
	mBoundsMax.Set(0.0f, 0.0f, 0.0f);

	cModelMaterial material(kWhite);
	if (mModel)
	{
		material = mModel->GetMaterial();
		if (mDescription->IsLit())
			material.flags |= 4;
	}

	const unsigned int lastColour = mDescription->colourCurve.size() - 1;
	cS3DVector3 cameraDirection = context->camera->direction;
	cS3DVector3 cameraPosition = context->camera->position;
	const float viewDepth = cameraPosition[1] / cameraDirection[1] - Dot(cameraPosition, cameraDirection)
		+ mDepthSettings->bias;

	for (std::list<cParticle *>::iterator it = mParticles.begin(); it != mParticles.end(); ++it)
	{
		cParticle *particle = *it;
		cS3DVector3 position = particle->position;
		if (mDescription->twist != 0.0)
		{
			const cS3DVector3 center = mCenter;
			const cS3DVector3 offset = position - center;
			const float angle = offset.y * mDescription->twist;
			const float cosine = cosf(angle);
			const float sine = sinf(angle);
			position.x = offset.x * cosine - offset.z * sine + position.x;
			position.z = offset.z * cosine + offset.x * sine + position.z;
		}

		const float t = particle->age / particle->lifetime;
		float size;
		if (!GetDrawnSize(context, particle, t, viewDepth, &position, EvaluateCurve(mDescription->sizeCurve, t) * particle->size * 0.02, &size))
			continue;
		cS3DTransform transform;
		ProcessModelParticle(particle, t, size, &position, &transform);

		const cS3DVector3 colour = EvaluateCurve(mDescription->colourCurve, lastColour, t) * particle->colour;
		const float curveAlpha = EvaluateCurve(mDescription->alphaCurve, t);
		const float alpha = mAlpha * particle->alpha * curveAlpha;

		if (mModel)
		{
			mModel->SetTransform(transform);
			material.alpha = alpha;
			if (alpha == 1.0f && mDescription->alphaCurve.size() <= 1)
				material.flags &= ~2;
			else
				material.flags |= 2;

			if (mAnimation && mAnimation->GetFrameCount() > 1)
			{
				float rate = mFrameRate;
				if (mDescription->animationRate > 0.0f)
					rate *= mDescription->animationRate;
				if (mDescription->AnimatesBySpeed())
					particle->frame += particle->velocity.Length() * rate;
				else
					particle->frame += rate / mAnimation->GetInfo()->frameTime * 1000.0f;

				const int frameCount = mAnimation->GetFrameCount();
				if (mDescription->StopsAtLastFrame() && frameCount <= particle->frame)
					mAnimation->SetFrame(frameCount - 1);
				else
				{
					if (frameCount <= particle->frame)
						particle->frame -= FloorToInt(particle->frame / frameCount) * frameCount;
					mAnimation->SetFrame(FloorToInt(particle->frame));
				}
			}
			else if (mProcessesModel)
			{
				if (mDescription->LightsModel())
					mProcessor.LightModel(gLighting, 0);
				if (mDescription->DeformsModel())
					mProcessor.DeformModel(mTime);
			}
			material.colour = colour;
			mModel->SetMaterial(material);
			mModel->Draw(context, 0);
		}

		if (particle->effect && particle->effect->IsActive())
		{
			cIEffect *effect = particle->effect;
			if (mDescription->PassesAlpha())
				effect->SetFloatParams(3, &alpha, 1);
			if (mDescription->AttachesByPosition())
			{
				cS3DTransform source;
				source.SetPosition(transform.position);
				effect->SetSourceTransform(source);
			}
			else
				effect->SetTransform(transform);
		}
	}

	context->ResetShading();
	if (!(mBoundsMin.x > mBoundsMax.x))
	{
		const double margin = mDescription->sizeCurve[0] * mBoundsScale * 0.02;
		mBoundsMin.x -= margin;
		mBoundsMin.y -= margin;
		mBoundsMin.z -= margin;
		mBoundsMax.x += static_cast<float>(margin);
		mBoundsMax.y += static_cast<float>(margin);
		mBoundsMax.z += static_cast<float>(margin);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005ADD50
