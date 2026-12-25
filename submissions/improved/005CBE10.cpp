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
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	// The binary stores and reads back every component, also the last one: a loop over the components.
	// With x *= f; y *= f; z *= f; the last one stays on the x87 stack.
	cS3DVector3 &operator*=(float factor)
	{
		for (int i = 0; i < 3; i++)
			(*this)[i] *= factor;
		return *this;
	}
	void Normalize() { *this *= gUnitLength / sqrt(x * x + y * y + z * z); }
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
	// from the quaternion (q, w)
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y * 2.0f;
		float xx = q.x * q.x * 2.0f;
		float zz = q.z * q.z * 2.0f;
		rows[2].z = 1.0f - xx - yy;
		rows[1].y = 1.0f - xx - zz;
		rows[0].x = 1.0f - yy - zz;
		float xz = q.z * q.x * 2.0f;
		float xy = q.y * q.x * 2.0f;
		float xw = q.x * w * 2.0f;
		float yz = q.z * q.y * 2.0f;
		float yw = q.y * w * 2.0f;
		float zw = q.z * w * 2.0f;
		rows[0].y = xy + zw;
		rows[0].z = xz - yw;
		rows[1].x = xy - zw;
		rows[1].z = yz + xw;
		rows[2].x = xz + yw;
		rows[2].y = yz - xw;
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
	// codegen-only: __forceinline on both SetRotation, the original expands them; plain SetRotation tested: a call (0.630)
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		flags |= kHasRotation;
		rotation.SetRotation(q, w);
		changeCount++;
	}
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
	float halfAngle = yaw * -0.5f;
	cS3DVector3 axis(0.0f, 1.0f, 0.0f);
	axis.Normalize();
	axis *= sin(halfAngle);
	transform.SetRotation(axis, cos(halfAngle));
	mCraneTop->SetTransform(&transform);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005CBE10
