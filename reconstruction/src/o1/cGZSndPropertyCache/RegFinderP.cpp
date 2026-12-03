// flags: o1
// The sound object registry family (all names inferred):
//   cRegFinderP: vtable 0x00AD73F8 (18 slots, constructor 0x0096A382): a table
//     of objects fetched on demand from a finder service (+8), kept in a map
//     (+0xC); most slots forward to the finder with fixed ids.
//   cRegListQ: vtable 0x00AD7440 (13 slots, constructor 0x0096A6A9): a map from
//     key to a list of values (lists use a pooled node allocator, 0x0096A49E).
#include <new>
#include "gzcom.h"

void operator delete(void *p);   // 0x005E5620

struct tKey
{
	uint32_t a;
	uint32_t b;
	uint32_t c;
};

// property value temporary (vtable 0x00AD25FC, as in SndValue.cpp)
class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue() : value(0) {}
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other) { return false; }
	virtual bool Assign(const cSndValue &other) { return false; }
	virtual cSndValue *CloneInto(void *buffer) const { return 0; }
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const { return 0; }
	virtual int Compare2(const cSndValue &other) const { return 0; }
	T value;
};

struct TNode
{
	void *p0;
	void *p1;
	TNode *left;
	void *p3;
	uint32_t key;
	void *value;
};
struct TIter
{
	TIter(TNode *x) : n(x) {}
	TIter(const TIter &o) : n(o.n) {}
	TNode *n;
};
TNode *TreeInc(TNode *n);   // 0x0040D4C0

template <class T> class cRefA
{
public:
	cRefA() : p(0) {}
	~cRefA()
	{
		if (p)
			p->Release();
	}
	T *p;
};

struct cRefD
{
	cRefD &Assign(const cRefA<cIGZUnknown> &o);   // 0x00969FEA
};

// map<uint32_t, cRefD> at +0xC of the finder table
struct MapP
{
	MapP();                                       // 0x0092E6C9
	~MapP();                                      // 0x0096A305
	TNode *Find(const uint32_t &key);             // 0x0098129C
	void Erase(TIter it);                         // 0x00968D88
	cRefD &Index(const uint32_t &key);            // 0x0096982E
	TNode *header;
	uint32_t count;
	uint32_t pad;
};

class cIFinder : public cIGZUnknown
{
public:
	virtual bool f3(const tKey *key, uint32_t iid, void **out, uint32_t a, uint32_t b);   // +0x0C
	virtual bool f4(); virtual bool f5();
	virtual bool f6(const tKey *key, uint32_t iid, void **out, uint32_t a, uint32_t b);   // +0x18
	virtual bool f7(cIGZUnknown *obj);                                                   // +0x1C
	virtual bool f8(); virtual bool f9(const tKey *key);                                 // +0x24
};

class cISvc
{
public:
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void M(uint32_t a, void *self, uint32_t b, uint32_t c, uint32_t d, uint32_t e);   // +0x28
};
struct cSvcPtr
{
	cSvcPtr();    // 0x004302E0
	~cSvcPtr();   // 0x00430310
	cISvc *p;
};
extern cISvc *gSndSvc;     // 0x00B63604
extern uint8_t gSndSvcFail;   // 0x00B63600

// the service holder (cRZAutoRefCount-like; assignment is out of line)
struct cResPtr
{
	cResPtr();    // 0x004496C0
	~cResPtr();   // 0x004495C0
	cIFinder *p;
};
struct cFinderRef
{
	cFinderRef() : p(0) {}
	~cFinderRef()
	{
		if (p)
			p->Release();
	}
	cFinderRef &Assign(cIFinder *q);   // 0x005447B0
	cIFinder *p;
};

class cRegFinderP
{
public:
	cRegFinderP();   // 0x0096A382
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Fetch(uint32_t key);
	virtual void Remove(uint32_t key);
	virtual bool P5(uint32_t a);
	virtual bool P6(uint32_t a, uint32_t b, uint32_t c);
	virtual bool P7(uint32_t a, uint32_t b, const void *c);
	virtual bool P8(uint32_t a, uint32_t b, uint32_t c);
	virtual bool P9(uint32_t a, uint32_t b);
	virtual bool P10(uint32_t a, uint32_t b);
	virtual bool P11(uint32_t a, uint32_t b);
	virtual bool P12(uint32_t a, const void *b);
	virtual bool P13(uint32_t a, uint32_t b);
	virtual bool P14(uint32_t a);
	virtual bool P15(uint32_t a);
	virtual ~cRegFinderP();
	virtual void P17(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);

	uint32_t refCount;     // +4
	cFinderRef finder;     // +8
	MapP map;              // +0xC
};

#pragma code_seg(".text$0096A382")
cRegFinderP::cRegFinderP() : refCount(0)
{
	cResPtr r;
	finder.Assign(r.p);
}

#pragma code_seg(".text$0096A31C")
cRegFinderP::~cRegFinderP()
{
}

#pragma code_seg(".text$0096A3DE")
bool cRegFinderP::Fetch(uint32_t key)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, key };
	cRefA<cIGZUnknown> out;
	bool ok = finder.p->f6(&k, 0x456B8F1D, (void **)&out.p, 0, 0);
	if (ok)
		ok = finder.p->f7(out.p);
	if (!ok)
		return false;
	map.Index(key).Assign(out);
	return true;
}

#pragma code_seg(".text$0096A2B7")
void cRegFinderP::Remove(uint32_t key)
{
	tKey k = { 0xEBFEE345, 0xAC31543D, key };
	TNode *n = map.Find(key);
	if (n != map.header)
		map.Erase(TIter(n));
	finder.p->f9(&k);
}

#pragma code_seg(".text$0096A33B")
bool cRegFinderP::P6(uint32_t a, uint32_t b, uint32_t c)
{
	tSndValue<uint32_t, 0xEB61E4F7> v(c);
	return P7(a, b, &v);
}

#pragma code_seg(".text$0096A360")
bool cRegFinderP::P11(uint32_t a, uint32_t b)
{
	tSndValue<uint32_t, 0xEB61E4F7> v(b);
	return P12(a, &v);
}

#pragma code_seg(".text$0096A170")
void cRegFinderP::P17(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
	cISvc *s = gSndSvc;
	if (!s)
	{
		if (gSndSvcFail)
			return;
		{
			cSvcPtr p;
			gSndSvc = p.p;
			if (!p.p)
			{
				gSndSvcFail = 1;
				return;
			}
		}
		s = gSndSvc;
	}
	s->M(a, this, b, c, d, e);
}

#pragma code_seg(".text$00969F0C")
bool cRegFinderP::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)
		*outPtr = this;
	else if (iid == 0x5D4C6B90)
		*outPtr = this;
	else
		return false;
	AddRef();
	return true;
}

#pragma code_seg()

template class tSndValue<uint32_t, 0xEB61E4F7>;
