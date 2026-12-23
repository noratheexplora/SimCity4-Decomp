//@@block 0054FC30
#include <list>
#include <algorithm>
#include <float.h>
#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
class cSC4TrafficAutomaton
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 *position);             // +0x1c
	V16 V4 V1 V1 V1
	virtual bool IsFlagSet(unsigned int flag);                   // +0x7c
	V16 V16 V4 V4 V1
	virtual bool CanFollow(cSC4TrafficAutomaton *other);         // +0x124
	V4 V4 V1 V1 V1
	virtual bool vfn_0x154();
	V16 V16 V16 V1 V1
	virtual unsigned int GetDirectionFlags();                    // +0x220
	V1 V1 V1
	virtual const cS3DVector3 &vfn_0x230();
	char pad_0x04[0x1ec - 4];
	unsigned int mTileKey;                                       // +0x1ec
	cSC4TrafficAutomaton *FindLeaderInTile(unsigned int tileKey, unsigned int direction, unsigned int entryMask, unsigned int exitMask);
};
typedef std::list<cSC4TrafficAutomaton *> AutomatonList;
struct cSC4TrafficTile
{
	char pad_0x00[0x1c];
	AutomatonList mAutomata;   // +0x1c
};
struct cISC4TrafficTileMap
{
	V16
	virtual cSC4TrafficTile *GetTile(unsigned int tileKey);      // +0x40
};
extern cISC4TrafficTileMap *DAT_00b43d54;
extern float DAT_00b2293c;
#pragma code_seg(".text$0054FC30")
cSC4TrafficAutomaton *cSC4TrafficAutomaton::FindLeaderInTile(unsigned int tileKey, unsigned int direction, unsigned int entryMask, unsigned int exitMask)
{
	cSC4TrafficAutomaton *leader = 0;
	cSC4TrafficTile *tile = DAT_00b43d54->GetTile(tileKey);
	if (tile)
	{
		float bestDistance = FLT_MAX;
		cS3DVector3 position = vfn_0x230();
		AutomatonList &automata = tile->mAutomata;
		AutomatonList::iterator it;
		if (tileKey == mTileKey)
			it = std::find(automata.begin(), automata.end(), this);
		else
			it = automata.begin();
		for (; it != automata.end(); ++it)
		{
			cSC4TrafficAutomaton *other = *it;
			if (!other->vfn_0x154() && CanFollow(other))
			{
				if (other->IsFlagSet(0x2000)
					|| (other->GetDirectionFlags() & entryMask) == (direction & entryMask)
					|| (other->GetDirectionFlags() & exitMask) == (direction & exitMask))
				{
					cS3DVector3 otherPosition(DAT_00b2293c, DAT_00b2293c, DAT_00b2293c);
					other->GetPosition(&otherPosition);
					otherPosition.y = position.y;
					float dx = otherPosition.x - position.x;
					float dy = otherPosition.y - position.y;
					float dz = otherPosition.z - position.z;
					float distance = sqrtf(dz * dz + dy * dy + dx * dx);
					if (distance < bestDistance)
					{
						bestDistance = distance;
						leader = other;
					}
				}
			}
		}
	}
	return leader;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
