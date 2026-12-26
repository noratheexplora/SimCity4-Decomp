// cSC4Watercraft: advance the craft along its turning circle. Vector, matrix and transform classes as in the matched 00569E70,
// the next function in the binary (member names inferred).
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)
extern const float DAT_00b0a18c;     // numerator of the vector normalisation (1.0f)
extern float DAT_00b22a80;           // default fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	// the binary keeps the factor on the x87 stack after the third product and pops it, as an unrolled loop does
	cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (&x)[i] *= factor; return *this; }
	static float Length(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }
	float Length() const { return Length(x, y, z); }
	void Normalize() { float factor = DAT_00b0a18c / Length(); x = factor * x; y = factor * y; z = factor * z; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	cS3DVector3 result;
	result[0] = Dot(a.rows[0], v);
	result[1] = Dot(a.rows[1], v);
	result[2] = Dot(a.rows[2], v);
	return result;
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 4 rotated
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 position;            // +0x28
	float scale;                     // +0x34
	void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position = cS3DVector3(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	// codegen-only: __forceinline (left as a call without it)
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = rotation.GetColumn(0);
		cS3DVector3 front = rotation.GetColumn(2);
		rotation.SetColumn(0, side * c - front * s);
		rotation.SetColumn(2, side * s + front * c);
		changeFlags |= 4;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; ++changeCount; }
};
struct cISTETerrain
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual float GetSeaLevel();      // +0x74
};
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
	cS3DVector3 left(leftward);
	left.Normalize();
	cS3DVector3 right(rightward);
	right.Normalize();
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
	cS3DVector3 spoke(position - center);
	spoke *= DAT_00b0a18c / spoke.Length();
	float angle = arc / radius;
	if (!(steering > 0.0f))
		angle = -angle;
	rotation->Reset();
	rotation->RotateY(angle);
	cS3DVector3 rotated(spoke);
	rotated = rotation->rotation * rotated;
	rotated *= rotation->scale;
	rotated.Normalize();
	*newPosition = rotated * radius + center;
	if ((float)fabs((*newPosition)[2] - center[2]) > 1e-05)
		g_b43cf4->GetSeaLevel();     // the original drops the result
	cS3DVector3 step = *newPosition - position;
	transform->SetPosition(step + position);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00569940
