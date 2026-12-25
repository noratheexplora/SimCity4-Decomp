//@@block 00572770
#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt, sin, cos, acos)

extern const float DAT_00b0a18c;   // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator*=(const float &f) { x *= f; y *= f; z *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }
	void Normalize() { *this *= DAT_00b0a18c / Length(); }
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3() {}
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &column) { rows[0][i] = column.x; rows[1][i] = column.y; rows[2][i] = column.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// codegen-only: __forceinline, cl calls the plain member in this large function (tested alone: 0.288)
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
			rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
			rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
inline bool IsNaN(float value)
{
	unsigned int bits = *reinterpret_cast<unsigned int *>(&value);
	return (bits & 0x7f800000) == 0x7f800000 && (bits & 0x7fffff) != 0;
}

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **result);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};

// What the ferry knows about one of its two stations.
struct cStationInformation
{
	cRZAutoRefCount<cIGZUnknown> station;
	std::vector<int> field_0x04;
	cS3DVector3 dockPosition;       // +0x10
	cS3DVector3 dockDirection;      // +0x1c
	cS3DVector3 field_0x28;

	cStationInformation(const cStationInformation &other);
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cSC4Watercraft
{
public:
	V16
	virtual void SetPositionAndDirection(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V16 V16 V1 V1 V1
	virtual void SetState(int state, int, float duration, int, int, int, int);   // +0xd0

	cStationInformation Ferry_OtherStationInformation();   // 0x0056F480
	bool OnLand();                              // 0x00567DF0
	void Engine_AIBoatMotion(float dt);         // 0x00571880
	void Movement_PositionNew(float &dt);       // 0x0056C430
	bool Engine_DetectCollision();              // 0x0056C090
	bool DoDockingTick(float dt);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;                       // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;                      // +0x58
	char pad_0x064[0x2e8 - 0x64];
	cS3DVector3 lastPosition, currentPosition;      // +0x2e8
	cS3DVector3 lastDirection, currentDirection;    // +0x300
	char pad_0x318[0x3d0 - 0x318];
	float maxTickTime;                          // +0x3d0
	float field_0x3d4;
	float dockingDistance;                      // +0x3d8, closer than this the boat is guided to the dock
	float dockingTurnRate;                      // +0x3dc
	float dockingSpeed;                         // +0x3e0
};

#pragma code_seg(".text$00572770")
bool cSC4Watercraft::DoDockingTick(float dt)
{
	cS3DVector3 dockPosition = Ferry_OtherStationInformation().dockPosition;
	cS3DVector3 dockDirection = Ferry_OtherStationInformation().dockDirection;
	float distance = (position - dockPosition).Length();
	if (OnLand())
		SetState(0x48, 0, -1.0f, 0, 0, 0, 0);
	if (direction.y != 0.0f)
	{
		direction.y = 0.0f;
		direction.Normalize();
	}
	float step;   // its address is passed below, so every value it holds lives in its slot
	if (distance > dockingDistance)
	{
		step = Clamp(dt, 0.0f, maxTickTime);
		Engine_AIBoatMotion(step);
		Movement_PositionNew(step);
		Engine_DetectCollision();
	}
	else
	{
		step = dt * dockingTurnRate;
		float maxMove = dt * dockingSpeed;
		direction.Normalize();
		dockDirection.Normalize();
		float angle = (float)acos((double)dockDirection.Dot(direction)) * 57.2957802f;
		if (IsNaN(angle))
			angle = 0.0f;
		cS3DVector3 toDock = dockPosition - position;
		float remaining = toDock.Length();
		if (angle < 1.0f && remaining < 1.0f)
			return false;
		angle = Clamp(angle, 0.0f, step);
		step = Clamp(remaining, 0.0f, maxMove);
		angle *= direction.Cross(dockDirection).y < 0.0f ? -1.0f : 1.0f;
		if (remaining != 0.0f)
		{
			toDock.Normalize();
			toDock *= step;
			position += toDock;
		}
		cS3DMatrix3 rotation;
		rotation.SetIdentity();
		rotation.RotateY(angle * 0.0174532924f);
		direction = rotation * direction;
		SetPositionAndDirection(position, direction);
		lastPosition = currentPosition;
		currentPosition = position;
		lastDirection = currentDirection;
		currentDirection = direction;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00572770
