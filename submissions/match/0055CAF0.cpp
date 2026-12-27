//@@block 0055CAF0
// cSC4Vehicle::DoPathTick: moves a vehicle along its path and turns it smoothly into the direction of the path.
#include <math.h>
#include <vector>
#pragma intrinsic(fabs, sqrt)

extern const float DAT_00b0a0e8;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o[0], y + o[1], z + o[2]); }
	cS3DVector3 operator/(float f) const { return *this * (DAT_00b0a0e8 / f); }
	// codegen-only: __forceinline on IsNear, taken over from the matched twin 00558510 (plain form tested: worse); the
	// binary expands it four times
	__forceinline bool IsNear(const cS3DVector3 &o) const
	{
		return (float)fabs(x - o[0]) < 0.0001f && (float)fabs(y - o[1]) < 0.0001f && (float)fabs(z - o[2]) < 0.0001f;
	}
};
extern const cS3DVector3 DAT_00b09a04;    // marks a vector that is not valid
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4TrafficNetwork;
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                         // +0xa0
};
extern cISC4City *DAT_00b43cec;
class cISC4PathFollower
{
public:
	V16 V16 V1 V1
	virtual float GetSpeedAt(float fraction);                                   // +0x88
};

class cSC4Vehicle
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                                                   // +0x34
	V1 V1
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	virtual float GetRadius();                                                  // +0x44
	V4 V4 V4
	virtual void SetAutomataFlag(int flag, int on);                                     // +0x78
	virtual bool CheckAutomataFlag(int flag);                                             // +0x7c
	V1 V1
	virtual float GetCurrentSpeed();                                                   // +0x88
	V1
	virtual void SetSpeed(float speed);                                         // +0x90
	V16 V16 V4 V4 V1 V1
	virtual void HandleReachedRouteDestination();                                               // +0x13c
	V4 V4
	virtual bool GetSpecialRouteFlag();                                                 // +0x160
	V4 V4 V4 V1
	virtual void SendCallbackMessage(int state, int arg);                                  // +0x198
	V16 V4 V1 V1
	virtual float GetSpeedModifier();                                             // +0x1f4
	V4 V1 V1 V1
	virtual bool InterpolateAlongPath(float distance, const cS3DVector3 &from, cS3DVector3 &to, int &segment,
		cPathPoints *path, float &remaining);                                   // +0x214
	V16 V1
	virtual float GetSafeDistance();                                             // +0x25c
	V4 V4 V1
	virtual void vfn_0x284();

	bool DoPathTick(float elapsed);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	cS3DVector3 destination;            // +0x4c
	char pad_0x058[0x7c - 0x58];
	float length;                       // +0x7c
	char pad_0x080[0x94 - 0x80];
	float actualSpeed;                  // +0x94
	char pad_0x098[0xb0 - 0x98];
	cISC4PathFollower *follower;        // +0xb0
	char pad_0x0b4[0x1f8 - 0xb4];
	cPathPoints *path;                  // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x22c - 0x200];
	int field_0x22c;
	char pad_0x230[0x23c - 0x230];
	int field_0x23c;
	char pad_0x240[0x260 - 0x240];
	float distance;                     // +0x260
	cS3DVector3 front;                  // +0x264
	cS3DVector3 heading;                // +0x270
};

#pragma code_seg(".text$0055CAF0")
bool cSC4Vehicle::DoPathTick(float elapsed)
{
	bool result = true;
	cS3DVector3 oldPosition(position);
	DAT_00b43cec->GetTrafficNetwork();
	float currentSpeed = GetCurrentSpeed();
	float step = GetSpeedModifier() * currentSpeed * elapsed;
	if (GetSpecialRouteFlag() && field_0x23c == field_0x22c && CheckAutomataFlag(0x20))
	{
		HandleReachedRouteDestination();
		return result;
	}
	vfn_0x284();
	float maximumStep = GetSafeDistance();
	if (follower && maximumStep < 16.0f)
		SetSpeed(follower->GetSpeedAt(0.5f));
	if (!(step < maximumStep))
		step = maximumStep;
	if (step > 0.0f)
	{
		if (front.IsNear(DAT_00b09a04))
			front = position;
		cS3DVector3 newFront;
		if (!InterpolateAlongPath(step, front, newFront, segment, path, distance))
		{
			SetAutomataFlag(4, 1);
			SendCallbackMessage(4, 0);
		}
		else
		{
			cS3DVector3 direction;
			cS3DVector3 delta = (*path)[segment + 1] - (*path)[segment];
			// the binary squares x, z and y in this order here and at the end
			float size = (float)sqrt(delta[1] * delta[1] + delta[2] * delta[2] + delta[0] * delta[0]);
			if (size > 1e-05f)
			{
				direction = delta;
				direction *= DAT_00b0a0e8 / size;
				if (!heading.IsNear(DAT_00b09a04))
					direction = (direction * 2.0f + heading) / 3.0f;
			}
			else if (!heading.IsNear(DAT_00b09a04))
				direction = heading;
			else
				direction = cS3DVector3(0.0f, 0.0f, 1.0f);
			destination = newFront - direction * length * 0.5f;
			MoveTo(destination, direction);
			heading = direction;
			front = newFront;
			SetAutomataFlag(0x20, 0);
		}
	}
	else
	{
		SetAutomataFlag(0x20, 1);
		if (step < -GetRadius() && !CheckAutomataFlag(0x40))
		{
			Remove(0);
			result = false;
		}
	}
	cS3DVector3 moved = position - oldPosition;
	actualSpeed = (float)sqrt(moved[1] * moved[1] + moved[2] * moved[2] + moved[0] * moved[0]) / elapsed;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
