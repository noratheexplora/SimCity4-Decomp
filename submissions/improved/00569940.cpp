// cSC4Watercraft: advance the craft along its turning circle (class shape inferred; offsets from the asm).
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22a80;          // 0x00B22A80
extern const float g_one_b0a18c;     // 0x00B0A18C (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(g_zero_b22a80), y(g_zero_b22a80), z(g_zero_b22a80) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { *this *= g_one_b0a18c / Length(); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// the last two products are added first, as in 004FE850
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
struct cS3DMatrix3
{
	cS3DVector3 row[3];
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(Dot(row[0], v), Dot(row[1], v), Dot(row[2], v));
	}
	cS3DVector3 GetColumn(int column) const { return cS3DVector3(row[0][column], row[1][column], row[2][column]); }
	void SetColumn(int column, const cS3DVector3 &v) { row[0][column] = v.x; row[1][column] = v.y; row[2][column] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform
{
	unsigned char serial;            // +0x00
	unsigned char flags;             // +0x01, 1 = translation set, 4 = rotation set
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 translation;         // +0x28
	float scale;                     // +0x34
	void Reset()
	{
		if (flags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			translation = cS3DVector3(0.0f, 0.0f, 0.0f);
			flags = 0;
			++serial;
		}
	}
	// codegen-only: __forceinline on RotateY and Rotate (each left as a call by cl without it)
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = rotation.GetColumn(0);
		cS3DVector3 front = rotation.GetColumn(2);
		rotation.SetColumn(0, side * c - front * s);
		rotation.SetColumn(2, side * s + front * c);
		flags |= 4;
		++serial;
	}
	__forceinline cS3DVector3 Rotate(const cS3DVector3 &v) const { return rotation * v * scale; }
	void SetTranslation(const cS3DVector3 &v) { translation = v; flags |= 1; ++serial; }
};
struct cISTETerrain { V16 V4 V4 V4 V1 virtual float GetSeaLevel(); };   // +0x74
extern cISTETerrain *g_b43cf4;
struct cSC4Watercraft
{
	char pad_0x000[0x2dc];
	float speed;                     // +0x2dc
	float steering;                  // +0x2e0, positive = left of the heading
	char pad_0x2e4[0x2f4 - 0x2e4];
	cS3DVector3 position;            // +0x2f4
	char pad_0x300[0x30c - 0x300];
	cS3DVector3 heading;             // +0x30c
	char pad_0x318[0x354 - 0x318];
	float turnRate;                  // +0x354
	char pad_0x358[4];
	float maxReverseSpeed;           // +0x35c
	float maxForwardSpeed;           // +0x360
	float maxReverseSteering;        // +0x364
	float maxForwardSteering;        // +0x368
	char pad_0x36c[4];
	float forwardTurnRadius;         // +0x370
	float reverseTurnRadius;         // +0x374
	void Steer(float dt, cS3DTransform *transform, cS3DVector3 *newPosition, cS3DTransform *rotation);
};
#pragma code_seg(".text$00569940")
void cSC4Watercraft::Steer(float dt, cS3DTransform *transform, cS3DVector3 *newPosition, cS3DTransform *rotation)
{
	cS3DVector3 up(0.0f, 1.0f, 0.0f);
	cS3DVector3 leftward = Cross(up, heading);
	cS3DVector3 rightward = Cross(heading, up);
	float leftScale = g_one_b0a18c / leftward.Length();
	cS3DVector3 left = leftward * leftScale;
	float rightScale = g_one_b0a18c / rightward.Length();
	cS3DVector3 right = rightward * rightScale;
	float arc = turnRate * speed * dt;
	float radius;
	if (speed > 0.0f)
		radius = ((1.0f - (float)fabs(steering) / maxForwardSteering) + (speed / maxForwardSpeed + 0.5f)) * forwardTurnRadius;
	else
		radius = ((1.0f - (float)fabs(steering) / (float)fabs(maxReverseSteering)) + ((float)fabs(speed) / (float)fabs(maxReverseSpeed) + 0.5f)) * reverseTurnRadius;
	cS3DVector3 center;
	if (steering > 0.0f)
		center = cS3DVector3(left.x * radius + position.x, g_b43cf4->GetSeaLevel(), left.z * radius + position.z);
	else
		center = cS3DVector3(right.x * radius + position.x, g_b43cf4->GetSeaLevel(), right.z * radius + position.z);
	cS3DVector3 spoke = position - center;
	spoke.Normalize();
	float angle = arc / radius;
	if (!(steering > 0.0f))
		angle = -angle;
	rotation->Reset();
	rotation->RotateY(angle);
	cS3DVector3 rotated = rotation->Rotate(spoke);
	rotated.Normalize();
	*newPosition = rotated * radius + center;
	if ((float)fabs((*newPosition)[2] - center[2]) > 1e-05)
		g_b43cf4->GetSeaLevel();     // the original drops the result
	cS3DVector3 step = *newPosition - position;
	transform->SetTranslation(step + position);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00569940
