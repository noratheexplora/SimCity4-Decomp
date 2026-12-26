#include <deque>

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
	{
		if (&o != this)
			*this = o.p;
		return *this;
	}
	operator T *() const { return p; }

private:
	T *p;
};

class cISC4NetworkOccupant : public cIGZUnknown
{
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cSC4TrafficAutomaton
{
public:
	struct tLookaheadNode                                       // 12 bytes
	{
		cRZAutoRefCount<cISC4NetworkOccupant> occupant;
		int pathId;
		bool deadEnd;
	};

	V16 V4 V4 V4 V1 V1 V1
	virtual bool CheckAutomataFlag(int flag);                             // +0x7c
	V16 V16 V16 V16 V16 V16 V16 V16 V4 V1 V1
	virtual bool ChooseLookaheadTiles();                        // +0x298
	virtual bool ChooseLookaheadTileByDensity(const tLookaheadNode &from, tLookaheadNode &next);   // +0x29c
	virtual bool ChooseLookaheadTileByRoute(const tLookaheadNode &from, tLookaheadNode &next);     // +0x2a0
	V4 V1 V1
	virtual unsigned int GetDesiredLookaheadCount() const;      // +0x2bc

	char pad_0x004[0x1ec - 4];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;             // +0x1ec
	int field_0x1f0;
	int pathId;                                                 // +0x1f4
	char pad_0x1f8[0x204 - 0x1f8];
	std::deque<tLookaheadNode> lookahead;                       // +0x204
};

#pragma code_seg(".text$00554870")
// Extends the list of tiles in front of the automaton to the desired length. The first entry is the tile it is on.
bool cSC4TrafficAutomaton::ChooseLookaheadTiles()
{
	bool chosen = true;
	if (lookahead.empty())
	{
		tLookaheadNode current;
		current.pathId = pathId;
		current.occupant = occupant;
		current.deadEnd = false;
		lookahead.push_back(current);
	}

	unsigned int count = GetDesiredLookaheadCount();
	while (lookahead.size() < count + 1)
	{
		if (!chosen)
			break;
		tLookaheadNode &last = lookahead.back();
		tLookaheadNode next;
		next.deadEnd = false;
		if (last.deadEnd)
			break;
		chosen = false;
		if (last.occupant)
		{
			if (!CheckAutomataFlag(0x40))
				chosen = ChooseLookaheadTileByDensity(last, next);
			else
				chosen = ChooseLookaheadTileByRoute(last, next);
			if (!chosen)
			{
				next.occupant = 0;
				last.deadEnd = true;
				break;
			}
			lookahead.push_back(next);
		}
	}
	return chosen;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
