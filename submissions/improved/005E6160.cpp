// cSC4ModelRegEffects, vtable 00AA4060 slot 5: places every running effect of a model at its key for the current animation frame.
// (Class name from the vtable tables; member and method names follow the use in this function.)
#include <math.h>
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#pragma intrinsic(sqrt, sin, cos)
// codegen-only: __forceinline only where a plain inline function stays a call (tested one by one); the binary expands all of them

extern const float DAT_00b0a8bc;      // 1.0f
extern const float DAT_00b23178;      // fill value of an unset vector component (see 0x005E6020)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b23178), y(DAT_00b23178), z(DAT_00b23178) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	void Normalize() { *this *= DAT_00b0a8bc / Length(); }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
	cS3DVector3 Normalized() const { float inverse = DAT_00b0a8bc / Length(); return cS3DVector3(x * inverse, y * inverse, z * inverse); }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

// 16 bytes, passed by value: the copy keeps an unused fourth slot after the axis (type name inferred)
struct cS3DAxisAngle
{
	cS3DVector3 axis;
	float angle;
};

struct cS3DMatrix3
{
	float m[3][3];

	cS3DMatrix3() {}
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
	void SetIdentity()
	{
		m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
		m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
		m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
	}
	cS3DVector3 Row(int i) const { return cS3DVector3(m[i][0], m[i][1], m[i][2]); }
	// from the quaternion (q, w), as in 005682F0
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = 2.0f * (q.y * q.y);
		float xx = 2.0f * (q.x * q.x);
		float zz = 2.0f * (q.z * q.z);
		m[2][2] = 1.0f - xx - yy;
		m[1][1] = 1.0f - xx - zz;
		m[0][0] = 1.0f - yy - zz;
		float xz = 2.0f * (q.z * q.x);
		float xy = 2.0f * (q.y * q.x);
		float xw = 2.0f * (q.x * w);
		float yz = 2.0f * (q.z * q.y);
		float yw = 2.0f * (q.y * w);
		float zw = 2.0f * (q.z * w);
		m[0][1] = xy + zw;
		m[0][2] = xz - yw;
		m[1][0] = xy - zw;
		m[1][2] = yz + xw;
		m[2][0] = xz + yw;
		m[2][1] = yz - xw;
	}
	__forceinline void SetAxisAngle(cS3DAxisAngle turn)
	{
		float halfAngle = turn.angle * -0.5f;
		cS3DVector3 q(turn.axis);
		q.Normalize();
		q *= sin(halfAngle);
		SetRotation(q, cos(halfAngle));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.m[0][0] * v.x + (a.m[0][1] * v.y + a.m[0][2] * v.z),
	                   a.m[1][0] * v.x + (a.m[1][1] * v.y + a.m[1][2] * v.z),
	                   a.m[2][0] * v.x + (a.m[2][1] * v.y + a.m[2][2] * v.z));
}
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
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
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;                 // 0 while it is the identity
	cS3DMatrix3 rotation;                // +0x04
	cS3DVector3 position;                // +0x28
	float scale;                         // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		changeCount = 0;
	}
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
	__forceinline void Rotate(const cS3DAxisAngle &axisAngle)
	{
		cS3DMatrix3 turn;
		turn.SetAxisAngle(axisAngle);
		rotation = rotation * turn;
		flags |= kHasRotation;
		++changeCount;
	}
	void SetPosition(cS3DVector3 newPosition)
	{
		position = newPosition;
		flags |= kHasPosition;
		++changeCount;
	}
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const { return (rotation * point) * scale + position; }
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
__forceinline cS3DTransform operator*(const cS3DTransform &a, const cS3DTransform &b)
{
	cS3DTransform result(a);
	result *= b;
	return result;
}

class cIUnknownBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsRunning();                                  // +0x14
	SLOT(0x18) SLOT(0x1c)
	virtual void SetTransform(const cS3DTransform &transform); // +0x20
	SLOT(0x24) SLOT(0x28)
	virtual void SetParameter(int id, const cS3DVector3 *values, int count);   // +0x2c
};
// the interface with the ID 0xA818EDD8 of an animated model; the reference count lies in a virtual base
class cAnimatedModel : public virtual cIUnknownBase
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20) SLOT(0x24) SLOT(0x28)
	virtual int GetFrame();                                    // +0x2c
};
class cModelInstance
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0xc) SLOT4(0x1) SLOT(0x20)
	virtual void GetTransform(cS3DTransform &transform);       // +0x24
};
struct tEffectKey
{
	cS3DVector3 position;
	cS3DAxisAngle rotation;
};
struct tEffectTrack
{
	std::vector<tEffectKey> keys;
	const tEffectKey *GetKey(int frame) const { return keys.begin() + frame; }
};
struct tModelEffect
{
	cRZAutoRefCount<cISC4VisualEffect> effect;   // smart pointer as in 005E7580 and 005E82D0
	tEffectTrack *track;
	cRZString name;                              // compared in 005E7750
};


class cSC4ModelRegEffects
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	SLOT(0x4) SLOT(0x8) SLOT(0xc)
	virtual bool Update(int time, const cS3DVector3 *colour, float intensity);
	virtual bool UpdateTransforms();

	cRZAutoRefCount<cModelInstance> mModel;      // +0x4; a plain pointer is loaded a second time
	std::map<cRZString, tModelEffect> mEffects;  // +0x8
};

#pragma code_seg(".text$005E6160")
bool cSC4ModelRegEffects::UpdateTransforms()
{
	if (mModel && !mEffects.empty())
	{
		cS3DTransform modelTransform;
		mModel->GetTransform(modelTransform);
		cRZAutoRefCount<cAnimatedModel> animated;
		int frame = 0;
		if (mModel->QueryInterface(0xa818edd8, animated.AsPPVoid()))
			frame = animated->GetFrame();
		std::map<cRZString, tModelEffect>::iterator it = mEffects.begin();
		while (it != mEffects.end())   // while loop as in 005E7580 and 005E75F0
		{
			if (it->second.effect && it->second.effect->IsRunning())
			{
				cS3DTransform local;
				if (it->second.track)
				{
					const tEffectKey *key = it->second.track->GetKey(frame);
					if (key)
					{
						local.Rotate(key->rotation);
						local.SetPosition(key->position);
					}
				}
				cS3DTransform world(modelTransform * local);
				it->second.effect->SetTransform(world);
			}
			++it;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005E6160
