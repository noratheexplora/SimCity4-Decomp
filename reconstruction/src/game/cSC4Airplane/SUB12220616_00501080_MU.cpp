#include <string>
#include "gzcom.h"
#include "cRZString.h"
#include <math.h>
#pragma intrinsic(fabs, sqrt)
#define SLOT_00501080(n) virtual void vfn_##n();
#define SLOT4_00501080(n) SLOT_00501080(n##0) SLOT_00501080(n##4) SLOT_00501080(n##8) SLOT_00501080(n##c)
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }
template <class T> inline const T &Min_00501080(const T &a, const T &b) { return b < a ? b : a; }
// the clamps and decays work on the member through a reference: the state is reloaded after them
inline float Clamp_00501080(float value, float low, const float &high) { return value < low ? low : (value > high ? high : value); }
inline void ClampInPlace_00501080(float &value, float low, const float &high) { value = Clamp_00501080(value, low, high); }
inline bool Damp_00501080(float &value, float factor)        // true when the value has come to rest
{
	value *= factor;
	if ((float)fabs(value) < 0.01f)
	{
		value = 0.0f;
		return true;
	}
	return false;
}
struct cS3DVector3_00501080
{
	float x, y, z;
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};
struct cEffectSet_00501080                                    // the member at +0x18c
{
	SLOT4_00501080(0x0) SLOT_00501080(0x10)
	virtual void Update();                            // +0x14
	SLOT_00501080(0x18) SLOT_00501080(0x1c) SLOT4_00501080(0x2)
	virtual bool Play(const cRZString &name, bool, bool);   // +0x30, the name is a guess
};
struct cInterpolatedValue_00501080                            // evaluated by 0x004FA960
{
	float start, target, duration, elapsed;
	float GetCurrent_00501080();                               // 0x004FA960
	void SetTarget(float value)
	{
		if (value != target)
		{
			start = GetCurrent_00501080();
			target = value;
			duration = 0.0f;
			elapsed = 0.0f;
		}
	}
};
struct tAutomataStatePlayerDrive_00501080
{
	char pad_0x000[0x2c];
	float brake;                                      // +0x2c
	char pad_0x030[0x5c - 0x30];
	float steering;                                   // +0x5c
	char pad_0x060[0x7c - 0x60];
	float accelerateKey, brakeKey, leftKey, rightKey; // +0x7c, a key is down when its value is not negative
	int field_0x8c;
	float climbKey, diveKey, bombKey;                 // +0x90
	char pad_0x09c[0x178 - 0x9c];
	int bombsDropped;                                 // +0x178
	char pad_0x17c[0x1e0 - 0x17c];
	int field_0x1e0;
	char pad_0x1e4[0x1ff - 0x1e4];
	bool bombReady;                                   // +0x1ff
	char pad_0x200[0x234 - 0x200];
	float turnScale, turn;                            // +0x234
};
struct cSC4Airplane_00501080
{
	char pad_0x000[0x18c];
	cEffectSet_00501080 effects;                               // +0x18c
	char pad_0x190[0x1a0 - 0x190];
	cInterpolatedValue_00501080 engineSpeed;                   // +0x1a0
	char pad_0x1b0[0x1ec - 0x1b0];
	int state;                                        // +0x1ec
	float pitchRate, yawRate, rollRate, throttle, lift, altitudeRate;   // +0x1f0
	char pad_0x208[0x234 - 0x208];
	cS3DVector3_00501080 velocity;                             // +0x234
	char pad_0x240[0x278 - 0x240];
	float turnScale;                                  // +0x278
	char pad_0x27c[0x300 - 0x27c];
	float throttleAcceleration, minimumThrottle, maxYawAcceleration, climbAcceleration, diveAcceleration;   // +0x300
	float climbLift, diveLift, diveThrottle, maxDivePitch, maxAltitudeRate, maxRollAcceleration, stallAcceleration;   // +0x314
	float GetTurnScale_00501080() const { return turnScale; }
	bool TranslateDriveCommands_00501080(tAutomataStatePlayerDrive_00501080 *drive, float dt);   // 0x00509070
	bool TranslatePlayerDriveCommands(tAutomataStatePlayerDrive_00501080 *drive, float dt);
};
#pragma code_seg(".text$00501080")
bool cSC4Airplane_00501080::TranslatePlayerDriveCommands(tAutomataStatePlayerDrive_00501080* drive, float dt)
{
	float seconds = dt * 0.001f;
	float damping = Max(0.0f, 1.0f - seconds);
	float strongDamping = Max(0.0f, 1.0f - (seconds + seconds));
	float weakDamping = Max(0.0f, 1.0f - seconds * 0.2f);
	TranslateDriveCommands_00501080(drive, dt);
	if (drive->bombKey >= 0.0f)
	{
		effects.Update();
		bool dropped = drive->bombReady && effects.Play("jetbomb", false, false);
		if (dropped)
		{
			drive->field_0x1e0 = 0;
			drive->bombReady = false;
			drive->bombsDropped++;
		}
	}
	if (drive->accelerateKey >= 0.0f)
	{
		throttle = seconds * throttleAcceleration + throttle;
	}
	else
	{
		if (drive->brakeKey >= 0.0f)
		{
			throttle = throttle - seconds * throttleAcceleration;
		}
		else
		{
			if (state <= 1)
			{
				throttle = damping * throttle;
			}
		}
	}
	if (drive->leftKey >= 0.0f)
	{
		yawRate = yawRate - (yawRate > 0.0f ? maxYawAcceleration * 3.0f : maxYawAcceleration) * seconds;
		rollRate = rollRate - (rollRate > 0.0f ? maxRollAcceleration * 3.0f : maxRollAcceleration) * seconds;
	}
	else
	{
		if (drive->rightKey >= 0.0f)
		{
			yawRate = (yawRate < 0.0f ? maxYawAcceleration * 3.0f : maxYawAcceleration) * seconds + yawRate;
			rollRate = (rollRate < 0.0f ? maxRollAcceleration * 3.0f : maxRollAcceleration) * seconds + rollRate;
		}
		else
		{
			Damp_00501080(yawRate, strongDamping);
			Damp_00501080(rollRate, strongDamping);
		}
	}
	if (state < 2)
	{
		yawRate = 0.0f;
	}
	if (drive->climbKey >= 0.0f)
	{
		pitchRate = seconds * climbAcceleration + pitchRate;
		lift = seconds * climbLift + lift;
		altitudeRate = strongDamping * altitudeRate;
	}
	else
	{
		if (drive->diveKey >= 0.0f)
		{
			if (!(drive->brakeKey >= 0.0f))
			{
				pitchRate = pitchRate - seconds * diveAcceleration;
			}
			else
			{
				if (pitchRate < maxDivePitch)
				{
					pitchRate = seconds * diveAcceleration + pitchRate;
				}
				else
				{
					pitchRate = maxDivePitch;
				}
				lift = seconds * diveLift + lift;
				if (throttle > diveThrottle)
				{
					throttle = throttle - seconds * throttleAcceleration;
				}
			}
			altitudeRate = strongDamping * altitudeRate;
		}
		else
		{
			Damp_00501080(lift, weakDamping);
			if (Damp_00501080(pitchRate, damping))
			{
				if (velocity.y < -1.0f)
				{
					altitudeRate = seconds * stallAcceleration + altitudeRate;
				}
				else
				{
					if (velocity.y > 1.0f)
					{
						altitudeRate = altitudeRate - seconds * stallAcceleration;
					}
				}
			}
		}
	}
	ClampInPlace_00501080(pitchRate, -1.0f, 1.0f);
	ClampInPlace_00501080(yawRate, -1.0f, 1.0f);
	ClampInPlace_00501080(rollRate, -1.0f, 1.0f);
	float low = state >= 2 ? minimumThrottle : -1.0f;
	ClampInPlace_00501080(throttle, low, 1.0f);
	ClampInPlace_00501080(lift, 0.0f, 1.0f);
	float high = maxAltitudeRate;
	ClampInPlace_00501080(altitudeRate, -maxAltitudeRate, high);
	float speed = velocity.Length();
	engineSpeed.SetTarget(speed * 0.001f);
	drive->steering = yawRate * 100.0f;
	drive->brake = throttle >= 0.0f ? throttle : Min_00501080(-throttle, speed * 0.04f);
	drive->turn = GetTurnScale_00501080() * yawRate;
	drive->turnScale = turnScale;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
