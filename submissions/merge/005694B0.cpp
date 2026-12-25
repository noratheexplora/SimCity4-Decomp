// cSC4Watercraft::DoFollowingTick: a boat that is towed turns towards the stern of its leader and is pulled along behind it.
#include <math.h>
#pragma intrinsic(sqrt, sin, cos, acos)

// codegen-only: __forceinline on three members of cS3DMatrix3, as in 0055E550, where the plain forms were
// tested and stay calls; the binary expands all of them here

extern const float DAT_00b0a18c;    // 1.0f
extern const float DAT_00b0a15c;    // 10.0f
extern float DAT_00b22a80;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { float scale = DAT_00b0a18c / Length(); x *= scale; y *= scale; z *= scale; }
};

// same members as in the integrated 00546F30 and 0062D450
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	__forceinline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		                   rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		                   rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

// the binary stores the value in a slot of its own ([esp+0x14]) and tests its bits
inline bool IsNaN(const float &value)
{
	union { float number; unsigned int bits; } copy;
	copy.number = value;
	return (copy.bits & 0x7f800000) == 0x7f800000 && (copy.bits & 0x7fffff) != 0;
}
inline float Clamp(float value, float low, float high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISTETerrain
{
public:
	V16 V4 V4 V4 V1
	virtual float GetSeaLevel();                                                           // +0x74
};
extern cISTETerrain *DAT_00b43cf4;

class cSC4Watercraft
{
public:
	V16
	virtual void SetPosition(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40
	virtual float GetRadius();                                                             // +0x44

	cS3DVector3 GetSternPosition();     // 0x00567A50
	cS3DVector3 GetBowPosition();       // 0x00567AB0: lastPosition + lastDirection * GetRadius()
	bool DoFollowingTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x284 - 0x64];
	cSC4Watercraft *leader;             // +0x284
	char pad_0x288[0x2e8 - 0x288];
	cS3DVector3 previousPosition;       // +0x2e8
	cS3DVector3 lastPosition;           // +0x2f4
	cS3DVector3 previousDirection;      // +0x300
	cS3DVector3 lastDirection;          // +0x30c
	char pad_0x318[0x3dc - 0x318];
	float turnSpeed;                    // +0x3dc, degrees per time unit
};

#pragma code_seg(".text$00567A50")
cS3DVector3 cSC4Watercraft::GetSternPosition()
{
	return lastPosition - lastDirection * GetRadius();
}
#pragma code_seg()

#pragma code_seg(".text$005694B0")
bool cSC4Watercraft::DoFollowingTick(float elapsed)
{
	if (!leader)
		return false;
	position.y = DAT_00b43cf4->GetSeaLevel();
	float distance = GetRadius() + DAT_00b0a15c;
	cS3DVector3 target = leader->GetSternPosition();
	target.y = DAT_00b43cf4->GetSeaLevel();
	cS3DVector3 toLeader = leader->GetSternPosition() - position;
	toLeader[1] = 0.0f;
	toLeader.Normalize();
	float maximumTurn = elapsed * turnSpeed;
	direction.Normalize();
	toLeader.Normalize();
	float angle = acosf(toLeader.Dot(direction)) * 57.29578f;
	if (IsNaN(angle))
		angle = 0.0f;
	cS3DVector3 pull = target - GetBowPosition();
	float pullLength = pull.Length();
	if (angle < 1.0f && pullLength < 1.0f)
		return true;
	distance = pullLength - distance;
	angle = Clamp(angle, 0.0f, maximumTurn);
	angle *= direction.Cross(toLeader).y < 0.0f ? -1.0f : 1.0f;
	if (distance > 0.0f)
	{
		pull.Normalize();
		pull *= distance;
		position += pull;
		cS3DMatrix3 rotation;
		rotation.SetIdentity();
		rotation.RotateY(angle * 0.017453292f);
		direction = rotation * direction;
		SetPosition(&position, &direction);
		previousPosition = lastPosition;
		lastPosition = position;
		previousDirection = lastDirection;
		lastDirection = direction;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM1525_00567A50_MU.cpp
// merge-vas: 005694B0
