// cSC4Train: enters the next network tile. When the train is still far from the entry of its current path a new route is looked up.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
};
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cISC4NetworkOccupant;
class cSC4Train;
class cSC4PathInfo
{
public:
	V1 V1 V1
	virtual const cPathPoints *GetPath(uint32_t key, int arg);                                  // +0x0c
	V1
	virtual const cPathPoints *GetBestPath(int side, uint8_t direction, int kind, const cS3DVector3 &position,
		uint32_t *key, int arg);                                                              // +0x14
	virtual std::vector<uint32_t> GetPathsNearStartPoint(int side, const cS3DVector3 &position, uint8_t from, uint8_t to, float tolerance);   // +0x18
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V1
	virtual cSC4PathInfo *GetPathInfo();                                    // +0xc4
	V4 V4 V1
	virtual void GetOccupiedCell(int *x, int *z);                                   // +0xec
};
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant **GetTileInfoAtNeighborEdge(cISC4NetworkOccupant *tile, uint8_t direction, int arg, int side);   // +0x3c
	V16 V4 V1 V1
	virtual void MarkTrainInCell(cSC4Train *train, int x, int z);                  // +0x98
	V1
	virtual uint32_t GetTrainJunctionPath(cISC4NetworkOccupant *tile, uint8_t direction);   // +0xa0
};
extern cISC4TrafficNetwork *DAT_00b43d54;

class cSC4Train
{
public:
	V64 V64 V1 V1 V1
	virtual bool StartTrip(cISC4NetworkOccupant *tile, uint32_t pathKey, bool fromStart);   // +0x20c
	V16 V16 V4 V1 V1 V1
	virtual void GetEdgeFromVector(cISC4NetworkOccupant *tile, int arg, uint8_t *direction, int flag);   // +0x2ac

	bool EnterNextTile(int arg);

	char pad_0x004[0x1ec - 4];
	cISC4NetworkOccupant *tile;         // +0x1ec
	char pad_0x1f0[0x1f4 - 0x1f0];
	uint8_t direction;                  // +0x1f4
	char pad_0x1f5[0x1f7 - 0x1f5];
	uint8_t side;                       // +0x1f7, low four bits
	cPathPoints *path;                  // +0x1f8
};

#pragma code_seg(".text$00559C30")
bool cSC4Train::EnterNextTile(int arg)
{
	cISC4TrafficNetwork *manager = DAT_00b43d54;
	uint8_t exit = direction;
	bool result = false;
	uint8_t entry = (uint8_t)((exit + 2) % 4);
	int trackSide = side & 0xf;
	cISC4NetworkOccupant **neighbor = manager->GetTileInfoAtNeighborEdge(tile, exit, 0, trackSide);
	if (neighbor)
	{
		cISC4NetworkOccupant *next = *neighbor;
		cSC4PathInfo *paths = next->GetPathInfo();
		uint32_t key = manager->GetTrainJunctionPath(next, entry);
		const cPathPoints *nextPath;
		bool far = true;
		if (key && path && (nextPath = paths->GetPath(key, 0)) != 0)
			far = (nextPath->front() - path->back()).Length() > 2.0f;
		if (far)
		{
			GetEdgeFromVector(next, arg, &exit, 1);
			std::vector<uint32_t> keys = paths->GetPathsNearStartPoint(trackSide, path->back(), entry, exit, 0.5f);
			if (!keys.empty())
			{
				key = keys.front();
				nextPath = paths->GetPath(key, 0);
			}
			else
				nextPath = paths->GetBestPath(trackSide, entry, 0xff, path->back(), &key, 0);
		}
		else
			nextPath = paths->GetPath(key, 0);
		if (nextPath)
		{
			StartTrip(next, key, true);
			int x;
			next->GetOccupiedCell(&x, &arg);
			manager->MarkTrainInCell(this, x, arg);
			neighbor = manager->GetTileInfoAtNeighborEdge(next, (uint8_t)key, 0, 0);
			if (neighbor && *neighbor)
			{
				(*neighbor)->GetOccupiedCell(&x, &arg);
				manager->MarkTrainInCell(this, x, arg);
			}
			result = true;
		}
		else
			result = false;    // a value of its own: the binary returns 0 here and the untouched result when there is no neighbor
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
