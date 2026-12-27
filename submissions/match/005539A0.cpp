#include <list>
#include <vector>
typedef unsigned int uint32_t;
#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cSC4TrafficAutomaton                                 // vtable 0x00A9C068
{
public:
	V4 V4 V4 V1
	virtual void Remove(bool);                             // +0x34
	V16 V1
	virtual bool CheckAutomataFlag(unsigned long flag) const;   // +0x7c
	virtual float GetOpacity() const;                      // +0x80
	V16 V16 V16 V16 V16 V16 V4 V1 V1 V1
	virtual uint32_t GetPathKey() const;                   // +0x220
};
struct cTrafficTileInfo                                    // as in the matched 0x004B1C00
{
	char pad_0x00[0x1c];
	std::list<cSC4TrafficAutomaton *> automata;            // +0x1c
};
class cRZRandomMT { public: uint32_t RandInt(uint32_t range); };   // 0x00913A06, class name from the integrated RZRandomMT.cpp
class cSC4TrafficAutomataManager
{
public:
	void RecallAutomatonFromNetwork(cTrafficTileInfo *tile, int pathType);
	char pad_0x00[0x50];
	cRZRandomMT mRandom;                                   // +0x50
};
// Removes one randomly chosen automaton of the given path type that is on the tile. The list reference is needed for the bytes
// (253 bytes without it); the matched 0x004B1C00 is written the same way but is exact with either form.
#pragma code_seg(".text$005539A0")
void cSC4TrafficAutomataManager::RecallAutomatonFromNetwork(cTrafficTileInfo *tile, int pathType)
{
	std::list<cSC4TrafficAutomaton *> &automata = tile->automata;
	std::vector<cSC4TrafficAutomaton *> candidates;
	std::list<cSC4TrafficAutomaton *>::iterator end = automata.end();
	for (std::list<cSC4TrafficAutomaton *>::iterator it = automata.begin(); it != end; ++it)
	{
		cSC4TrafficAutomaton *automaton = *it;
		if (((automaton->GetPathKey() >> 24) & 0xf) == pathType && automaton->CheckAutomataFlag(2) && !automaton->CheckAutomataFlag(0x200000)
			&& !automaton->CheckAutomataFlag(0x80) && !automaton->CheckAutomataFlag(0x2000000) && automaton->GetOpacity() > 0.95f)
			candidates.push_back(automaton);
	}
	if (!candidates.empty())
		candidates[mRandom.RandInt(candidates.size())]->Remove(false);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
