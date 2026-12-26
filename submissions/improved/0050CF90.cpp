//@@block 0050CF90
// cSC4Automaton::DoRandomWalkTick (slot +0x1c4): an automaton without a goal walks for a while, turns by a random angle
// now and then, and stands idle between two walks.
#include <math.h>
#include "gzcom.h"
#include "cRZString.h"
#pragma intrinsic(sqrt, fabs, sin, cos, atan2)

extern const float DAT_00b09978;   // 1.0f

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }

	cS3DVector3() {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &other) : x(other[0]), y(other[1]), z(other[2]) {}
	void Set(float a, float b, float c) { x = a; y = b; z = c; }

	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other[0]; y = other[1]; z = other[2]; return *this; }
	cS3DVector3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other[0]; y += other[1]; z += other[2]; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other[0], y + other[1], z + other[2]); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other[0], y - other[1], z - other[2]); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize()
	{
		float inverse = DAT_00b09978 / Length();
		x *= inverse;
		y *= inverse;
		z *= inverse;
	}
};

class cISC4TrafficNetwork : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0;
	virtual float GetRoadAltitude(float x, float z) = 0;   // +0x48
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0; virtual void vfn_0xa0() = 0; virtual void vfn_0xa4() = 0; virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void ConstrainVectorToNetworkTile(const cS3DVector3 &from, const cS3DVector3 &to, uint32_t type) = 0;   // +0xb0
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0; virtual void vfn_0x50() = 0; virtual void vfn_0x54() = 0; virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0; virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0; virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0; virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0; virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0; virtual void vfn_0x90() = 0; virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual cISC4TrafficNetwork *GetTrafficNetwork() = 0;   // +0xa0
};
extern cISC4City *DAT_00b43cec;

class cRZRandomMT
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
extern cRZRandomMT DAT_00b21d78;

// A value that moves from start to target over the duration.
struct cTimedValue
{
	float start;
	float target;
	float duration;
	float elapsed;
	float GetCurrent();   // 0x004FA960
};

struct tRandomWalkParams
{
	char pad_0x00[0x50];
	float turnTimeMin;    // +0x50
	float turnTimeMax;    // +0x54
	float turnRange;      // +0x58, in turns
	float turnMinimum;    // +0x5c, in turns
	char pad_0x60[8];
	float walkTimeMin;    // +0x68, 1e-05 means that the automaton never stops
	float walkTimeMax;    // +0x6c
	float idleTimeMin;    // +0x70
	float idleTimeMax;    // +0x74
	int idleArgument;     // +0x78
};
struct tRandomWalkState
{
	char pad_0x00[0x1c];
	int walkArgument;             // +0x1c
	int field_0x20;
	tRandomWalkParams *params;    // +0x24
	cS3DVector3 direction;        // +0x28
	float turnTime;               // +0x34, seconds to the next turn
	float stateTime;              // +0x38, positive: walking, negative: standing
	bool isIdle;                  // +0x3c, the idle animation runs
};
extern tRandomWalkParams DAT_00b09988;           // default parameters
static const char *kIdleAnimation = "idle";      // 0x00B09954, used only here

class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction) = 0;   // +0x40
	virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c(int) = 0;   // +0x4c
	virtual void vfn_0x50() = 0;
	virtual void PlayAnimByName(const cRZString &name) = 0;   // +0x54
	virtual void vfn_0x58() = 0; virtual void vfn_0x5c() = 0; virtual void vfn_0x60() = 0; virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0; virtual void vfn_0x6c() = 0; virtual void vfn_0x70() = 0; virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual bool CheckAutomataFlag(uint32_t flag) = 0;   // +0x7c
	virtual void vfn_0x80() = 0; virtual void vfn_0x84() = 0;
	virtual float GetCurrentSpeed() = 0;   // +0x88
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90(int, int) = 0;   // +0x90
	virtual void vfn_0x94() = 0; virtual void vfn_0x98() = 0; virtual void vfn_0x9c() = 0; virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0; virtual void vfn_0xa8() = 0; virtual void vfn_0xac() = 0; virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0; virtual void vfn_0xb8() = 0; virtual void vfn_0xbc() = 0; virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0; virtual void vfn_0xc8() = 0; virtual void vfn_0xcc() = 0; virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0; virtual void vfn_0xd8() = 0; virtual void vfn_0xdc() = 0;
	virtual tRandomWalkState *GetState() = 0;   // +0xe0
	virtual void vfn_0xe4() = 0; virtual void vfn_0xe8() = 0; virtual void vfn_0xec() = 0; virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0; virtual void vfn_0xf8() = 0; virtual void vfn_0xfc() = 0; virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0; virtual void vfn_0x108() = 0; virtual void vfn_0x10c() = 0; virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0; virtual void vfn_0x118() = 0; virtual void vfn_0x11c() = 0; virtual void vfn_0x120() = 0;
	virtual void vfn_0x124() = 0; virtual void vfn_0x128() = 0; virtual void vfn_0x12c() = 0; virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0; virtual void vfn_0x138() = 0; virtual void vfn_0x13c() = 0; virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0; virtual void vfn_0x148() = 0; virtual void vfn_0x14c() = 0;
	virtual void vfn_0x150(tRandomWalkParams *params) = 0;   // +0x150
	virtual void vfn_0x154() = 0; virtual void vfn_0x158() = 0; virtual void vfn_0x15c() = 0; virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0; virtual void vfn_0x168() = 0; virtual void vfn_0x16c() = 0; virtual void vfn_0x170() = 0;
	virtual void vfn_0x174() = 0; virtual void vfn_0x178() = 0; virtual void vfn_0x17c() = 0; virtual void vfn_0x180() = 0;
	virtual void vfn_0x184() = 0; virtual void vfn_0x188() = 0; virtual void vfn_0x18c() = 0; virtual void vfn_0x190() = 0;
	virtual void vfn_0x194() = 0; virtual void vfn_0x198() = 0; virtual void vfn_0x19c() = 0; virtual void vfn_0x1a0() = 0;
	virtual void vfn_0x1a4() = 0;   // +0x1a4
	virtual void vfn_0x1a8() = 0; virtual void vfn_0x1ac() = 0; virtual void vfn_0x1b0() = 0; virtual void vfn_0x1b4() = 0;
	virtual void vfn_0x1b8() = 0; virtual void vfn_0x1bc() = 0; virtual void vfn_0x1c0() = 0;
	virtual bool DoRandomWalkTick(float elapsed) = 0;   // +0x1c4
	virtual void vfn_0x1c8() = 0; virtual void vfn_0x1cc() = 0; virtual void vfn_0x1d0() = 0; virtual void vfn_0x1d4() = 0;
	virtual void vfn_0x1d8() = 0; virtual void vfn_0x1dc() = 0; virtual void vfn_0x1e0() = 0; virtual void vfn_0x1e4() = 0;
	virtual void vfn_0x1e8() = 0; virtual void vfn_0x1ec() = 0; virtual void vfn_0x1f0() = 0;
	virtual float GetSpeedModifier() = 0;   // +0x1f4
};

class cSC4Automaton : public cISC4Automaton
{
public:
	virtual bool DoRandomWalkTick(float elapsed);

private:
	char pad_0x04[0x3c];
	cS3DVector3 position;      // +0x40
	cS3DVector3 destination;   // +0x4c
	cS3DVector3 velocity;      // +0x58
	char pad_0x64[0x40];
	cS3DVector3 field_0xa4;    // added to the walking direction
	char pad_0xb0[0xf0];
	cTimedValue timedValue;    // +0x1a0
};

#pragma code_seg(".text$0050CF90")
bool cSC4Automaton::DoRandomWalkTick(float elapsed)
{
	tRandomWalkState *walk = GetState();
	tRandomWalkParams *params = walk->params;
	if (!params)
		params = &DAT_00b09988;
	float seconds = elapsed * 0.001f;
	if (walk->stateTime < 0.0f)
	{
		walk->stateTime += seconds;
		if (walk->stateTime >= 0.0f)
		{
			walk->stateTime = (float)DAT_00b21d78.Rand(params->walkTimeMin, params->walkTimeMax);
			vfn_0x150(params);
			walk->isIdle = false;
			vfn_0x4c(walk->walkArgument);
		}
		else if (!walk->isIdle && GetCurrentSpeed() < 0.01f)
		{
			walk->isIdle = true;
			cRZString name(kIdleAnimation);
			PlayAnimByName(name);
		}
		return true;
	}
	if (!(fabs(params->walkTimeMin - 1e-05f) < 0.0001f))
	{
		walk->stateTime -= seconds;
		if (walk->stateTime <= 0.0f)
		{
			walk->stateTime = (float)-DAT_00b21d78.Rand(params->idleTimeMin, params->idleTimeMax);
			vfn_0x90(0, params->idleArgument);
			return true;
		}
	}
	walk->turnTime -= seconds;
	while (walk->turnTime <= 0.0f)
	{
		walk->turnTime += (float)DAT_00b21d78.Rand(params->turnTimeMin, params->turnTimeMax);
		float angle = (float)atan2(walk->direction[2], walk->direction[0]);
		float turn = (float)DAT_00b21d78.Rand(-params->turnRange - 1e-05, params->turnRange + 1e-05);
		angle += turn * 6.2831855f;
		if (turn < 0.0f)
			angle = angle - params->turnMinimum * 6.2831855f;
		else
			angle = angle + params->turnMinimum * 6.2831855f;
		walk->direction.Set((float)cos(angle), 0.0f, (float)sin(angle));
	}

	cS3DVector3 direction = walk->direction;
	if (!CheckAutomataFlag(0x4000))
		direction += field_0xa4;
	cS3DVector3 newPosition = position;
	direction = direction * (elapsed * 0.002f) + velocity;
	direction.Normalize();
	newPosition += direction * timedValue.GetCurrent() * GetSpeedModifier() * elapsed;
	cISC4TrafficNetwork *occupantManager = DAT_00b43cec->GetTrafficNetwork();
	if (!CheckAutomataFlag(0x20000))
		occupantManager->ConstrainVectorToNetworkTile(position, newPosition, 0xc49);
	else if (!CheckAutomataFlag(0x40000))
		newPosition[1] = occupantManager->GetRoadAltitude(newPosition[0], newPosition[2]);
	MoveTo(newPosition, direction);
	if (!CheckAutomataFlag(0x4000))
		vfn_0x1a4();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0050CF90
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0050CF90
