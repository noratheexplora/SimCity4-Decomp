#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float DAT_00b21b00;                            // the value of an unset coordinate
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float Length(float a, float b, float c) { return (float)sqrt(a * a + b * b + c * c); }
__forceinline void Normalize(cS3DVector3 &v)
{
	float inv = 1.0f / Length(v.x, v.y, v.z);
	v.x *= inv;
	v.y *= inv;
	v.z *= inv;
}
__forceinline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cS3DVector3 operator*(const cS3DVector3 &a, float s) { return cS3DVector3(a.x * s, a.y * s, a.z * s); }
__forceinline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
template <class T> inline const T &Min(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
template <class T> __forceinline T Lerp(const T &from, const T &to, float t) { return to * t + from * (1.0f - t); }
struct cAltitudeSource_00B43D1C
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual float GetAltitude();                      // +0x28
};
struct cAltitudeSource_00B43CF4
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual float GetAltitude();                      // +0x58
};
extern cAltitudeSource_00B43D1C *DAT_00b43d1c;
extern cAltitudeSource_00B43CF4 *DAT_00b43cf4;
struct cSC4Airplane
{
	enum { kLandStart, kLandToFirstCorner, kLandPattern, kLandFinal, kLandTaxi };
	char pad_0x000[0x40];
	cS3DVector3 position;                             // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 forward;                              // +0x58
	char pad_0x064[0x1ec - 0x64];
	int state;                                        // +0x1ec, above 1 in the air
	char pad_0x1f0[0x234 - 0x1f0];
	cS3DVector3 velocity;                             // +0x234
	char pad_0x240[0x2a8 - 0x240];
	int field_0x2a8;
	int landState;                                    // +0x2ac
	cS3DVector3 landStart;                            // +0x2b0
	cS3DVector3 approach[4];                          // +0x2bc
	int approachCorner;                               // +0x2ec
	cS3DVector3 runwayEnd;                            // +0x2f0
	int turnState;                                    // +0x2fc
	char pad_0x300[0x34c - 0x300];
	cS3DVector3 parkingPosition;                      // +0x34c
	void SetAirplaneState(int newState);                                       // 0x004FCEF0
	__declspec(noinline) float GetBaseAltitude();                              // 0x004FD750
	int AI_ApproachAltitude(float altitude, int descending, float dt);         // 0x004FD8A0
	bool AI_Stop(float dt);                                                    // 0x004FDCF0
	void PickApproachBox(cS3DVector3 *runwayStart, cS3DVector3 *runwayEnd);   // 0x005000B0
	bool AI_TurnToVector(cS3DVector3 *direction, float dt);              // 0x005004A0
	int AI_FollowRay(cS3DVector3 *origin, cS3DVector3 *direction, float dt);  // 0x00500680
	void TaxiToPoint(cS3DVector3 *point, float dt);                      // 0x00500980
	bool AI_FollowVectorAndTurn(cS3DVector3 *direction, cS3DVector3 *corner, cS3DVector3 *exitDirection, float dt);   // 0x00500D50
	void PickRunwayDirection(cS3DVector3 *place, cS3DVector3 *runwayStart, cS3DVector3 *runwayEnd, int landing);                  // 0x00502520
	bool AI_Land(float dt);
};
// The caller keeps floats on the x87 stack across the call, so this body was visible to it.
#pragma code_seg(".text$004FD750")
float cSC4Airplane::GetBaseAltitude()
{
	cAltitudeSource_00B43CF4 *source = DAT_00b43cf4;
	float a = DAT_00b43d1c->GetAltitude();
	float b = source->GetAltitude();
	return Max(b, a);
}
#pragma code_seg()
#pragma code_seg(".text$00503030")
bool cSC4Airplane::AI_Land(float dt)
{
	cS3DVector3 flown;
	cS3DVector3 leg;
	cS3DVector3 direction;
	switch (landState)
	{
	case kLandStart:
		field_0x2a8 = 0;
		if (state > 1)
		{
			landStart = position;
			cS3DVector3 runwayBegin(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
			cS3DVector3 runwayFinish(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
			PickRunwayDirection(&parkingPosition, &runwayBegin, &runwayFinish, 1);
			PickApproachBox(&runwayBegin, &runwayFinish);
			approachCorner = 0;
			turnState = 0;
			landState = kLandToFirstCorner;
		}
		else
		{
			landState = kLandTaxi;
		}
		break;
	case kLandToFirstCorner:
	{
		leg = approach[1] - approach[0];
		cS3DVector3 before = approach[0] - leg;
		cS3DVector3 fromStart = approach[0] - landStart;
		float ahead = Dot(approach[0] - position, leg);
		bool passed = false;
		if (ahead < 0.0f)
			passed = true;
		// the binary builds the direction in place in one of these two vectors and passes its address
		cS3DVector3 *direction;
		if (Length(fromStart.z, fromStart.y, fromStart.x) < 200.0f || passed)
		{
			fromStart.x = before.x - landStart.x;
			fromStart.y = before.y - landStart.y;
			fromStart.z = before.z - landStart.z;
			direction = &fromStart;
		}
		else
		{
			before.x = approach[0].x - landStart.x;
			before.y = approach[0].y - landStart.y;
			before.z = approach[0].z - landStart.z;
			direction = &before;
		}
		bool turned = AI_TurnToVector(direction, dt);
		AI_ApproachAltitude(approach[0].y, 0, dt);
		if (turned && ahead > 0.0f)
		{
			landState = kLandPattern;
			turnState = 0;
		}
		break;
	}
	case kLandPattern:
	{
		int current = approachCorner;
		int next = current == 3 ? 0 : current + 1;
		{
		cS3DVector3 corner;
		corner = approach[current];
		cS3DVector3 toCorner = approach[current] - position;
		cS3DVector3 nextLeg = approach[next] - approach[current];
		if (AI_FollowVectorAndTurn(&toCorner, &corner, &nextLeg, dt))
		{
			approachCorner = next;
			turnState = 0;
		}
		}
		float high = approach[0].y;
		float low = approach[2].y;
		if (!AI_ApproachAltitude(Max(low, Min(high, GetBaseAltitude())), 0, dt))
			landState = kLandFinal;
		break;
	}
	case kLandFinal:
	{
		int current = approachCorner;
		int previous = 3;
		if (current)
			previous = current - 1;
		int next = current == 3 ? 0 : current + 1;
		flown = position - approach[previous];
		leg = approach[current] - approach[previous];
		float along = Clamp((float)sqrt(flown.x * flown.x + flown.z * flown.z) / (float)sqrt(leg.x * leg.x + leg.z * leg.z), 0.0f, 1.0f);
		float planned = Lerp(approach[current].y, approach[current].y, along);
		float altitude = Min(planned - 5.0f, GetBaseAltitude());
		if (approachCorner < 3)
		{
			int index = approachCorner;
			{
				cS3DVector3 corner;
				corner = approach[index];
				cS3DVector3 toCorner = approach[index] - position;
				cS3DVector3 nextLeg = approach[next] - approach[index];
				if (AI_FollowVectorAndTurn(&toCorner, &corner, &nextLeg, dt))
				{
					approachCorner = next;
					turnState = 0;
				}
			}
			float low = approach[2].y;
			AI_ApproachAltitude(Max(low, altitude), 1, dt);
		}
		else
		{
			cS3DVector3 corner;
			corner = approach[approachCorner];
			{
				cS3DVector3 runway = runwayEnd - approach[3];
				AI_FollowRay(&corner, &runway, dt);
			}
			AI_ApproachAltitude(altitude, 1, dt);
			if (Dot(approach[3] - position, velocity) > 0.0f)
			{
				float blend = Clamp(Clamp(along + along - 1.0f, 0.0f, 1.0f) * dt, 0.0f, 1.0f);
				{
					cS3DVector3 target = Lerp(approach[2], approach[3], along);
					target.y = altitude;
					position = Lerp(position, target, blend);
				}
				direction = runwayEnd - approach[3];
				float inv = 1.0f / Length(direction.x, direction.z, direction.y);
				direction.x *= inv;
				direction.y *= inv;
				direction.z *= inv;
				forward = Lerp(forward, direction, blend);
				Normalize(forward);
				cS3DVector3 heading(forward.x, 0.0f, forward.z);
				Normalize(heading);
				float speed = Dot(heading, velocity);
				velocity.x = heading[0] * speed;
				velocity.z = heading[2] * speed;
			}
			if (Dot(runwayEnd - position, velocity) < 0.0f && Dot(approach[3] - position, velocity) < 0.0f)
				landState = kLandStart;
		}
		if (state <= 1)
			landState = kLandTaxi;
		break;
	}
	case kLandTaxi:
	{
		if (state > 1)
			SetAirplaneState(1);
		if (Length(velocity.x, velocity.y, velocity.z) > 10.0f)
		{
			AI_Stop(dt);
			return false;
		}
		{
			cS3DVector3 toParking = parkingPosition - position;
			if (Length(toParking.x, toParking.z, toParking.y) < 5.0f)
			{
				if (AI_Stop(dt))
					return true;
				break;
			}
		}
		cS3DVector3 runway = runwayEnd - approach[3];
		float inv = 1.0f / Length(runway.x, runway.z, runway.y);
		direction = runway * inv;
		float along = Dot(parkingPosition - position, direction);
		if (fabsf(along) > 10.0f)
		{
			cS3DVector3 target = direction * along + position;
			TaxiToPoint(&target, dt);
		}
		else
			TaxiToPoint(&parkingPosition, dt);
		break;
	}
	}
	return false;
}
#pragma code_seg()
// needs-merge-with: src/game/cSC4Airplane/GM96_004FD750_M.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00503030
// needs-merge-with: src/game/cSC4Airplane/GM96_004FD750_M.cpp
