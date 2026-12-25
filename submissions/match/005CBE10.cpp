// cSC4ConstructionOccupant: turns the second model (+0x104) about the vertical axis
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)

// 0xB0A7F8, only read here; a plain 1.0f would be folded, the binary divides by loading it from .data
static float gUnitLength = 1.0f;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	// The binary stores and reads back every component, also the last one: a loop over the components.
	cS3DVector3 &operator*=(float factor)
	{
		for (int i = 0; i < 3; i++)
			(*this)[i] *= factor;
		return *this;
	}
};
// (SetColumn, SetIdentity as in the constructor 0x5997B0)
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// codegen-only: __forceinline (left as a call by cl without it)
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = 2.0f * (q.y * q.y);
		float xx = 2.0f * (q.x * q.x);
		float zz = 2.0f * (q.z * q.z);
		rows[2].z = 1.0f - xx - yy;
		rows[1].y = 1.0f - xx - zz;
		rows[0].x = 1.0f - yy - zz;
		float xz = 2.0f * (q.z * q.x);
		float xy = 2.0f * (q.y * q.x);
		float xw = 2.0f * (q.x * w);
		float yz = 2.0f * (q.z * q.y);
		float yw = 2.0f * (q.y * w);
		float zw = 2.0f * (q.z * w);
		rows[0].y = xy + zw;
		rows[0].z = xz - yw;
		rows[1].x = xy - zw;
		rows[1].z = yz + xw;
		rows[2].x = yw + xz;
		rows[2].y = yz - xw;
	}
	// codegen-only: __forceinline (left as a call by cl without it)
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float halfAngle)
	{
		cS3DVector3 q(axis);
		float length = (float)sqrt(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z);
		q *= gUnitLength / length;
		q *= (float)sin(halfAngle);
		SetRotation(q, (float)cos(halfAngle));
	}
};
struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform() { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	void SetRotationChanged() { flags |= kHasRotation; ++changeCount; }
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cS3DModelInstance
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual void GetTransform(cS3DTransform *transform);        // +0x24
	virtual void SetTransform(const cS3DTransform *transform);  // +0x28
};
class cSC4ConstructionOccupant
{
public:
	void SetCraneYaw(float yaw);

private:
	char pad_0x000[0x104];
	cS3DModelInstance *mCraneTop;                               // +0x104
};

#pragma code_seg(".text$005CBE10")
void cSC4ConstructionOccupant::SetCraneYaw(float yaw)
{
	yaw += 3.1415927f;
	while (yaw > 6.2831855f)
		yaw -= 6.2831855f;
	cS3DTransform transform;
	mCraneTop->GetTransform(&transform);
	transform.rotation.SetAxisAngle(cS3DVector3(0.0f, 1.0f, 0.0f), yaw * -0.5f);
	transform.SetRotationChanged();
	mCraneTop->SetTransform(&transform);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
