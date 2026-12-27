//@@block 00546530
#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)

extern const float DAT_00b0a00c;   // 1.0f
extern float DAT_00b228dc;         // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b228dc), y(DAT_00b228dc), z(DAT_00b228dc) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	cS3DVector3 &operator*=(const float &f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3 &operator/=(float f) { return *this *= DAT_00b0a00c / f; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt((double)LengthSquared()); }
	// codegen-only: __forceinline here and below, cl calls the plain members in this function
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared();
		if (square > 0.0f)
			*this *= length / (float)sqrt((double)square);
	}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **result);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 &position);   // +0x1c
};
class cAutomatonHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cIGZUnknown *GetOccupant();                // +0x18
};
struct cGroupMember
{
	int field_0x00;
	int type;                      // 9: a member that can be followed
	cRZAutoRefCount<cAutomatonHolder> holder;
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1 V1
	virtual int *SafeGetTileInfoAtCell(int cellX, int cellZ);        // +0x38

	// An expanded test: in the binary the failure block follows it directly. With the condition written out in the
	// caller (||, nested or separate ifs) cl moves that block to the end of the function.
	bool HasRiot(int cellX, int cellZ)
	{
		int *cell = SafeGetTileInfoAtCell(cellX, cellZ);
		return cell && *cell;
	}
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                    // +0xa0
};
extern cISC4City *DAT_00b43cec;

class cRZRandomMT
{
public:
	double Rand(double low, double high);
};
extern cRZRandomMT DAT_00b21d78;

// A value that moves from start to target over the duration. The binary compares the target as an integer here
// (0x005467E3), so the float is declared by its bits.
struct cTimedValue
{
	float start;
	unsigned int target;           // bits of a float
	int duration;
	int elapsed;

	float GetCurrent();            // 0x004FA960
	void Set(unsigned int newTarget)
	{
		if (target != newTarget)
		{
			start = GetCurrent();
			target = newTarget;
			duration = 0;
			elapsed = 0;
		}
	}
};

class cSC4Pedestrian
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                          // +0x34
	V16 V16 V16 V16 V16 V4 V4 V1 V1 V1
	virtual void vfn_0x1a4();                          // +0x1a4

	bool MoveForwardWithCollision(const cS3DVector3 &direction, float dt);   // 0x00545D60
	bool DoRiotFollowerTick(float dt);

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;                              // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3 direction;                             // +0x58
	char pad_0x064[0xb0 - 0x64];
	cRZAutoRefCount<cISC4Automaton> leader;            // +0xb0
	std::vector<cGroupMember *> group;                 // +0xb4
	char pad_0x0c0[0x1a0 - 0xc0];
	cTimedValue currentSpeed;                          // +0x1a0
	char pad_0x1b0[0x258 - 0x1b0];
	bool wanders;                                      // +0x258
};

#pragma code_seg(".text$00546530")
bool cSC4Pedestrian::DoRiotFollowerTick(float dt)
{
	if (!leader)
	{
		for (int i = (int)group.size() - 1; i >= 0; --i)
		{
			cGroupMember *member = group[i];
			if (member->type == 9 && member->holder)
			{
				cIGZUnknown *occupant = member->holder->GetOccupant();
				if (occupant)
				{
					occupant->QueryInterface(0xa9b40f05, leader.AsPPVoid());
					break;
				}
			}
		}
		if (!leader)
		{
			vfn_0x1a4();
			return true;
		}
	}
	// both coordinates are converted before the map is asked for
	int cellX = (int)(position[0] * 0.0625f);
	int cellZ = (int)(position[2] * 0.0625f);
	if (!DAT_00b43cec->GetTrafficNetwork()->HasRiot(cellX, cellZ))
	{
		Remove(0);
		return false;
	}

	cS3DVector3 heading = direction;
	if (wanders)
	{
		heading[1] = 0.0f;
		heading[0] = (float)DAT_00b21d78.Rand(-1.0, 1.0);
		heading[2] = (float)DAT_00b21d78.Rand(-1.0, 1.0);
	}
	else
	{
		cS3DVector3 side(-direction[2], 0.0f, direction[0]);
		side.SetLength((float)DAT_00b21d78.Rand(-0.6, 0.6));
		heading += side;
	}
	cS3DVector3 toLeader;
	leader->GetPosition(toLeader);
	toLeader[0] -= position[0];
	toLeader[2] -= position[2];
	toLeader[1] = 0.0f;
	if (toLeader.Length() > 10.0f)
	{
		toLeader /= 64.0f;
		heading += toLeader;
	}
	heading /= heading.Length();
	currentSpeed.Set(0x3b360b61);   // 0.00277778f
	MoveForwardWithCollision(heading, dt);
	vfn_0x1a4();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
