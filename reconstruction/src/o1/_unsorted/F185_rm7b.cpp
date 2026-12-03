// flags: o1
// cClass7B1ACFCD (name not known; class ID 0x7B1ACFCD, constructor 0x009439CF,
// vtable 0x00AD4648): a running-median store: two lists of values (+8, +0xC)
// kept balanced, a cached median at +0x10 and a "fixed" flag at +0x14.
// Reference count at +4. All names are inferred.
#include "gzcom.h"

struct LNode { LNode *next; LNode *prev; uint32_t value; };
struct cAlloc48 {};
struct LIter { LNode *p; LIter(LNode *n) : p(n) {} LIter(const LIter &o) : p(o.p) {} };
struct cLB
{
	LNode *head;
	cLB &Init(const cAlloc48 &a);       // 0x004F5A00 (ctor)
	void Done();                        // 0x005650A0 (dtor)
	void Clear();                       // 0x0050A2A0
	cLB &operator=(const cLB &o);       // 0x00941838
	void PushBack(const uint32_t &v);   // 0x00427640
	void Sort995(const uint32_t *p);    // 0x00943995
	LIter Erase(LIter pos);             // 0x0049EAA0
};
struct cRCBase { int refs; cRCBase() : refs(0) {} };

extern int gCount7B;   // 0x00B633B8

class cClass7B1ACFCD : public cRCBase
{
public:
	cClass7B1ACFCD();
	cClass7B1ACFCD &operator=(const cClass7B1ACFCD &o);   // 0x009417FF
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x0094392E
	virtual uint32_t AddRef();                                // 0x00968B60 (shared)
	virtual uint32_t Release();                               // 0x00943917
	virtual bool S3(uint32_t v);                              // 0x0093878E (shared stub)
	virtual bool Add(uint32_t v);                             // 0x00943C01
	virtual bool Rebalance(uint32_t v);                       // 0x00943A2E
	virtual bool Clear();                                     // 0x0094397E
	virtual bool SetMedian(uint32_t v);                       // 0x009404C2
	virtual uint32_t S8();                                    // 0x00943C46
	virtual uint32_t Count();                                 // 0x0094067A
	virtual bool S10(uint8_t &v, uint32_t i);                 // 0x0093877E (shared stub)
	virtual bool GetAt(uint32_t i, uint32_t *out);            // 0x00943A9B
	virtual bool S12(uint8_t &v, uint32_t i);
	virtual bool S13(uint8_t &v, uint32_t i);
	virtual bool SetAt(uint32_t i, uint32_t v);               // 0x00943B07
	virtual bool S15(uint8_t &v, uint32_t i);
	virtual bool RemoveAt(uint32_t i);                        // 0x00943B71
	virtual ~cClass7B1ACFCD();                                // 0x00943BE5 (deleting)
protected:
	cLB listA;
	cLB listB;
	uint32_t median;
	bool fixed;
};

#pragma code_seg(".text$009417FF")
cClass7B1ACFCD &cClass7B1ACFCD::operator=(const cClass7B1ACFCD &o)
{
	refs = o.refs;
	listA = o.listA;
	listB = o.listB;
	median = o.median;
	fixed = o.fixed;
	return *this;
}
#pragma code_seg()
