//@@block 0054B7C0
// cSC4Tank: turns the turret and the gun models by the turret angle and the gun elevation (member names inferred).
#include <math.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a078;     // numerator of the vector normalisation (1.0f)
extern float DAT_00b22920;           // fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22920), y(DAT_00b22920), z(DAT_00b22920) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	static float Length(float x, float y, float z) { return (float)sqrt(x * x + (y * y + z * z)); }
	float Length() const { return Length(x, y, z); }
	void Normalize() { float factor = DAT_00b0a078 / Length(); x = factor * x; y = factor * y; z = factor * z; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// codegen-only: __forceinline on the two constructors, SetRotation, SetAxisAngle, Rotate and the two products; plain (each tested alone in
// this file) they stay calls that the original does not have.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
	}
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other)
	{
		rows[0] = other.rows[0];
		rows[1] = other.rows[1];
		rows[2] = other.rows[2];
		return *this;
	}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// as in the matched 005682F0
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
	// as in the matched 005682F0
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float angle)
	{
		angle *= -0.5f;
		cS3DVector3 q(axis);
		q.Normalize();
		q *= (float)sin(angle);
		SetRotation(q, (float)cos(angle));
	}
	// turns the matrix about an axis
	void Rotate(const cS3DVector3 &axis, float angle);
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	cS3DVector3 result;   // as in the matched 00569E70
	result[0] = Dot(a.rows[0], v);
	result[1] = Dot(a.rows[1], v);
	result[2] = Dot(a.rows[2], v);
	return result;
}
// row vector times matrix
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
{
	return cS3DVector3(
		v[0] * a.rows[0][0] + v[1] * a.rows[1][0] + v[2] * a.rows[2][0],
		v[0] * a.rows[0][1] + v[1] * a.rows[1][1] + v[2] * a.rows[2][1],
		v[0] * a.rows[0][2] + v[1] * a.rows[1][2] + v[2] * a.rows[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b);
}
__forceinline void cS3DMatrix3::Rotate(const cS3DVector3 &axis, float angle)
{
	cS3DMatrix3 rotation;
	rotation.SetAxisAngle(axis, angle);
	*this = *this * rotation;
}
class cISC4DirectedModel                               // the turret and the gun; only slot 2 is known here
{
public:
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up);   // +0x08
};
class cTankGunEffect
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void Update();                               // +0x14
};
#define SLOTS8(n) virtual void s##n##0(); virtual void s##n##1(); virtual void s##n##2(); virtual void s##n##3(); \
	virtual void s##n##4(); virtual void s##n##5(); virtual void s##n##6(); virtual void s##n##7();
#define SLOTS64(n) SLOTS8(n##0) SLOTS8(n##1) SLOTS8(n##2) SLOTS8(n##3) SLOTS8(n##4) SLOTS8(n##5) SLOTS8(n##6) SLOTS8(n##7)
class cSC4Tank
{
public:
	SLOTS64(1) SLOTS64(2) SLOTS64(3) virtual void vfn_0x300(); virtual void vfn_0x304();
	virtual void vfn_0x308();
	virtual void vfn_0x30c(); virtual void vfn_0x310();
	virtual void vfn_0x314();
	bool DoAnimationTick(float time, int);               // 0x0055BA20
	bool Tick(float time, int);

	char pad_0x004[0x58 - 0x04];
	cS3DVector3 direction;                               // +0x58
	char pad_0x064[0x340 - 0x64];
	bool isDriven;                                       // +0x340
	char pad_0x341[0x34c - 0x341];
	float turretAngle;                                   // +0x34c
	float gunElevation;                                  // +0x350
	char pad_0x354[0x35c - 0x354];
	cRZAutoRefCount<cISC4DirectedModel> turret;                          // +0x35c
	cRZAutoRefCount<cISC4DirectedModel> gun;                             // +0x360
	char pad_0x364[4];
	cTankGunEffect gunEffect;                            // +0x368
};
#pragma code_seg(".text$0054B7C0")
bool cSC4Tank::Tick(float time, int unused)
{
	DoAnimationTick(time, unused);
	if (isDriven && turret && gun)
	{
		cS3DVector3 side(-direction.z, 0.0f, direction.x);
		cS3DVector3 up;
		up = Cross(side, direction);
		cS3DMatrix3 turretRotation;
		cS3DVector3 turretDirection(direction);
		turretRotation.SetIdentity();
		turretRotation.Rotate(up, turretAngle);
		turretRotation.Rotate(side, gunElevation * 0.5f);
		turretDirection = turretRotation * turretDirection;
		turret->SetDirection(turretDirection, up);

		cS3DVector3 gunDirection(direction);
		cS3DMatrix3 gunRotation;
		gunRotation.SetIdentity();
		gunRotation.Rotate(up, turretAngle);
		gunRotation.Rotate(side, gunElevation);
		gunDirection = gunRotation * gunDirection;
		gun->SetDirection(gunDirection, up);
	}
	gunEffect.Update();
	vfn_0x308();
	vfn_0x314();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0054B7C0
