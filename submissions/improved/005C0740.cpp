// Adds a child effect with its own transform (vtable 0x00AA1170, slot 16). Class layout from the constructor 0x005C0150;
// member names are taken from what this function does with them.
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// codegen-only: the six __forceinline marks in this file; the original expands every one, and each was compiled alone as a
// plain inline function here: cl then leaves a call (0.43 to 0.66 instead of 0.042).
struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

struct cS3DMatrix3
{
	float m[3][3];

	cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		m[0][0] = row0.x; m[0][1] = row0.y; m[0][2] = row0.z;
		m[1][0] = row1.x; m[1][1] = row1.y; m[1][2] = row1.z;
		m[2][0] = row2.x; m[2][1] = row2.y; m[2][2] = row2.z;
	}
	cS3DMatrix3(const cS3DMatrix3 &o) { *this = o; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o)
	{
		m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
		m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
		m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
		return *this;
	}
	cS3DVector3 Row(int i) const { return cS3DVector3(m[i][0], m[i][1], m[i][2]); }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.m[0][0] * v.x + a.m[0][1] * v.y + a.m[0][2] * v.z,
	                   a.m[1][0] * v.x + a.m[1][1] * v.y + a.m[1][2] * v.z,
	                   a.m[2][0] * v.x + a.m[2][1] * v.y + a.m[2][2] * v.z);
}
// the row goes in by value: the order of the additions in the binary (with a const reference 0.105)
inline cS3DVector3 operator*(cS3DVector3 v, const cS3DMatrix3 &a)
{
	return cS3DVector3(v.x * a.m[0][0] + v.y * a.m[1][0] + v.z * a.m[2][0],
	                   v.x * a.m[0][1] + v.y * a.m[1][1] + v.z * a.m[2][1],
	                   v.x * a.m[0][2] + v.y * a.m[1][2] + v.z * a.m[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(a.Row(0) * b, a.Row(1) * b, a.Row(2) * b);
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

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
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const
	{
		return position + (rotation * point) * scale;
	}
	// the other transform is applied first
	__forceinline cS3DTransform &operator*=(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = TransformPoint(o.position);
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

__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &local)
{
	cS3DTransform result(parent);
	result *= local;
	return result;
}

class cISC4VisualEffect
{
public:
	virtual bool Start(int transition);
	virtual bool Stop(int transition);
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);   // +0x0c
	virtual bool ApplyEffect(int, int);
	virtual bool SetFloatParams(int type, const float *values, int count);
	virtual bool SetVoidParams(int type, void *values, int count);
	virtual int AddRef();                                       // +0x1c
	virtual int Release();                                      // +0x20
};

struct tEffectChild                                             // 0x44 bytes
{
	tEffectChild();                                             // 0x58E3E0
	tEffectChild(const tEffectChild &o);                        // 0x58E020

	cS3DTransform transform;
	cRZAutoRefCount<cISC4VisualEffect> effect;                  // +0x38
	int field_0x3c;
	int field_0x40;
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIEffectGroup
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3)
	virtual bool AddChild(cISC4VisualEffect *effect, const cS3DTransform &transform);      // +0x40
};

class cEffectGroup : public cIEffectGroup, public cISC4VisualEffect
{
public:
	virtual bool AddChild(cISC4VisualEffect *effect, const cS3DTransform &transform);

private:
	unsigned char pad_0x008[0xa4 - 8];
	cS3DTransform mParentTransform;                             // +0xa4
	cS3DTransform mTransform;                                   // +0xdc
	std::vector<tEffectChild> mChildren;                        // +0x114
};

#pragma code_seg(".text$005C0740")
bool cEffectGroup::AddChild(cISC4VisualEffect *effect, const cS3DTransform &transform)
{
	mChildren.push_back(tEffectChild());
	tEffectChild &child = mChildren.back();
	child.field_0x3c = -1;
	child.transform = transform;
	child.effect = effect;
	child.effect->SetTransforms(mTransform * child.transform, mParentTransform);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005C0740
