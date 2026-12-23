#include <vector>
#include <list>
#include <hash_map>
#include "gzcom.h"

class cRZRandomMT
{
public:
	cRZRandomMT(uint32_t oneSeed);
	uint32_t state[624];
	uint32_t *pNext;
	int left;
};

struct cRZTime { int v; cRZTime(); };   // 0x470B50

// integer rectangle (min corner, max corner)
struct sCellRect
{
	int x0, y0, x1, y1;
	sCellRect(int left, int top, int right, int bottom) : x0(left), y0(top), x1(right), y1(bottom) {}
	bool Contains(int x, int y) const { return x0 <= x && y0 <= y && x <= x1 && y <= y1; }
};
// random cell iterator over a rectangle, same class as in the integrated constructor 0x700510
struct sAreaIterator
{
	uint8_t state;
	int field_0x04;
	int field_0x08;
	int field_0x0c;
	sCellRect bounds;
	sAreaIterator() : field_0x0c(1), bounds(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff) { Reset(); }
	void Reset()
	{
		field_0x04 = 0;
		field_0x08 = 0;
		state = 0;
		if (!bounds.Contains(0, 0))
			state = 2;
	}
};
struct sAreaUpdate
{
	bool dirty;
	sAreaIterator area;
};
class cIGZIStream;
class cIGZOStream;
class cIGZMessage2;
class cISC4PropRequester;
class cISC4PropDeveloper : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddPropRequester(cISC4PropRequester *r) = 0;
	virtual bool RemovePropRequester(cISC4PropRequester *r) = 0;
	virtual void UpdateAllOptionalProps() = 0;
	virtual void ShowSignsAndLabels(bool show) = 0;
	virtual void ToggleSignsAndLabels() = 0;
	virtual bool AreSignsAndLabelsVisible() = 0;
	virtual void vfn_0x2c(int) = 0;
};
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2 *msg) = 0; };
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};
class cSC4PropDeveloper : public cISC4PropDeveloper, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	cSC4PropDeveloper();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool AddPropRequester(cISC4PropRequester *r);
	virtual bool RemovePropRequester(cISC4PropRequester *r);
	virtual void UpdateAllOptionalProps();
	virtual void ShowSignsAndLabels(bool show);
	virtual void ToggleSignsAndLabels();
	virtual bool AreSignsAndLabelsVisible();
	virtual void vfn_0x2c(int);
	virtual bool DoMessage(cIGZMessage2 *msg);
	virtual bool Write(cIGZOStream &out);
	virtual bool Read(cIGZIStream &in);
	virtual uint32_t GetGZCLSID();

	bool m0c;
	int m10;
	sAreaUpdate m14;                        // +0x14
	cRZRandomMT mRandom;                    // +0x38
	bool ma00;
	std::vector<int> ma04;
	long ma10, ma14, ma18, ma1c;
	std::vector<void *> ma20;
	unsigned long ma2c, ma30, ma34, ma38;
	bool ma3c;
	float ma40, ma44;
	std::hash_map<unsigned long, std::list<void *> > ma48;
	std::list<void *> ma5c, ma60, ma64;
	bool ma68;
	std::list<void *> ma6c;
};

#pragma code_seg(".text$006F3410")
cSC4PropDeveloper::cSC4PropDeveloper()
	// m14() value-initialises the block without its own constructor: 9 dwords are zeroed, then the iterator is built
	: m0c(false), m10(0), m14(), mRandom(cRZTime().v * 0x1c),
	  ma00(false), ma10(0), ma14(0), ma18(0), ma1c(0),
	  ma2c(0), ma30(0), ma38(0), ma3c(false), ma40(0.4f), ma44(-100.0f), ma68(true)
{
	m14.dirty = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
