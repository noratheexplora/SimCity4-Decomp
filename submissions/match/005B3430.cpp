#include "cRZAutoRefCount.h"

// Value of a vector component that has not been set, as in the constructor of this class (matched 005B2B50)
union tUnsetComponent
{
	int bits;
	float value;
};
extern tUnsetComponent DAT_00b22d70;
inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b22d70.bits;
	return unset.value;
}

struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	explicit Vec3(const float &v) : x(v), y(v), z(v) {}
	Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	Vec3 operator+(const Vec3 &o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
	Vec3 operator-(const Vec3 &o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
	Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
	float Dot(const Vec3 &o) const { return x * o.x + y * o.y + z * o.z; }
	Vec3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct Matrix3
{
	Vec3 rows[3];
	Matrix3() {}
	Matrix3 &operator=(const Matrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	Vec3 operator*(const Vec3 &v) const { return Vec3(rows[0].Dot(v), rows[1].Dot(v), rows[2].Dot(v)); }
};
struct cS3DTransform
{
	unsigned char serial;   // +0x0, change counter
	unsigned char flags;    // +0x1
	Matrix3 rotation;       // +0x4
	Vec3 position;          // +0x28
	float scale;            // +0x34
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		serial++;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	void SetPosition(const Vec3 &p) { position = p; flags |= 1; serial++; }
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline void TransformPoint(Vec3 &v) const
	{
		v = rotation * v;
		v *= scale;
		v += position;
	}
};
struct cS3DBox
{
	Vec3 low, high;
	Vec3 Center() const { return (high + low) * 0.5f; }
	void Move(const Vec3 &d) { low += d; high += d; }
};
struct ParticlesDescription                      // reference-counted without virtual calls
{
	unsigned int AddRef();
	unsigned int Release();              // 0x005B1C80
	unsigned int flags;                  // +0x000
	bool Flag(int bit) const { return (flags >> bit) & 1; }
};
class cISC4VisualEffect
{
public:
	virtual void Start(int transition);
	virtual void Stop(int transition);
	virtual void vfn_0x08();
	virtual void SetTransforms(const cS3DTransform &localTransform, const cS3DTransform &parentTransform);
};
class cEffectState                       // second base (+0x04)
{
public:
	virtual void vfn_0x00();
};
class cSC4ParticlesEffect : public cISC4VisualEffect, public cEffectState
{
public:
	virtual void SetTransforms(const cS3DTransform &localTransform, const cS3DTransform &parentTransform);
	char pad_0x08[0x1c];
	cRZAutoRefCount<ParticlesDescription> description;   // +0x24
	char pad_0x28[0x64];
	cS3DTransform local;                 // +0x8c
	cS3DTransform parent;                // +0xc4
	char pad_0xfc[0x98];
	Vec3 worldPosition;                  // +0x194
	cS3DBox worldBounds;                 // +0x1a0
	char pad_0x1b8[0x48];
	cS3DBox modelBounds;                 // +0x200
	char pad_0x218[2];
	bool field_0x21a;                    // +0x21a
};
#pragma code_seg(".text$005B3430")
void cSC4ParticlesEffect::SetTransforms(const cS3DTransform &localTransform, const cS3DTransform &parentTransform)
{
	local = localTransform;
	parent = parentTransform;
	if (!field_0x21a && description->Flag(12))
	{
		Vec3 unset(UnsetValue());
		local.SetPosition(unset);
		parent.SetPosition(unset);
		worldBounds.high = modelBounds.high;
		worldBounds.low = modelBounds.low;
		worldPosition = worldBounds.Center();
	}
	Vec3 oldPosition = worldPosition;
	worldPosition = local.position;
	parent.TransformPoint(worldPosition);
	worldBounds.Move(worldPosition - oldPosition);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
