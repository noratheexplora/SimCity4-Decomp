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

class cISC4PathInfo                           // TODO(layout): vfn_ slots are not known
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
struct tLookaheadTile                                // 12 bytes, ten in each node of the deque
{
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;
	int pathId;
	bool isLast;
};
typedef std::deque<tLookaheadTile> cLookaheadTiles;
typedef cLookaheadTiles::iterator tLookaheadIterator;
// codegen-only: the two specialisations. The binary calls begin() (0x006C5FE0) and operator++ (0x00504C40). Tested:
// without the begin() declaration 72 differing lines, without noinline 158, operator++ only declared 138, both 12. The body of operator++ is visible because the caller
// keeps the current element in a register although the iterator's address is passed to it.
namespace _STL
{
template <> cLookaheadTiles::iterator cLookaheadTiles::begin();
template <> __declspec(noinline) cLookaheadTiles::iterator &cLookaheadTiles::iterator::operator++()
{
	_M_increment();
	return *this;
}
}

class cSC4TrafficAutomaton                           // slot offsets as in submissions/match/00558510.cpp
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                                                   // +0x34
	V16 V1
	virtual bool CheckAutomataFlag(int flag);                                             // +0x7c
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual void HandleReachedRouteDestination();                                               // +0x13c
	V4 V4
	virtual bool GetSpecialRouteFlag();                                                 // +0x160
	V16 V16 V4 V4 V1 V1
	virtual void StartTrip(cISC4NetworkOccupant *occupant, int pathId, int);           // +0x20c
	V4 V4
	virtual const cS3DVector3 &GetPathPos();                               // +0x230
	V16 V4 V4
	virtual bool ChooseNewDestination();                                        // +0x294
	virtual void ChooseLookaheadTiles();                                        // +0x298
	V1 V1
	virtual bool ChooseBestPath(tLookaheadIterator tile, cS3DVector3 &position, int &pathId, int &cost);   // +0x2a4
	V4
	virtual void *GetTrafficAutomataManager();                                         // +0x2b8

	char pad_0x004[0x1e8 - 4];
	uint8_t field_0x1e8;
	char pad_0x1e9[3];
	void *field_0x1ec;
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
	if (field_0x1ec && !CheckAutomataFlag(0x2000))
	{
		ChooseLookaheadTiles();
		if (!lookahead.empty())
		{
			tLookaheadTile &reached = lookahead.front();
			reached.occupant = 0;
			if (reached.isLast)
			{
				Remove(0);
				lookahead.pop_front();
				return false;
			}
			lookahead.pop_front();
		}
		if (lookahead.empty())
		{
			Remove(0);
			return false;
		}
		cS3DVector3 position = path ? path->back() : GetPathPos();
		tLookaheadIterator it;
		for (it = lookahead.begin(); it != lookahead.end(); ++it)
		{
			int pathId, cost;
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
		if (field_0x1e8 > 0)
			field_0x1e8--;
		if (!lookahead.empty())
		{
			tLookaheadTile &next = lookahead.front();
			StartTrip(next.occupant, next.pathId, 1);
			if (next.isLast)
			{
				if (GetSpecialRouteFlag())
					HandleReachedRouteDestination();
				else
					Remove(0);
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00553AA0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00553AA0
