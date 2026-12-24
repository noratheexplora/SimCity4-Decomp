//@@block 00569E70
// cSC4Watercraft: tips the draw transform about the side axis, by an angle that follows the speed (member names inferred).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a18c;     // numerator of the vector normalisation (1.0f)
extern float DAT_00b22a80;           // default fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	// the binary keeps the factor on the x87 stack after the third product and pops it, as an unrolled loop does
	cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (&x)[i] *= factor; return *this; }
	static float Length(float x, float y, float z) { return (float)sqrt(x * x + (y * y + z * z)); }
	float Length() const { return Length(x, y, z); }
	void Normalize() { *this *= DAT_00b0a18c / Length(); }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct cS3DMatrix3
{
	float m[9];
	// as in the matched 005682F0
	// codegen-only: __forceinline, a plain member stays a call that the original does not have (tested alone)
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y + q.y * q.y;
		float xx = q.x * q.x + q.x * q.x;
		float zz = q.z * q.z + q.z * q.z;
		m[8] = 1.0f - xx - yy;
		m[4] = 1.0f - xx - zz;
		m[0] = 1.0f - yy - zz;
		float xz = q.z * q.x + q.z * q.x;
		float xy = q.y * q.x + q.y * q.x;
		float xw = q.x * w + q.x * w;
		float yz = q.z * q.y + q.z * q.y;
		float yw = q.y * w + q.y * w;
		float zw = q.z * w + q.z * w;
		m[1] = xy + zw;
		m[2] = xz - yw;
		m[3] = xy - zw;
		m[5] = yz + xw;
		m[6] = yw + xz;
		m[7] = yz - xw;
	}
	void SetColumn(int i, const cS3DVector3 &v) { m[i] = v.x; m[3 + i] = v.y; m[6 + i] = v.z; }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.m[0] * v.x + a.m[1] * v.y + a.m[2] * v.z,
		a.m[3] * v.x + a.m[4] * v.y + a.m[5] * v.z,
		a.m[6] * v.x + a.m[7] * v.y + a.m[8] * v.z);
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 4 rotated
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 position;            // +0x28
	float scale;                     // +0x34
	// codegen-only: __forceinline, a plain member stays a call that the original does not have (tested alone)
	__forceinline cS3DTransform()
	{
		rotation.SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		rotation.SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		rotation.SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	// codegen-only: __forceinline, a plain member stays a call that the original does not have (tested alone)
	__forceinline void SetRotation(cS3DVector3 axis, float angle)
	{
		angle *= -0.5f;
		axis.Normalize();
		axis *= (float)sin(angle);
		rotation.SetRotation(axis, (float)cos(angle));
		changeFlags |= 4;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; ++changeCount; }
	// codegen-only: __forceinline, a plain member stays a call that the original does not have (tested alone)
	__forceinline void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up)
	{
		cS3DVector3 forward(direction);
		forward.Normalize();
		cS3DVector3 right(Cross(up, forward));
		right.Normalize();
		cS3DVector3 newUp(Cross(forward, right));
		rotation.SetColumn(0, right);
		rotation.SetColumn(1, newUp);
		rotation.SetColumn(2, forward);
		changeFlags |= 4;
		++changeCount;
	}
};
// limits a value to a range
inline float Clamp(float value, float low, float high)
{
	if (value < low)
		value = low;
	else if (value > high)
		value = high;
	return value;
}
class cSC4Watercraft
{
public:
	virtual void vfn_0x00();
	void ApplyLean(cS3DTransform *transform);         // 0x005682F0
	void ApplyPitch(cS3DTransform *transform);

	char pad_0x004[0x2dc - 0x04];
	float speed;                                      // +0x2dc
	char pad_0x2e0[0x30c - 0x2e0];
	cS3DVector3 currentDirection;                     // +0x30c
	char pad_0x318[0x388 - 0x318];
	float pitchPerSpeed;                              // +0x388
	float maxPitch;                                   // +0x38c
};
#pragma code_seg(".text$00569E70")
void cSC4Watercraft::ApplyPitch(cS3DTransform *transform)
{
	cS3DVector3 side(Cross(currentDirection, cS3DVector3(0.0f, 1.0f, 0.0f)));
	if (speed != 0.0f)
	{
		ApplyLean(transform);
		cS3DVector3 up(transform->rotation * cS3DVector3(0.0f, 1.0f, 0.0f) * transform->scale);
		up.Normalize();
		cS3DTransform rotation;
		rotation.SetRotation(side, Clamp(pitchPerSpeed * speed, 0.0f, maxPitch));
		cS3DVector3 heading(currentDirection);
		heading = rotation.rotation * heading;
		heading.Normalize();
		cS3DVector3 position(transform->position);
		if (speed != 0.0f)
			position.y += maxPitch * 0.5f;
		transform->SetDirection(heading, up);
		transform->SetPosition(position);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00569E70
