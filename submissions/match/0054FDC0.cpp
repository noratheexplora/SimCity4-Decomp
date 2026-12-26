//@@block 0054FDC0
// cSC4TrafficAutomaton::DoPathTick (slot +0x204): one step along the path. Returns false when the automaton gave up
// (its removal state was set) because it could not move on.
#include <math.h>

extern float DAT_00b2293c;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() { x = DAT_00b2293c; y = DAT_00b2293c; z = DAT_00b2293c; }
};

template <class T> inline T Clamp(T value, T low, T high) { return value < low ? low : (value > high ? high : value); }
inline float HorizontalDistance(const cS3DVector3 &a, const cS3DVector3 &b)
{
	float dx = a.x - b.x;
	float dz = a.z - b.z;
	return (float)sqrt(dz * dz + dx * dx);
}

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4City
{
public:
	V16 V16 V4 V4
	virtual void vfn_0xa0();
	V16 V16 V16
	virtual float SizeX();                        // +0x164
	virtual float SizeZ();                        // +0x168
};
class cISC4Automaton
{
public:
	V16 V16 V1 V1
	virtual float vfn_0x88(float factor);                 // a speed
};
class cIPathObject
{
public:
	V16
	virtual bool vfn_0x40();                              // true: the path supplies the height
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V4 V4
	virtual float GetAltitude(float x, float z);          // +0xe0
};
extern cISC4City *DAT_00b43cec;

class cSC4TrafficAutomaton
{
public:
	V4 V4 V4 V1
	virtual void vfn_0x34(int);
	V1 V1
	virtual void MoveTo(const cS3DVector3 *position, const cS3DVector3 *direction); // +0x40
	virtual float GetRadius();                            // +0x44
	V4 V4 V4
	virtual void SetAutomataFlag(int flag, int on);               // +0x78
	virtual bool CheckAutomataFlag(int flag);                       // +0x7c
	V1 V1
	virtual float GetCurrentSpeed();                      // +0x88
	V1
	virtual void SetSpeed(float speed);                   // +0x90
	V16 V16 V4 V4 V1 V1
	virtual void vfn_0x13c();
	V4 V4
	virtual bool vfn_0x160();
	V4 V4 V4 V1
	virtual void vfn_0x198(int, int);
	V16 V4 V1 V1
	virtual float vfn_0x1f4();
	V4 V1 V1 V1
	virtual bool vfn_0x214(float distance, cS3DVector3 *from, cS3DVector3 *to, int, int, int);
	V16 V1
	virtual float GetSafeDistance();                      // +0x25c, 0x551300
	V1 V1 V1
	virtual void vfn_0x26c(cS3DVector3 *position, cS3DVector3 *direction);
	V4 V1
	virtual void vfn_0x284();
	V4 V4 V4
	virtual void vfn_0x2b8();

	bool DoPathTick(float distance);

	char pad_0x004[0x40 - 4];
	cS3DVector3 mPosition;              // +0x40
	cS3DVector3 mNextPosition;          // +0x4c
	char pad_0x058[0xb0 - 0x58];
	cISC4Automaton *mObstacle;          // +0xb0
	char pad_0x0b4[0x1ec - 0xb4];
	cISC4NetworkOccupant *mNetworkOccupant;             // +0x1ec
	cIPathObject *mPathObject;          // +0x1f0
	char pad_0x1f4[0x204 - 0x1f4];
	int field_0x204;
	char pad_0x208[0x214 - 0x208];
	int field_0x214;
	char pad_0x218[0x22c - 0x218];
	int field_0x22c;
	char pad_0x230[0x23c - 0x230];
	int field_0x23c;
};

#pragma code_seg(".text$0054FDC0")
bool cSC4TrafficAutomaton::DoPathTick(float distance)
{
	bool result = true;
	cS3DVector3 direction;
	DAT_00b43cec->vfn_0xa0();
	vfn_0x2b8();
	float speed = GetCurrentSpeed();
	distance = vfn_0x1f4() * speed * distance;
	if (vfn_0x160() && field_0x23c == field_0x22c && field_0x214 == field_0x204 && CheckAutomataFlag(0x20))
	{
		vfn_0x13c();
		return true;
	}

	vfn_0x284();
	float safeDistance = GetSafeDistance();
	if (mObstacle && safeDistance < 16.0f)
		SetSpeed(mObstacle->vfn_0x88(0.5f));
	if (!(distance < safeDistance))
		distance = safeDistance;
	if (distance > 0.0f)
	{
		if (!vfn_0x214(distance, &mPosition, &mNextPosition, 0, 0, 0))
		{
			SetAutomataFlag(4, 1);
			vfn_0x198(4, 0);
		}
		mNextPosition.x = Clamp(mNextPosition.x, 0.0f, DAT_00b43cec->SizeX() - 0.5f);
		mNextPosition.z = Clamp(mNextPosition.z, 0.0f, DAT_00b43cec->SizeZ() - 0.5f);
		if (HorizontalDistance(mNextPosition, mPosition) > 0.001f)
		{
			SetAutomataFlag(0x20, 0);
			if (!mPathObject->vfn_0x40())
				mNextPosition.y = mNetworkOccupant->GetAltitude(mNextPosition.x, mNextPosition.z);
			vfn_0x26c(&mNextPosition, &direction);
			MoveTo(&mNextPosition, &direction);
		}
		else
		{
			MoveTo(&mNextPosition, 0);
			SetAutomataFlag(0x20, 1);
		}
	}
	else
	{
		SetAutomataFlag(0x20, 1);
		if (-GetRadius() > distance && !CheckAutomataFlag(0x40))
		{
			vfn_0x34(0);
			result = false;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
