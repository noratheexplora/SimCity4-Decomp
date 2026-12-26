// cSC4Helicopter: turn the light beam towards a point (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
// codegen-only: __forceinline on SetNormalized, SetRotationBetween, both SetRotation and Interpolate: the original expands them; each plain
// form was compiled alone here and is worse (0.29 to 0.89 against 0.10).
inline float LengthSquared(float x, float y, float z) { return x * x + (y * y + z * z); }
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float Dot(const cS3DVector3 &o) const { return z * o.z + y * o.y + x * o.x; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return ::LengthSquared(x, y, z); }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= g_one_b09b34 / Length(); }
	__forceinline void SetNormalized(const cS3DVector3 &v) { *this = v; Normalize(); }
};
extern const cS3DVector3 g_down_b09b58;   // 0x00B09B58
struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	cS3DQuaternion() {}
	cS3DQuaternion(const cS3DVector3 &axis_, float w_) : axis(axis_), w(w_) {}
	cS3DQuaternion(const cS3DQuaternion &o) : axis(o.axis), w(o.w) {}
	cS3DQuaternion &operator=(const cS3DQuaternion &o) { axis = o.axis; w = o.w; return *this; }
	cS3DQuaternion operator-() const { return cS3DQuaternion(-axis, -w); }
	float Dot(const cS3DQuaternion &o) const { return axis.Dot(o.axis) + w * o.w; }
	void Normalize()
	{
		float inverse = 1.0f / (float)sqrt(axis.x * axis.x + (axis.y * axis.y + (axis.z * axis.z + w * w)));
		w *= inverse;
		axis *= inverse;
	}
	// by value, as 005368B0 shows too: the binary squares a copy of each component (fld st(0); fmulp)
	float operator[](int i) const { return (&axis.x)[i]; }
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			axis.x = axis.y = axis.z = 0.0f;
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			w = 0.0f;
			axis.Set(0.0f, from.x, -from.y);
			// the binary squares from.x read from the source vector and the negated from.y
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			axis.SetNormalized(from.Cross(to));
			axis *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}

};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
// layout and identity as in the matched 005AE6E0 and 00569E70
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(::Dot(rows[0], v), ::Dot(rows[1], v), ::Dot(rows[2], v)); }
	cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3(v.x * rows[0][0] + v.y * rows[1][0] + v.z * rows[2][0],
		                   v.x * rows[0][1] + v.y * rows[1][1] + v.z * rows[2][1],
		                   v.x * rows[0][2] + v.y * rows[1][2] + v.z * rows[2][2]);
	}
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = q[0] * q[0] * 2.0f;
		float xy = q[1] * q[0] * 2.0f;
		float xz = q[2] * q[0] * 2.0f;
		float xw = q[3] * q[0] * 2.0f;
		float yy = q[1] * q[1] * 2.0f;
		float yz = q[2] * q[1] * 2.0f;
		float yw = q[3] * q[1] * 2.0f;
		float zz = q[2] * q[2] * 2.0f;
		float zw = q[3] * q[2] * 2.0f;
		rows[0].x = 1.0f - (yy + zz); rows[0].y = xy - zw; rows[0].z = xz + yw;
		rows[1].x = xy + zw; rows[1].y = 1.0f - (xx + zz); rows[1].z = yz - xw;
		rows[2].x = xz - yw; rows[2].y = yz + xw; rows[2].z = 1.0f - (xx + yy);
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	void SetPosition(const cS3DVector3 &p) { position = p; flags |= 1; serial++; }
	__forceinline void SetRotation(const cS3DQuaternion &q) { rotation.SetRotation(q); flags |= 4; }
};
struct FlightPose
{
	char pad_0x0[0x24];
	cS3DTransform transform;  // +0x24
};
struct FlightBody
{
	void *parameters;           // +0x0
	int state;                  // +0x4
	char pad_0x8[0x94 - 0x8];
	FlightPose *pose;           // +0x94
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cSpotlightEffect
{
	V4 V4 V4 V1 V1 V1
	virtual void GetTransform(cS3DTransform *transform);    // +0x3c
};
inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
// The working data of the interpolation (class name inferred). The binary keeps it in one block of 60 bytes, esp+0x3c to esp+0x77, that
// starts at the same place as the second transform: result at +0x10, target at +0x20. The other 28 bytes are never touched here, so
// their contents are unknown.
struct cQuaternionBlend
{
	char pad_0x00[0x10];
	cS3DQuaternion result;    // +0x10
	cS3DQuaternion target;    // +0x20
	char pad_0x30[0x0c];
	__forceinline void Interpolate(const cS3DQuaternion &from, const cS3DQuaternion &to, float amount)
	{
		target = to;
		if (from.Dot(to) < 0.0f)
			target = -to;
		result = cS3DQuaternion((target.axis - from.axis) * amount + from.axis, (target.w - from.w) * amount + from.w);
		result.Normalize();
	}
};
struct cSC4Helicopter
{
	char pad_0x0[0x200];
	cSpotlightEffect *beam;     // +0x200
	void *spot;                 // +0x204
	cS3DVector3 spotTarget;     // +0x208
	cS3DVector3 beamDirection;  // +0x214
	char pad_0x220[0x254 - 0x220];
	FlightBody *body;           // +0x254
	void AI_AimSpotlight(const cS3DVector3 &target, float dt);
};
#pragma code_seg(".text$005372F0")
void cSC4Helicopter::AI_AimSpotlight(const cS3DVector3 &target, float dt)
{
	if (!beam)
		return;
	cS3DTransform transform;
	beam->GetTransform(&transform);
	cS3DVector3 beamDown;
	beamDown = transform.rotation * g_down_b09b58;
	beamDown.Normalize();
	cS3DQuaternion current;
	current.SetRotationBetween(g_down_b09b58, beamDown);
	cS3DVector3 direction = target - transform.position;
	direction.Normalize();
	cS3DQuaternion wanted;
	wanted.SetRotationBetween(g_down_b09b58, direction);
	cQuaternionBlend blend;
	blend.Interpolate(current, wanted, Min(dt * 2.0f, 1.0f));
	cS3DTransform turned;
	turned.SetRotation(blend.result);
	beamDirection = turned.rotation * g_down_b09b58;
	beamDirection = body->pose->transform.rotation.TransposedMultiply(beamDirection);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005372F0
