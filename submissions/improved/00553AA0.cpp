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

class cISC4NetworkOccupant                           // TODO(layout): vfn_ slots are not known
{
public:
	V1 V1 V1
	virtual cPathPoints *GetPath(int pathId, int);                              // +0x0c
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1 V4 V16 V16 V4 V4 V1
	virtual cISC4NetworkOccupant *AsNetworkOccupant();                          // +0xc4
};
struct tLookaheadTile                                // 12 bytes, ten in each node of the deque
{
	cRZAutoRefCount<cISC4Occupant> occupant;
	int pathId;
	bool isLast;
};
// A deque of tiles. Declared here, as the path in submissions/merge/00437500.cpp: the binary calls begin()
// and operator++ and copies the returned iterator as a plain struct, the repository's <deque> expands both.
struct tLookaheadIterator
{
	tLookaheadTile *current, *first, *last;
	tLookaheadTile **node;

	tLookaheadTile &operator*() const { return *current; }
	tLookaheadTile *operator->() const { return current; }
	bool operator!=(const tLookaheadIterator &other) const { return current != other.current; }
	// The body is visible: the caller keeps `current` in a register although the iterator's address is
	// passed here. codegen-only: noinline, cl expands the plain member, the binary calls 0x00504C40.
	__declspec(noinline) tLookaheadIterator &operator++()
	{
		++current;
		if (current == last)
		{
			++node;
			first = *node;
			last = first + 10;
			current = first;
		}
		return *this;
	}
};
class cLookaheadTiles
{
public:
	tLookaheadIterator begin();                      // 0x006C5FE0
	tLookaheadIterator end() { return finish; }
	tLookaheadTile &front() { return *start; }
	bool empty() const { return finish.current == start.current; }
	void pop_front();                                // 0x00553720

	tLookaheadIterator start, finish;
};

class cSC4TrafficAutomaton                           // slot offsets as in submissions/match/00558510.cpp
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                                                   // +0x34
	V16 V1
	virtual bool HasFlag(int flag);                                             // +0x7c
	V16 V16 V4 V4 V4 V1 V1 V1
	virtual void HandleArrival();                                               // +0x13c
	V4 V4
	virtual bool IsAtStation();                                                 // +0x160
	V16 V16 V4 V4 V1 V1
	virtual void EnterTile(cISC4Occupant *occupant, int pathId, int);           // +0x20c
	V4 V4
	virtual const cS3DVector3 &GetPathPosition();                               // +0x230
	V16 V4 V4
	virtual bool ChooseNewDestination();                                        // +0x294
	virtual void ChooseLookaheadTiles();                                        // +0x298
	V1 V1
	virtual bool ChooseBestPath(tLookaheadIterator tile, cS3DVector3 &position, int &pathId, int &cost);   // +0x2a4
	V4
	virtual void *GetAutomataManager();                                         // +0x2b8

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
	if (!GetAutomataManager())
		return false;
	if (field_0x1ec && !HasFlag(0x2000))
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
		cS3DVector3 position = path ? path->back() : GetPathPosition();
		tLookaheadIterator it;
		for (it = lookahead.begin(); it != lookahead.end(); ++it)
		{
			int pathId, cost;
			if (ChooseBestPath(it, position, pathId, cost))
			{
				it->pathId = pathId;
				found = true;
				cISC4NetworkOccupant *network = it->occupant->AsNetworkOccupant();
				if (network)
				{
					cPathPoints *points = network->GetPath(pathId, 0);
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
			EnterTile(next.occupant, next.pathId, 1);
			if (next.isLast)
			{
				if (IsAtStation())
					HandleArrival();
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
