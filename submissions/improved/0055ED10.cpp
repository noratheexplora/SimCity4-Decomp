//@@block 0055ED10
// cSC4Vehicle::DoPlayerDriveOffRoadTick: one step of a vehicle that the player drives off the road. The rear follows the steering angle, the front is kept
// one vehicle length ahead of it. At a wall the vehicle slides along the wall, a head-on hit stops it. Classes as in
// 0055E550 and 005591A0.
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)

extern const float DAT_00b0a0e8;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	// codegen-only: __forceinline, cl calls the plain member here (tested); the binary expands it, as in 00558510
	__forceinline bool IsNear(const cS3DVector3 &o) const
	{
		return (float)fabs(x - o.x) < 0.0001f && (float)fabs(y - o.y) < 0.0001f && (float)fabs(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3 DAT_00b09a04;    // marks a vector that is not valid

struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 operator*(float f) const { return cS3DVector2(x * f, y * f); }
	cS3DVector2 &operator*=(float f) { x *= f; y *= f; return *this; }
	cS3DVector2 &operator-=(const cS3DVector2 &o) { x -= o.x; y -= o.y; return *this; }
	float Dot(const cS3DVector2 &o) const { return x * o.x + y * o.y; }
	float Length() const { return (float)sqrt(x * x + y * y); }
};

// as in 0055E550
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
	inline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		                   rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		                   rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4NetworkOccupant;
struct cDriveParameters
{
	char pad_0x00[0x38];
	float grip;                         // +0x38, how fast the velocity follows the heading
};
struct cPlayerDriveState
{
	char pad_0x00[0x28];
	float throttle;                     // +0x28
	float targetSpeed;                  // +0x2c
	char pad_0x30[0x44 - 0x30];
	cS3DVector3 rear;                   // +0x44
	cS3DVector3 velocity;               // +0x50
	float steering;                     // +0x5c, angle
};
// A value measured from the time of its last change of target.
struct cTimedSpeed
{
	float value, target;
	int field_0x08, field_0x0c;
	float GetCurrent();                 // 0x004FA960
	void Set(float newTarget, int arg)  // 0x004FDF90
	{
		if (newTarget != target)
		{
			value = GetCurrent();
			target = newTarget;
			field_0x08 = arg;
			field_0x0c = 0;
		}
	}
};

class cSC4Vehicle
{
public:
	V16
	virtual void SetPosition(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40, pointers as in 0055E550
	V64 V64 V16 V16 V4 V4 V4
	virtual bool GetPlayerDriveLotIntersection(const cS3DVector3 &from, cS3DVector3 &to, cS3DVector2 *hit, cS3DVector2 *normal);   // +0x2f4, 0x00561D20

	bool DoPlayerDriveOffRoadTick(float arg, cPlayerDriveState *state, float elapsed, cDriveParameters *parameters,
		cISC4NetworkOccupant *tile);
	// puts a position on the ground
	bool AdjustAltitude(cPlayerDriveState *state, bool &onRoad, const cS3DVector3 &position, cS3DVector3 &result);   // 0x0055C030

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	cS3DVector3 center;                 // +0x4c
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x7c - 0x64];
	float length;                       // +0x7c
	char pad_0x080[0x1a0 - 0x80];
	cTimedSpeed currentSpeed;           // +0x1a0
	char pad_0x1b0[0x264 - 0x1b0];
	cS3DVector3 front;                  // +0x264
};

#pragma code_seg(".text$0055ED10")
bool cSC4Vehicle::DoPlayerDriveOffRoadTick(float arg, cPlayerDriveState *state, float elapsed, cDriveParameters *parameters,
		cISC4NetworkOccupant *tile)
{
	if (elapsed == 0.0f)
		return true;
	cS3DMatrix3 rotation;
	rotation.SetIdentity();
	rotation.RotateY(state->steering);
	cS3DVector3 newDirection = direction;
	newDirection = rotation * newDirection;
	if (front.IsNear(DAT_00b09a04))
		front = direction * length * 0.5f + position;
	cS3DVector3 newFront = newDirection * elapsed + front;
	cS3DVector3 newRear = state->velocity * elapsed + state->rear;
	cS3DVector3 along = newFront - newRear;
	float size = along.Length();
	if (size > 1e-05f)
	{
		newDirection = along;
		newDirection *= DAT_00b0a0e8 / size;
	}
	else
		newDirection = direction;
	state->rear += newDirection * elapsed;
	bool onRoad;
	AdjustAltitude(state, onRoad, state->rear, state->rear);

	cS3DVector2 hit;
	cS3DVector2 normal;
	cS3DVector3 target = newDirection * length + state->rear;
	if (GetPlayerDriveLotIntersection(front, target, &hit, &normal))
	{
		front.x = hit.x;
		front.z = hit.y;
		front.y = state->rear.y;
		AdjustAltitude(state, onRoad, front, front);
		cS3DVector2 slide(newDirection.x, newDirection.z);
		slide *= DAT_00b0a0e8 / slide.Length();
		slide -= normal * 1.1f * slide.Dot(normal);
		float slideLength = slide.Length();
		float newSpeed;
		if (slideLength < 0.9f)
			newSpeed = 0.0f;
		else
		{
			newSpeed = currentSpeed.GetCurrent() * slideLength;
			float scale = DAT_00b0a0e8 / slideLength;
			newDirection.Set(slide.x * scale, 0.0f, slide.y * scale);
		}
		state->throttle = 0.0f;
		currentSpeed.Set(newSpeed, 0);
		state->targetSpeed = newSpeed;
		state->velocity = newDirection;
		state->rear = front - newDirection * length;
	}
	else
	{
		front = newDirection * length + state->rear;
		front.y = state->rear.y;
		AdjustAltitude(state, onRoad, front, front);
		along = front - state->rear;
		size = along.Length();
		if (size > 1e-05f)
		{
			newDirection = along;
			newDirection *= DAT_00b0a0e8 / size;
		}
		else
			newDirection = direction;
		state->rear = front - newDirection * length;
		state->velocity += (newDirection - state->velocity) * parameters->grip;
	}
	cS3DVector3 newCenter = front - (front - state->rear) * 0.5f;
	SetPosition(&newCenter, &newDirection);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft subtracts the wall normal from the z part of the slide direction only after its length was taken and after the new direction was stored; the binary does it before both
// improves: 0055ED10
