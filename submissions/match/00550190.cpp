// cSC4TrafficAutomaton::DoStraightLineTick: moves the automaton straight towards its target over the terrain.
#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a07c;    // 1.0f
extern float DAT_00b2293c;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b2293c), y(DAT_00b2293c), z(DAT_00b2293c) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	cS3DVector3 Normalized() const { return *this * (DAT_00b0a07c / Length()); }
	float Length() const { return (float)sqrt(LengthSquared()); }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4AutomataManager
{
public:
	V16 V1 V1
	virtual float GetAltitude(float x, float z);                                // +0x48
	V16 V4 V4 V1
	virtual bool MoveOverTerrain(const cS3DVector3 &from, cS3DVector3 &to, int surfaces);   // +0xb0
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager *GetAutomataManager();                         // +0xa0
	V16 V16 V16
	virtual float GetSizeX();                                                   // +0x164
	virtual float GetSizeZ();                                                   // +0x168
};
extern cISC4City *DAT_00b43cec;

class cSC4TrafficAutomaton
{
public:
	V4 V4 V4 V1
	virtual void SetVisible(bool visible);                                      // +0x34
	V1 V1
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V4 V4 V4 V1
	virtual void SetFlag(int flag, bool on);                                    // +0x78
	virtual bool HasFlag(int flag);                                             // +0x7c
	V1 V1
	virtual float GetCurrentSpeed();                                            // +0x88
	V64 V1 V1 V1
	virtual void vfn_0x198(int, int);
	V16 V4
	virtual int vfn_0x1ec(float);
	V1
	virtual float GetSpeedModifier();                                           // +0x1f4
	V4 V4 V4 V1 V1 V1
	virtual bool vfn_0x234();
	V4 V4 V4 V1
	virtual void UpdateOrientation(const cS3DVector3 &position, cS3DVector3 &direction);   // +0x26c

	bool DoStraightLineTick(float distance);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	cS3DVector3 target;                 // +0x4c
};

#pragma code_seg(".text$00550190")
bool cSC4TrafficAutomaton::DoStraightLineTick(float distance)
{
	cS3DVector3 start(position);
	cS3DVector3 direction(0.0f, 0.0f, 0.0f);
	cS3DVector3 next;
	if (target.x < 0.0f || target.y < 0.0f || target.z < 0.0f)
		target = start;
	start.y = target.y;
	cS3DVector3 step = target - start;
	float remaining = step.Length();
	distance *= GetSpeedModifier() * GetCurrentSpeed();
	if (remaining > 0.0f && distance > 0.0f)
	{
		if (HasFlag(8) && vfn_0x1ec(1.0f))
			remaining = 0.0f;
		step = step.Normalized() * distance;
		if (step.Length() >= remaining)
		{
			SetFlag(0x20, true);
			SetFlag(4, true);
			vfn_0x198(4, 0);
			return true;
		}
		SetFlag(0x20, false);
		next = position + step;
		if (next.x < 0.0f || next.z < 0.0f || DAT_00b43cec->GetSizeX() <= next.x || DAT_00b43cec->GetSizeZ() <= next.z)
			return false;
		UpdateOrientation(next, direction);
		cISC4AutomataManager *automataManager = DAT_00b43cec->GetAutomataManager();
		if (!HasFlag(0x20000))
		{
			int surfaces = vfn_0x234() ? 2 : 0xc49;
			if (!automataManager->MoveOverTerrain(position, next, surfaces))
				SetVisible(false);
			else
				next.y = automataManager->GetAltitude(next.x, next.z);
		}
		SetPosition(next, direction);
		return true;
	}
	SetFlag(0x20, true);
	SetFlag(4, true);
	vfn_0x198(4, 0);
	return true;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
