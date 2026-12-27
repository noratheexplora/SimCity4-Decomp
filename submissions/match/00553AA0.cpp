#include <deque>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4PathInfo
{
public:
	V1 V1 V1
	virtual cPathPoints *GetPath(int pathId, int);                              // +0x0c
};
class cISC4NetworkOccupant
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1 V4 V16 V16 V4 V4 V1
	virtual cISC4PathInfo *GetPathInfo();                          // +0xc4
};
struct tLookaheadNode                                // 12 bytes, ten in each node of the deque
{
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;
	int pathId;
	bool deadEnd;
};
typedef std::deque<tLookaheadNode> cLookaheadTiles;
typedef cLookaheadTiles::iterator tLookaheadIterator;
class cSC4TrafficAutomaton                           // vtable 0x00A9C068; node as in the matched 0x00554870
{
public:
	V4 V4 V4 V1
	virtual void Remove(bool);                                                  // +0x34
	V16 V1
	virtual bool CheckAutomataFlag(int flag);                                             // +0x7c
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual void HandleReachedRouteDestination();                                               // +0x13c
	V4 V4
	virtual bool GetSpecialRouteFlag();                                                 // +0x160
	V16 V16 V4 V4 V1 V1
	virtual void StartTrip(cISC4NetworkOccupant *occupant, int pathId, bool);          // +0x20c
	V4 V4
	virtual const cS3DVector3 &GetPathPos();                               // +0x230
	V16 V4 V4
	virtual bool ChooseNewDestination();                                        // +0x294
	virtual bool ChooseLookaheadTiles();                                        // +0x298
	V1 V1
	virtual bool ChooseBestPath(tLookaheadIterator tile, const cS3DVector3 &position, int &pathId, float &cost);   // +0x2a4
	V4
	virtual class cSC4TrafficAutomataManager *GetTrafficAutomataManager();                                         // +0x2b8

	char pad_0x004[0x1e8 - 4];
	uint8_t cellLifespan;                            // +0x1e8, returned by 0x00504FB0
	char pad_0x1e9[3];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;  // +0x1ec
	char pad_0x1f0[0x1f8 - 0x1f0];
	cPathPoints *path;                               // +0x1f8
	char pad_0x1fc[8];
	cLookaheadTiles lookahead;                       // +0x204
};

#pragma code_seg(".text$00553AA0")
bool cSC4TrafficAutomaton::ChooseNewDestination()
{
	bool found = false;
	if (!GetTrafficAutomataManager())
		return false;
	if (occupant && !CheckAutomataFlag(0x2000))
	{
		ChooseLookaheadTiles();
		// The empty test with Remove(false) stands twice, before and after the front tile is dropped. The binary holds one copy
		// (0x553b42) and both tests jump to it (0x553afe, 0x553b40), because cl merges them. Found by compiling: with one written
		// copy (one test behind the block, goto, flag, nested ifs, loops with break) no form is exact, the nearest differs in 12 rows.
		if (lookahead.empty())
		{
			Remove(false);
			return false;
		}
		tLookaheadNode &reached = lookahead.front();
		reached.occupant = 0;
		if (reached.deadEnd)
		{
			Remove(false);
			lookahead.pop_front();
			return false;
		}
		lookahead.pop_front();
		if (lookahead.empty())
		{
			Remove(false);
			return false;
		}
		cS3DVector3 position = path ? path->back() : GetPathPos();
		tLookaheadIterator it;
		for (it = lookahead.begin(); it != lookahead.end(); ++it)
		{
			int pathId;
			float cost;
			if (ChooseBestPath(it, position, pathId, cost))
			{
				it->pathId = pathId;
				found = true;
				cISC4PathInfo *pathInfo = it->occupant->GetPathInfo();
				if (pathInfo)
				{
					cPathPoints *points = pathInfo->GetPath(pathId, 0);
					if (points)
						position = points->back();
				}
			}
		}
		if (cellLifespan > 0)
			cellLifespan--;
		if (!lookahead.empty())
		{
			tLookaheadNode &next = lookahead.front();
			StartTrip(next.occupant, next.pathId, true);
			if (next.deadEnd)
			{
				if (GetSpecialRouteFlag())
					HandleReachedRouteDestination();
				else
					Remove(false);
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
