// cSC4Train::DoAnimationTick: runs the base class's tick, lets the train disappear while it stands still, and shakes the
// engine and its cars about their long axis by a random angle.
// codegen-only: the __forceinline marks. With a plain constructor and Reset cl calls both, with a plain Rotate it calls Rotate,
// and with plain SetRotation and matrix operator* it calls those two; the binary expands all of them.
#include <math.h>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, sqrt)

extern const float DAT_00b0a090;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	// a loop over the components, as in 005CBE10 and 004FD420
	cS3DVector3 &operator*=(float factor)
	{
		for (int i = 0; i < 3; i++)
			(*this)[i] *= factor;
		return *this;
	}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { *this *= DAT_00b0a090 / Length(); }
};
struct cS3DMatrix3
{
	float m[3][3];

	cS3DMatrix3() {}
	cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		m[0][0] = row0.x; m[0][1] = row0.y; m[0][2] = row0.z;
		m[1][0] = row1.x; m[1][1] = row1.y; m[1][2] = row1.z;
		m[2][0] = row2.x; m[2][1] = row2.y; m[2][2] = row2.z;
	}
	cS3DMatrix3(const cS3DMatrix3 &o) { *this = o; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o)
	{
		m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
		m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
		m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
		return *this;
	}
	cS3DVector3 Row(int i) const { return cS3DVector3(m[i][0], m[i][1], m[i][2]); }
	cS3DVector3 Column(int i) const { return cS3DVector3(m[0][i], m[1][i], m[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	// from the quaternion (q, w), as in 005CBE10
	__forceinline void SetRotation(const cS3DVector3 &q, float w)
	{
		float yy = q.y * q.y * 2.0f;
		float xx = q.x * q.x * 2.0f;
		float zz = q.z * q.z * 2.0f;
		m[2][2] = 1.0f - xx - yy;
		m[1][1] = 1.0f - xx - zz;
		m[0][0] = 1.0f - yy - zz;
		float xz = q.z * q.x * 2.0f;
		float xy = q.y * q.x * 2.0f;
		float xw = q.x * w * 2.0f;
		float yz = q.z * q.y * 2.0f;
		float yw = q.y * w * 2.0f;
		float zw = q.z * w * 2.0f;
		m[0][1] = xy + zw;
		m[0][2] = xz - yw;
		m[1][0] = xy - zw;
		m[1][2] = yz + xw;
		m[2][0] = xz + yw;
		m[2][1] = yz - xw;
	}
};
// (the last two products are added first, as in 004FE850)
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(cS3DVector3(Dot(a.Row(0), b.Column(0)), Dot(a.Row(0), b.Column(1)), Dot(a.Row(0), b.Column(2))),
	                   cS3DVector3(Dot(a.Row(1), b.Column(0)), Dot(a.Row(1), b.Column(1)), Dot(a.Row(1), b.Column(2))),
	                   cS3DVector3(Dot(a.Row(2), b.Column(0)), Dot(a.Row(2), b.Column(1)), Dot(a.Row(2), b.Column(2))));
}
struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		flags = 0;
		changeCount = 0;
	}
	__forceinline void Reset()
	{
		if (flags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			flags = 0;
			++changeCount;
		}
	}
	// turns by an angle about an axis of the object itself
	__forceinline void Rotate(const cS3DVector3 &axis, float angle)
	{
		float halfAngle = angle * -0.5f;
		cS3DVector3 q(axis);
		q.Normalize();
		q *= sin(halfAngle);
		cS3DMatrix3 turn;
		turn.SetRotation(q, cos(halfAngle));
		rotation = rotation * turn;
		flags |= kHasRotation;
		++changeCount;
	}
};

inline float DegreesToRadians(float angle) { return angle * 0.017453292f; }

class cRZRandomMT
{
public:
	uint32_t RandInt();                                         // 0x009139B9
	double Rand(double lower, double upper);                    // 0x00913A46
};
extern cRZRandomMT DAT_00b21d78;

struct tVehicleParameters
{
	char pad_0x00[0x4c];
	float maximumShakeSpeed;                                    // +0x4c
	float shakeAngle;                                           // +0x50, in degrees
};
class cSC4OccupantTemplate
{
public:
	const tVehicleParameters *GetParameters() const { return parameters ? parameters : parent ? parent->GetInheritedParameters() : 0; }
	const tVehicleParameters *GetInheritedParameters() const;   // 0x0046B4A0

	char pad_0x00[0xc];
	const cSC4OccupantTemplate *parent;                         // +0x0c
	char pad_0x10[0x64 - 0x10];
	const tVehicleParameters *parameters;                       // +0x64
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cSC4Vehicle                                               // slot offsets as in submissions/match/00558510.cpp
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);                            // +0x1c
	V4
	virtual void GetTransform(cS3DTransform &transform);                        // +0x30
	virtual void Remove(int);                                                   // +0x34
	V4 V4 V4 V4 V1
	virtual bool HasFlag(int flag);                                             // +0x7c
	V16 V4 V4 V1
	virtual int GetProperty(int id);                                            // +0xe4
	V1
	virtual int GetState();                                                     // +0xec
	V4 V1 V1 V1
	virtual const cSC4OccupantTemplate *GetTemplate();                          // +0x10c
	V4 V1 V1 V1
	virtual void SetTransform(const cS3DTransform &transform);                  // +0x12c
	V16 V16 V16 V1
	virtual float GetSpeedFactor();                                             // +0x1f4
	V1 V1
	virtual void UpdateModels();                                                // +0x200
	V4 V1 V1 V1
	virtual int GetPathID();                                                    // +0x220
	virtual cIGZUnknown *GetOccupant();                                         // +0x224

	bool DoAnimationTick(int tick, float elapsed);                              // 0x0055BA20
};
class cSC4Train : public cSC4Vehicle
{
public:
	V16 V16 V16 V4 V4 V4
	virtual void TickFollowingCars(float elapsed);                              // +0x318
	virtual void AddCar();                                                      // +0x31c

	bool DoAnimationTick(int tick, float elapsed);

	char pad_0x004[0x2c8 - 4];
	uint32_t carCount;                                          // +0x2c8
	uint32_t field_0x2cc;
	std::vector<cSC4Vehicle *> cars;                            // +0x2d0
	cS3DVector3 lastCarPosition;                                // +0x2dc
	cRZAutoRefCount<cIGZUnknown> lastCarOccupant;               // +0x2e8
	int lastCarPathID;                                          // +0x2ec
	float secondsStanding;                                      // +0x2f0
	float shakeSpeed;                                           // +0x2f4
};

#pragma code_seg(".text$00557BF0")
bool cSC4Train::DoAnimationTick(int tick, float elapsed)
{
	bool result = cSC4Vehicle::DoAnimationTick(tick, elapsed);
	if (lastCarPosition.x < 0.0f || lastCarPosition.z < 0.0f)
	{
		cSC4Vehicle *last = cars.empty() ? this : cars.back();
		last->GetPosition(lastCarPosition);
		lastCarOccupant = last->GetOccupant();
		lastCarPathID = last->GetPathID();
	}
	if (carCount > cars.size())
		AddCar();
	if (GetState() != 0x14)
		TickFollowingCars(elapsed);
	if (HasFlag(0x20))
	{
		if (GetSpeedFactor() > 0.01f)
		{
			secondsStanding += elapsed * 0.001f;
			if (secondsStanding >= 10.0f && DAT_00b21d78.RandInt() < 0x7fffffff)
				Remove(0);
		}
	}
	else
		secondsStanding = 0.0f;

	if (GetProperty(0x10) && shakeSpeed != 0.0f)
	{
		const cSC4OccupantTemplate *vehicleTemplate = GetTemplate();
		if (vehicleTemplate)
		{
			const tVehicleParameters *parameters = vehicleTemplate->GetParameters();
			if (parameters && shakeSpeed < parameters->maximumShakeSpeed)
			{
				// two values of their own: the binary finishes the quotient and the product before it multiplies them (0x00557DD5)
				float fraction = shakeSpeed / parameters->maximumShakeSpeed;
				float maximumAngle = DegreesToRadians(parameters->shakeAngle);
				float limit = fraction * maximumAngle;
				double upper = limit;
				double lower = limit * -1.0f;
				float angle = DAT_00b21d78.Rand(lower, upper);
				cS3DTransform transform;
				GetTransform(transform);
				transform.Rotate(cS3DVector3(0.0f, 0.0f, 1.0f), angle);
				SetTransform(transform);
				for (std::vector<cSC4Vehicle *>::iterator it = cars.begin(); it != cars.end(); ++it)
				{
					cSC4Vehicle *car = *it;
					if (car)
					{
						angle = DAT_00b21d78.Rand(lower, upper);
						transform.Reset();
						car->GetTransform(transform);
						transform.Rotate(cS3DVector3(0.0f, 0.0f, 1.0f), angle);
						car->SetTransform(transform);
					}
				}
			}
		}
	}
	UpdateModels();
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00557BF0
