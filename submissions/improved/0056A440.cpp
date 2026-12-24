//@@block 0056A440
// cSC4Watercraft: one step of a boat that sinks: it tips over and goes down below the sea level (member names inferred).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
extern const float DAT_00b0a18c;     // numerator of the vector normalisation (1.0f)
extern float DAT_00b22a80;           // default fill value of an unset vector component
// codegen-only: every __forceinline in this file; each was compiled as a plain inline function alone in this file and gives a
// call or another frame (0.269 to 0.749 instead of 0.175).
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22a80), y(DAT_00b22a80), z(DAT_00b22a80) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator/=(float divisor) { float factor = DAT_00b0a18c / divisor; x *= factor; y *= factor; z *= factor; return *this; }
	static float Length(float x, float y, float z) { return (float)sqrt(x * x + (y * y + z * z)); }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float Length() const;
	void Normalize() { *this /= Length(); }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
inline float cS3DVector3::Length() const { return (float)sqrt(x * x + y * y + z * z); }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	// as in the matched 005682F0
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y + q.y * q.y;
		float xx = q.x * q.x + q.x * q.x;
		float zz = q.z * q.z + q.z * q.z;
		rows[2][2] = 1.0f - xx - yy;
		rows[1][1] = 1.0f - xx - zz;
		rows[0][0] = 1.0f - yy - zz;
		float xz = q.z * q.x + q.z * q.x;
		float xy = q.y * q.x + q.y * q.x;
		float xw = q.x * w + q.x * w;
		float yz = q.z * q.y + q.z * q.y;
		float yw = q.y * w + q.y * w;
		float zw = q.z * w + q.z * w;
		rows[0][1] = xy + zw;
		rows[0][2] = xz - yw;
		rows[1][0] = xy - zw;
		rows[1][2] = yz + xw;
		rows[2][0] = yw + xz;
		rows[2][1] = yz - xw;
	}
	// as in the matched 005682F0
	__forceinline void SetAxisAngle(const cS3DVector3 &axis, float angle)
	{
		angle *= -0.5f;
		cS3DVector3 q(axis);
		q *= DAT_00b0a18c / cS3DVector3::Length(axis.x, axis.y, axis.z);
		q *= (float)sin(angle);
		SetRotation(q, (float)cos(angle));
	}
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;       // 1 moved, 4 rotated
	cS3DMatrix3 rotation;            // +0x04
	cS3DVector3 position;            // +0x28
	float scale;                     // +0x34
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
	__forceinline void SetRotation(const cS3DVector3 &axis, float angle) { rotation.SetAxisAngle(axis, angle); changeFlags |= 4; ++changeCount; }
	void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; ++changeCount; }
	__forceinline void SetDirection(const cS3DVector3 &direction, const cS3DVector3 &up)
	{
		cS3DVector3 forward(direction);
		forward.Normalize();
		cS3DVector3 right;
		right = Cross(up, forward);
		right.Normalize();
		cS3DVector3 newUp(Cross(forward, right));
		rotation.SetColumn(0, right);
		rotation.SetColumn(1, newUp);
		rotation.SetColumn(2, forward);
		changeFlags |= 4;
		++changeCount;
	}
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                                    // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSeaLevel();                                                    // +0x74
};
extern cISTETerrain *DAT_00b43cf4;
inline float GetDepth(cISTETerrain *terrain, const cS3DVector3 &position)
{
	return terrain->GetSeaLevel() - terrain->GetAltitude(position.x, position.z);
}
class cSC4Watercraft
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void GetTransform(cS3DTransform *transform);                            // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void SetTransform(const cS3DTransform *transform);                      // +0x12c
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140();
	virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(int, int);                                               // +0x190
	virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c(); virtual void vfn_0x1a0(); virtual void vfn_0x1a4();
	virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	bool SinkTick();

	char pad_0x004[0x58 - 0x04];
	cS3DVector3 direction;                            // +0x58
	char pad_0x064[0x2c0 - 0x64];
	float timeInState;                                // +0x2c0
	float turned;                                     // +0x2c4
	bool rollToOtherSide;                             // +0x2c8
	bool pitchBack;                                   // +0x2c9
	char pad_0x2ca[0x2e8 - 0x2ca];
	cS3DVector3 lastPosition, currentPosition;        // +0x2e8
	cS3DVector3 lastDirection, currentDirection;      // +0x300
	char pad_0x318[0x398 - 0x318];
	float sinkTime;                                   // +0x398
	float maxSinkAngle;                               // +0x39c
};
#pragma code_seg(".text$0056A440")
bool cSC4Watercraft::SinkTick()
{
	cS3DTransform transform;
	cS3DVector3 side(Cross(lastDirection, cS3DVector3(0.0f, 1.0f, 0.0f)));
	GetTransform(&transform);
	float progress = timeInState / sinkTime;
	float turn = progress * maxSinkAngle - turned;
	turned += turn;
	if (turned < maxSinkAngle)
	{
		cS3DVector3 up(0.0f, 1.0f, 0.0f);
		{
			cS3DTransform rotation;
			if (pitchBack)
				rotation.SetRotation(lastDirection, turned);
			else
				rotation.SetRotation(lastDirection, -turned);
			up = rotation.rotation * up;
			up *= rotation.scale;
		}
		up.Normalize();
		cS3DVector3 heading;
		{
			cS3DTransform rotation;
			if (rollToOtherSide)
				rotation.SetRotation(side, -turned);
			else
				rotation.SetRotation(side, turned);
			heading = lastDirection;
			heading = rotation.rotation * heading;
			heading *= rotation.scale;
		}
		heading.Normalize();
		transform.SetDirection(heading, up);
		currentDirection = transform.rotation * currentDirection;
		currentDirection.Normalize();
		if (maxSinkAngle * 0.6f < turned)
		{
			cS3DVector3 position(currentPosition.x, 0.0f, currentPosition.z);
			float depth = GetDepth(DAT_00b43cf4, currentPosition) * 0.5f;
			if (depth >= 0.0f)
				depth = 0.0f;
			float sinkStart = maxSinkAngle * 0.6f;
			float sunk = (turned - sinkStart) / sinkStart;
			cS3DVector3 drawPosition(transform.position.x, 0.0f, transform.position.z);
			drawPosition.y = DAT_00b43cf4->GetSeaLevel() - sunk * depth;
			position.y = DAT_00b43cf4->GetSeaLevel() - depth * progress;
			transform.SetPosition(drawPosition);
			lastPosition = currentPosition;
			currentPosition = position;
		}
		SetTransform(&transform);
		direction = currentDirection;
		vfn_0x190(1, 1);
		vfn_0x1a0();
		vfn_0x1ac();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0056A440
