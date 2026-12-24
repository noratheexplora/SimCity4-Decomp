// cSC4Helicopter: turn the light beam towards a point (class shapes inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt)
extern float g_zero_b22898;         // 0x00B22898
extern const float g_one_b09b34;    // 0x00B09B34 (1.0f)
inline float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
// codegen-only: __forceinline only where a plain inline function stays a call (each tested alone in this source); the original expands them
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22898), y(g_zero_b22898), z(g_zero_b22898) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	void Normalize() { *this *= g_one_b09b34 / Length(x, y, z); }
};
inline double Square(double value) { return value * value; }
struct cS3DQuaternion
{
	cS3DVector3 v;
	float w;
	cS3DQuaternion() {}
	cS3DQuaternion(const cS3DVector3 &v_, float w_) : v(v_), w(w_) {}
	cS3DQuaternion(const cS3DQuaternion &o) : v(o.v), w(o.w) {}
	cS3DQuaternion &operator=(const cS3DQuaternion &o) { v = o.v; w = o.w; return *this; }
	cS3DQuaternion operator-() const { return cS3DQuaternion(-v, -w); }
	float Dot(const cS3DQuaternion &o) const { return v.x * o.v.x + v.y * o.v.y + v.z * o.v.z + w * o.w; }
	void Normalize()
	{
		float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + w * w);
		w *= inverse;
		v *= inverse;
	}
	// rotation that turns one unit vector into another
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			v.Set(0.0f, 0.0f, 0.0f);
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			w = 0.0f;
			v.Set(0.0f, from.x, -from.y);
			if (from.x * from.x + v.z * v.z < 1e-8f)
				v.Set(-from.z, 0.0f, from.x);
			v.Normalize();
		}
		else
		{
			v = from.Cross(to);
			v.Normalize();
			v *= (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((cosine + 1.0f) * 0.5f);
		}
	}
};
struct Matrix3
{
	float m[9];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0] * v.x + m[1] * v.y + m[2] * v.z,
		                   m[3] * v.x + m[4] * v.y + m[5] * v.z,
		                   m[6] * v.x + m[7] * v.y + m[8] * v.z);
	}
	cS3DVector3 TransposedMultiply(const cS3DVector3 &v) const
	{
		return cS3DVector3(m[0] * v.x + m[3] * v.y + m[6] * v.z,
		                   m[1] * v.x + m[4] * v.y + m[7] * v.z,
		                   m[2] * v.x + m[5] * v.y + m[8] * v.z);
	}
	__forceinline void SetRotation(const cS3DQuaternion &q)
	{
		float xx = (float)Square(q.v.x) * 2.0f;
		float xy = q.v.y * q.v.x * 2.0f;
		float xz = q.v.z * q.v.x * 2.0f;
		float xw = q.w * q.v.x * 2.0f;
		float yy = (float)Square(q.v.y) * 2.0f;
		float yz = q.v.z * q.v.y * 2.0f;
		float yw = q.w * q.v.y * 2.0f;
		float zz = (float)Square(q.v.z) * 2.0f;
		float zw = q.w * q.v.z * 2.0f;
		m[0] = 1.0f - (yy + zz); m[1] = xy - zw; m[2] = xz + yw;
		m[3] = xy + zw; m[4] = 1.0f - (xx + zz); m[5] = yz - xw;
		m[6] = xz - yw; m[7] = yz + xw; m[8] = 1.0f - (xx + yy);
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	cS3DTransform() : position(0.0f, 0.0f, 0.0f)
	{
		rotation.m[0] = 1.0f; rotation.m[3] = 0.0f; rotation.m[6] = 0.0f;
		rotation.m[1] = 0.0f; rotation.m[4] = 1.0f; rotation.m[7] = 0.0f;
		rotation.m[2] = 0.0f; rotation.m[5] = 0.0f; rotation.m[8] = 1.0f;
		scale = 1.0f;
		position.x = 0.0f; position.y = 0.0f; position.z = 0.0f;
		flags = 0;
		serial = 0;
	}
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
extern const cS3DVector3 g_down_b09b58;   // 0x00B09B58
inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
__forceinline cS3DQuaternion Interpolate(const cS3DQuaternion &from, const cS3DQuaternion &to, float amount)
{
	cS3DQuaternion target(to);
	if (from.Dot(to) < 0.0f)
		target = -to;
	cS3DQuaternion result((target.v - from.v) * amount + from.v, (target.w - from.w) * amount + from.w);
	result.Normalize();
	return result;
}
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
	Matrix3 rotation;
	rotation.SetRotation(Interpolate(current, wanted, Min(dt * 2.0f, 1.0f)));
	beamDirection = rotation * g_down_b09b58;
	beamDirection = body->pose->transform.rotation.TransposedMultiply(beamDirection);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the old draft leaves x, y and z of the quaternion unset when the directions already agree (cosine >= 0.9999; the original stores 0, 0, 0, 1), and its class layout puts the light at +0x1fc instead of +0x200
// improves: 005372F0
