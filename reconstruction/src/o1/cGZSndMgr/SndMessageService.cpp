// flags: o1
// cClass7AF85B98 (director 0xE9D3A40B, constructor 0x00969AF1, 0xA8 bytes): a
// system service (0x1AF85BFB) that dispatches sound messages: it keeps
// target lists per message id, handler and sink lists and a table of
// registered objects. All names inferred. Interfaces: the service (+0), a
// 32-slot dispatcher interface (+0x1C, vtable 0x00AD7300) and a 4-slot tick
// target (+0x20, vtable 0x00AD72F0).
#include <list>
#include <new>
#include "cRZUnknown.h"

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

class cLockHolder
{
public:
	cLockHolder(cRZCriticalSection &cs);   // 0x008749A9
	~cLockHolder() { cs.Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection &cs;
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tickCount);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

// an object that forwards sound events (the cached service 0x23CECBA0)
class cITickTarget;
class cISndSvc : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual void Unused26() = 0;
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Register(cITickTarget *listener, uint32_t priority) = 0;   // +0x78
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0; virtual void Unused34() = 0;
	virtual void Unused35() = 0; virtual void Unused36() = 0; virtual void Unused37() = 0;
	virtual uint32_t Active() = 0;   // +0x98
};

// the forwarding target (slot 3 takes five arguments)
class cISndTarget : public cIGZUnknown
{
public:
	virtual bool Forward(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
};

template <class T> struct cRefHand
{
	cRefHand() : p(0) {}
	~cRefHand()
	{
		if (p)
			p->Release();
	}
	cRefHand &Assign(T *q);   // 0x005447B0
	T *p;
};

cISndSvc *GetSndSvc();   // 0x00913C9E

struct cResPtr
{
	cResPtr();    // 0x004496C0
	~cResPtr();   // 0x004495C0
	cISndTarget *p;
};

class cIDisp
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool S3(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual bool S4() = 0;
	virtual uint32_t S5() = 0;
	virtual void *S6(uint32_t key) = 0;
	virtual void S7(uint32_t key, void *value) = 0;
	virtual bool S8(uint32_t v) = 0;
	virtual bool S9(uint32_t *v) = 0;
	virtual bool S10(uint32_t v) = 0;
	virtual bool S11(uint32_t *v) = 0;
	virtual void S12(cIGZUnknown *obj, uint32_t key) = 0;
	virtual void S13(uint32_t key) = 0;
	virtual void S14(cIGZUnknown *obj) = 0;
	virtual bool S15(cIGZUnknown *obj) = 0;
	virtual bool S16(cIGZUnknown *obj) = 0;
	virtual bool S17(cIGZUnknown *a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual bool S18(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual bool S19(uint32_t a) = 0;
	virtual bool S20(uint32_t a, uint32_t b) = 0;
	virtual bool S21(uint32_t a) = 0;
	virtual bool S22(int a, uint32_t b) = 0;
	virtual bool S23(cIGZUnknown *obj) = 0;
	virtual bool S24(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual bool S25(cIGZUnknown *obj, uint32_t key) = 0;
	virtual bool S26(uint32_t a) = 0;
	virtual bool S27(uint32_t x) = 0;
	virtual bool S28(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual bool S29(cIGZUnknown *obj, uint32_t key) = 0;
	virtual void S30(uint32_t a) = 0;
	virtual void S31(uint32_t a) = 0;
};

class cITickTarget
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void T3(uint32_t unused) = 0;
};

// smart pointers whose constructor is out of line (see SndSystem.cpp)
template <class T> class cRefA
{
public:
	cRefA() : p(0) {}
	cRefA(T *q);   // 0x0096E773
	cRefA(const cRefA &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRefA()
	{
		if (p)
			p->Release();
	}
	T *p;
};

template <class T> class cRefB
{
public:
	cRefB() : p(0) {}
	cRefB(T *q);   // 0x004F20C0
	cRefB(const cRefB &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cRefB()
	{
		if (p)
			p->Release();
	}
	T *p;
};

// a smart pointer with out-of-line constructors (0x004F20C0, copy 0x00966956)
template <class T> class cRefC
{
public:
	cRefC(T *q);               // 0x004F20C0
	cRefC(const cRefC &o);     // 0x00966956
	~cRefC()
	{
		if (p)
			p->Release();
	}
	T *p;
};

struct HashNode
{
	HashNode *next;
	uint32_t key;
	void *value;
};

struct HashTblA;
struct HashIterA
{
	HashIterA() {}
	HashIterA(HashNode *n, HashTblA *t) : node(n), table(t) {}
	HashIterA(const HashIterA &o) : node(o.node), table(o.table) {}
	HashNode *node;
	HashTblA *table;
	void Increment();   // 0x00969127
};

// the table of registered objects (key to a reference)
struct HashTblA
{
	HashNode *Find(const uint32_t &key);               // 0x00968CD9
	void Erase(HashIterA it);                          // 0x0087A651
	void Insert(void *ret, const void *pair);          // 0x0087A66F
	void Begin(HashIterA *out);                        // 0x0097C081
	uint8_t data[0x14];
};

struct HashTblB
{
	HashNode *Find(const uint32_t &key);               // 0x00968CD9
	void Erase(HashIterA it);                          // 0x0092DC3A
	void Insert(void *ret, const void *pair);          // 0x0092FDD8
	uint8_t data[0x14];
};

class cISndHandler : public cIGZUnknown
{
public:
	virtual bool H3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e) = 0;
	virtual bool H4() = 0;
};

class cICallback
{
public:
	virtual bool Call(uint32_t a, uint32_t b) = 0;
};

class cIColorSrc : public cIGZUnknown
{
public:
	virtual void U3() = 0;
	virtual void U4() = 0;
	virtual uint32_t GetColor() = 0;
};

uint32_t ConvertColor(uint32_t value, bool flag);   // 0x00932F76

class cITickEntry : public cIGZUnknown
{
public:
	virtual void U3() = 0;
	virtual void U4() = 0;
	virtual void U5() = 0;
	virtual void U6() = 0;
	virtual bool Poll() = 0;   // +0x1C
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
struct Tree
{
	TNode *header;
	uint32_t count;
	uint32_t pad;
	TNode *Find(const uint32_t &key);   // 0x0098129C
	void Erase(TIter it);               // 0x00968D88
	void Insert(void *ret, const void *pair);   // 0x0096A233
};
struct cRefD
{
	cRefD &Assign(const cRefA<cIGZUnknown> &o);   // 0x00969FEA
};
struct TreeD
{
	TNode *header;
	uint32_t count;
	uint32_t pad;
	cRefD &Index(const uint32_t &key);   // 0x0096982E
};
struct PairA
{
	__forceinline PairA(uint32_t k, const cRefC<cIGZUnknown> &v) : key(k), value(v) {}
	uint32_t key;
	cRefC<cIGZUnknown> value;
};
__forceinline const PairA *AddrOf(const PairA &p) { return &p; }
struct PairB
{
	__forceinline PairB(uint32_t k, const cRefC<cIGZUnknown> &v) : key(k), value(v) {}
	uint32_t key;
	cRefC<cIGZUnknown> value;
};

class cClass7AF85B98 : public cRZSystemService, public cIDisp, public cITickTarget
{
public:
	cClass7AF85B98();   // 0x00969AF1
	virtual ~cClass7AF85B98();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual bool S3(uint32_t a, uint32_t b, uint32_t c);
	virtual bool S4();
	virtual uint32_t S5();
	virtual void *S6(uint32_t key);
	virtual void S7(uint32_t key, void *value);
	virtual bool S8(uint32_t v);
	virtual bool S9(uint32_t *v);
	virtual bool S10(uint32_t v);
	virtual bool S11(uint32_t *v);
	virtual void S12(cIGZUnknown *obj, uint32_t key);
	virtual void S13(uint32_t key);
	virtual void S14(cIGZUnknown *obj);
	virtual bool S15(cIGZUnknown *obj);
	virtual bool S16(cIGZUnknown *obj);
	virtual bool S17(cIGZUnknown *a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool S18(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool S19(uint32_t a);
	virtual bool S20(uint32_t a, uint32_t b);
	virtual bool S21(uint32_t a);
	virtual bool S22(int a, uint32_t b);
	virtual bool S23(cIGZUnknown *obj);
	virtual bool S24(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
	virtual bool S25(cIGZUnknown *obj, uint32_t key);
	virtual bool S26(uint32_t a);
	virtual bool S27(uint32_t x);
	virtual bool S28(uint32_t a, uint32_t b, uint32_t c);
	virtual bool S29(cIGZUnknown *obj, uint32_t key);
	virtual void S30(uint32_t a);
	virtual void S31(uint32_t a);

	virtual void T3(uint32_t unused);

	typedef std::list<cRefA<cIGZUnknown> > tListA;
	typedef std::list<cRefB<cIGZUnknown> > tListB;

	bool inited;                       // +0x24
	cRefHand<cISndSvc> svc;            // +0x28
	cRefHand<cISndTarget> res;         // +0x2C
	uint32_t limit;                    // +0x30
	HashTblA hashA;                    // +0x34
	int cntA;                          // +0x48
	HashTblB hashB;                    // +0x4C
	cRZCriticalSection *lock;          // +0x60
	tListA list1;                      // +0x64
	int cnt1;                          // +0x68
	tListB list2;                      // +0x6C
	int cnt2;                          // +0x70
	TreeD map3;                        // +0x74
	int cnt3;                          // +0x80
	Tree map4;                         // +0x84
	int cnt4;                          // +0x90
	uint8_t pad2[0xA0 - 0x94];
	uint32_t valA;                     // +0xA0
	uint32_t valB;                     // +0xA4
};

#pragma code_seg(".text$00968A9D")
bool cClass7AF85B98::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 0x3AF85BB7)
	{
		if (!outPtr)
			return false;
		*outPtr = static_cast<cIDisp *>(this);
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$00968AD1")
uint32_t cClass7AF85B98::Release()
{
	if (refCount == 1)
		Shutdown();
	return cRZSystemService::Release();
}

#pragma code_seg(".text$00968B1D")
bool cClass7AF85B98::S19(uint32_t a)
{
	return S20(a, limit);
}

#pragma code_seg(".text$00968B2C")
bool cClass7AF85B98::S21(uint32_t a)
{
	return S22(a, limit);
}

#pragma code_seg(".text$00968B67")
bool cClass7AF85B98::S8(uint32_t v)
{
	valA = v;
	return true;
}

#pragma code_seg(".text$00968B76")
bool cClass7AF85B98::S9(uint32_t *v)
{
	*v = valA;
	return true;
}

#pragma code_seg(".text$00968B87")
bool cClass7AF85B98::S10(uint32_t v)
{
	valB = v;
	return true;
}

#pragma code_seg(".text$00968B96")
bool cClass7AF85B98::S11(uint32_t *v)
{
	*v = valB;
	return true;
}

#pragma code_seg(".text$00968C18")
bool cClass7AF85B98::S3(uint32_t a, uint32_t b, uint32_t c)
{
	cISndTarget *t = res.p;
	if (t)
		return t->Forward(a, b, c, 0, 0);
	return false;
}

#pragma code_seg(".text$00968D08")
bool cClass7AF85B98::S16(cIGZUnknown *obj)
{
	bool found = false;
	cLockHolder holder(*lock);
	cnt1++;
	tListA::iterator it = list1.begin();
	tListA::iterator end = list1.end();
	goto test;
body:
	if (it->p == obj)
	{
		list1.erase(it);
		found = true;
		goto done;
	}
	++it;
test:
	if (it != end)
		goto body;
done:
	cnt1--;
	return found;
}

#pragma code_seg(".text$00968F11")
void cClass7AF85B98::T3(uint32_t unused)
{
	cLockHolder holder(*lock);
	if (!list2.empty())
	{
		if (!static_cast<cITickEntry *>(list2.front().p)->Poll())
			list2.pop_front();
	}
}

#pragma code_seg(".text$009692FC")
void *cClass7AF85B98::S6(uint32_t key)
{
	cLockHolder holder(*lock);
	HashNode *n = hashB.Find(key);
	return n ? n->value : 0;
}

#pragma code_seg(".text$00969475")
bool cClass7AF85B98::S23(cIGZUnknown *obj)
{
	list2.push_back(cRefB<cIGZUnknown>(obj));
	return true;
}

#pragma code_seg(".text$00969536")
bool cClass7AF85B98::S22(int a, uint32_t b)
{
	cIGZUnknown *obj = 0;
	bool have;
	{
		cLockHolder holder(*lock);
		HashNode *n = hashB.Find(a);
		have = n != 0;
		if (have)
			obj = (cIGZUnknown *)n->value;
	}
	if (have)
		return S20((uint32_t)obj, b);
	return S20(0, b);
}


#pragma code_seg(".text$0096995C")
void cClass7AF85B98::S7(uint32_t key, void *value)
{
	cLockHolder holder(*lock);
	HashNode *n = hashB.Find(key);
	if (n)
		hashB.Erase(HashIterA(n, (HashTblA *)&hashB));
	struct { uint32_t k; void *v; } pair;
	pair.k = key;
	pair.v = value;
	uint8_t ret[0xC];
	hashB.Insert(ret, &pair);
}

#pragma code_seg(".text$00969710")
void cClass7AF85B98::S13(uint32_t key)
{
	cLockHolder holder(*lock);
	HashNode *n = hashA.Find(key);
	if (n)
		hashA.Erase(HashIterA(n, &hashA));
}

#pragma code_seg(".text$00969752")
void cClass7AF85B98::S14(cIGZUnknown *obj)
{
	cLockHolder holder(*lock);
	cntA++;
	HashIterA it;
	hashA.Begin(&it);
	for (; it.node; it.Increment())
	{
		if (it.node->value == obj)
		{
			hashA.Erase(it);
			break;
		}
	}
	cntA--;
}

#pragma code_seg(".text$00968AE7")
bool cClass7AF85B98::S17(cIGZUnknown *a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
	uint32_t col = ConvertColor(static_cast<cIColorSrc *>(a)->GetColor(), false);
	return S18(col | 0xFF000000, b, c, d, e);
}

#pragma code_seg(".text$009693C0")
bool cClass7AF85B98::S18(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
	bool r = false;
	if (!svc.p->Active())
		return false;
	{
		cLockHolder holder(*lock);
		HashNode *n = hashA.Find(a);
		if (n)
		{
			cICallback *cb = (cICallback *)n->value;
			if (!cb)
				r = false;
			else
				r = cb->Call(d, e);
			return r;
		}
	}
	{
		cLockHolder holder(*lock);
		cnt1++;
		for (tListA::iterator it = list1.begin(); it != list1.end(); ++it)
		{
			r = static_cast<cISndHandler *>(it->p)->H3(a, b, c, d, e);
			if (r)
				break;
		}
		cnt1--;
	}
	return r;
}

#pragma code_seg(".text$00968F4F")
bool cClass7AF85B98::S27(uint32_t x)
{
	bool found = false;
	cLockHolder holder(*lock);
	cnt3++;
	TNode *hdr = map3.header;
	for (TNode *n = hdr->left; n != hdr; n = TreeInc(n))
	{
		if ((uint32_t)n->value == x)
		{
			((Tree *)&map3)->Erase(TIter(n));
			found = true;
			break;
		}
	}
	cnt3--;
	return found;
}

#pragma code_seg(".text$00968FB0")
bool cClass7AF85B98::S26(uint32_t a)
{
	bool r = false;
	cLockHolder holder(*lock);
	cnt3++;
	TNode *n = ((Tree *)&map3)->Find(a);
	if (n != map3.header)
	{
		r++;
		((Tree *)&map3)->Erase(TIter(n));
	}
	cnt3--;
	return r;
}

#pragma code_seg(".text$00968FFE")
bool cClass7AF85B98::S28(uint32_t a, uint32_t b, uint32_t c)
{
	cLockHolder holder(*lock);
	cnt3++;
	int saved = cnt3;
	TNode *n = ((Tree *)&map3)->Find(a);
	saved--;
	bool r;
	cnt3 = saved;
	if (n == map3.header)
		r = false;
	else
		r = ((cICallback *)n->value)->Call(b, c);
	return r;
}

#pragma code_seg(".text$0096958D")
void cClass7AF85B98::S30(uint32_t a)
{
	cLockHolder holder(*lock);
	TNode *n = map4.Find(a);
	if (n != map4.header)
		map4.Erase(TIter(n));
}

#pragma code_seg(".text$009695CB")
void cClass7AF85B98::S31(uint32_t x)
{
	cLockHolder holder(*lock);
	cnt4++;
	TNode *hdr = map4.header;
	for (TNode *n = hdr->left; n != hdr; n = TreeInc(n))
	{
		if ((uint32_t)n->value == x)
		{
			map4.Erase(TIter(n));
			break;
		}
	}
	cnt4--;
}


#pragma code_seg()
