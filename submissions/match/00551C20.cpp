//@@block 00551C20
// cSC4TrafficAutomaton: the automaton ahead of this one, on the planned path or on the current and the next tile.
#include <deque>

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4NetworkOccupant : public cIGZUnknown
{
};
class cISC4PathInfo : public cIGZUnknown
{
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cSC4TrafficNetworkMap
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant **GetTileInfoAtNeighborEdge(cISC4NetworkOccupant *occupant, uint8_t edge, int kind, int side);   // +0x3c
};
extern cSC4TrafficNetworkMap *DAT_00b43d54;

struct sPathEntry
{
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;
	uint32_t pathKey;
	bool field_0x08;
};

class cSC4TrafficAutomaton
{
public:
	cSC4TrafficAutomaton *FindLeaderInTile(cISC4NetworkOccupant *occupant, uint32_t pathKey, uint32_t entryMask, uint32_t exitMask);   // 0x0054FC30
	cSC4TrafficAutomaton *FindLeader();

	char pad_0x000[0x1ec];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;   // +0x1ec
	cRZAutoRefCount<cISC4PathInfo> pathInfo;          // +0x1f0
	union
	{
		uint32_t pathKey;               // +0x1f4
		struct
		{
			uint8_t entryEdge;
			uint8_t exitEdge;
			uint8_t field_0x1f6;
			uint8_t side;               // +0x1f7, low half
		} path;
	};
	char pad_0x1f8[0x204 - 0x1f8];
	std::deque<sPathEntry> pathEntries;   // +0x204
};

#pragma code_seg(".text$00551C20")
cSC4TrafficAutomaton *cSC4TrafficAutomaton::FindLeader()
{
	cSC4TrafficAutomaton *leader = 0;
	if (pathEntries.size() >= 2)
	{
		for (std::deque<sPathEntry>::iterator it = pathEntries.begin(); it != pathEntries.end() && !leader; ++it)
			leader = FindLeaderInTile(it->occupant, it->pathKey, 0x0fff00ff, 0x0fffff00);
	}
	else if (occupant)
	{
		cSC4TrafficAutomaton *ahead = FindLeaderInTile(occupant, pathKey, 0x0fff00ff, 0x0fffff00);
		if (!ahead)
		{
			uint8_t entryEdge = path.entryEdge;
			uint32_t side = path.side & 0xf;
			cISC4NetworkOccupant **neighbor = DAT_00b43d54->GetTileInfoAtNeighborEdge(occupant, entryEdge, 0, side);
			if (neighbor)
				return FindLeaderInTile(*neighbor, (((uint8_t)((entryEdge + 2) % 4) | (side << 16)) << 8) | 0xff, 0x0f00ff00, 0x0f00ff00);
		}
		return ahead;
	}
	return leader;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
