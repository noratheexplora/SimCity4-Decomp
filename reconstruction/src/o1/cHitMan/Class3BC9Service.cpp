// flags: o1
// (f182: replacement copy of src/o1/Class3BC9Service.cpp adding the destructor 0x0093A506.)
// cClass3BC9E6E0 (director 0x9B2D3D2F; constructor 0x0093A280, size 0x48): a system
// service (id 0xFBC9CD04, interface 0x7BBA0CBD) like the pool service: primary
// interface +0, cRZSystemService +4. Names inferred.
// The scheduler service (inferred name cRZSchedulerService; service id
// 0xA76C78E7, interface 0x276C784B): a system service that owns one
// cRZScheduler (dec/w7_scheduler.cpp). Layout: +0 service interface (vtable
// 0x00AD1DA0), +4 cRZSystemService (vtable 0x00AD1D6C), +8 its cRZUnknown
// (vtable 0x00AD1D54), scheduler at +0x20.
#include "cRZUnknown.h"
#include <list>
#include <utility>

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
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);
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
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};


typedef std::pair<unsigned, unsigned> tKV;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };
class cSegRange : public Fill<10>
{
public:
	virtual bool Slot10(cSegRange *self, bool flag) = 0;
	unsigned Find(unsigned key);               // 0x0093A130
	unsigned FindByValue(int value);           // 0x0093A159
	unsigned Resolve(unsigned key);            // 0x0093A1A1
	unsigned FromAddress(unsigned addr);       // 0x0093A1C0
protected:
	char pad[0x10];
	unsigned base;     // +0x14
	unsigned size;     // +0x18
	std::list<tKV> items;   // +0x1C
};

struct cLP { void PushBack(const tKV &); char d[0x1C]; };   // 0x006EC530
struct cTarget { char pad[0x1C]; cLP list; void Add(unsigned a, unsigned b); };
struct cIObjQ : cIGZUnknown { virtual unsigned Slot3() = 0; virtual unsigned Slot4() = 0; virtual unsigned Slot5() = 0; virtual void Slot6(unsigned) = 0; };
struct cISvcQ : Fill<13> { virtual bool Locate(unsigned key, cIObjQ **obj, unsigned *offset) = 0; };
struct cSvcB48 { cSvcB48(); ~cSvcB48(); cISvcQ *p; };   // 0x004ED100 / 0x004ED130
struct cIStrX : Fill<14> { virtual void Copy(cSegRange *src) = 0; };

class cIBase4 : public cIGZUnknown
{
public:
	virtual void Slot3() = 0;
};
struct cIDummy48;
struct cDel48 { virtual void a(); virtual void b(); virtual void c(); virtual void *Del(uint32_t flag); };
struct cAlloc48 { cAlloc48() {} };
struct tSegNode { tSegNode *next; tSegNode *prev; cSegRange *elem; };
struct cLB3 { cLB3(const cAlloc48 &); ~cLB3(); tSegNode *head; };
struct cSegElem { ~cSegElem(); };   // 0x0093A462
void __cdecl RZFree(void *p);   // 0x005E5620
struct cStrBuf48c { cStrBuf48c(); ~cStrBuf48c(); char d[0x14]; };

class cClass3BC9 : public cIBase4, public cRZSystemService
{
public:
	cClass3BC9();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Slot3();
	virtual void Slot4();
	virtual bool Slot5(void *name, unsigned key, unsigned *out);
	virtual bool Slot6(unsigned addr, cIStrX *holder, unsigned *out);
	virtual bool Slot7(unsigned key, unsigned *out);
	virtual bool Slot8(unsigned key, unsigned arg);
	virtual void Slot9();
	virtual void Slot10();
	virtual void Slot11(unsigned a, unsigned b);
	virtual int32_t GetServicePriority();
	virtual bool Shutdown();
	virtual ~cClass3BC9();
protected:
	int32_t refCount;
	cLB3 list;
	cTarget *f28;
	cStrBuf48c name;
	uint32_t f40;
	uint32_t f44;
};

#pragma code_seg(".text$0093A280")
cClass3BC9::cClass3BC9()
	: cRZSystemService(0xFBC9CD04, 0), refCount(0), list(cAlloc48()), f28(0), f40(0), f44(0)
{
}

#pragma code_seg(".text$0093A035")
bool cClass3BC9::QueryInterface(uint32_t iid, void **outPtr)
{
	if (!outPtr)
		return false;
	switch (iid)
	{
	case 1:
	case 0x7BBA0CBD:
		*outPtr = this;
		AddRef();
		return true;
	case 0x287FB697:
		*outPtr = (cRZSystemService *)this;
		AddRef();
		return true;
	}
	return cRZSystemService::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$0093A2D9")
uint32_t cClass3BC9::Release()
{
	if (refCount == 1)
	{
		((cDel48 *)((char *)this + 8))->Del(1);
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0093A1E5")
bool cClass3BC9::Slot6(unsigned addr, cIStrX *holder, unsigned *out)
{
	tSegNode *h = list.head;
	for (tSegNode *n = h->next; n != h; n = n->next)
	{
		cSegRange *e = n->elem;
		unsigned r = e->FromAddress(addr);
		if (r)
		{
			holder->Copy(e);
			*out = r;
			return true;
		}
	}
	return false;
}
#pragma code_seg(".text$0093A130")
unsigned cSegRange::Find(unsigned key)
{
	std::list<tKV>::iterator it = items.begin();
	unsigned k = (unsigned)-1;
	for (; it != items.end(); ++it)
	{
		k = it->first;
		if (k == key)
			break;
	}
	if (k == key)
		return it->second;
	return 0;
}

#pragma code_seg(".text$0093A159")
unsigned cSegRange::FindByValue(int value)
{
	bool le = false, ge = false;
	std::list<tKV>::iterator it = items.begin();
	for (; it != items.end(); ++it)
	{
		int v = (int)it->second;
		le |= v <= value;
		ge |= v >= value;
		if (le && ge)
			break;
	}
	if (le && ge)
		return it->first;
	return 0;
}

#pragma code_seg(".text$0093A1A1")
unsigned cSegRange::Resolve(unsigned key)
{
	unsigned t = Find(key);
	if (t)
		return base + t;
	return 0;
}

#pragma code_seg(".text$0093A1C0")
unsigned cSegRange::FromAddress(unsigned addr)
{
	if (addr < base)
		return 0;
	if (addr >= base + size)
		return 0;
	return FindByValue(addr - base);
}

#pragma code_seg(".text$0093A25F")
void cTarget::Add(unsigned a, unsigned b)
{
	tKV kv(a, b);
	list.PushBack(kv);
}

#pragma code_seg(".text$0093A31B")
void cClass3BC9::Slot11(unsigned a, unsigned b)
{
	f28->Add(a, b);
}

#pragma code_seg(".text$0093A089")
bool cClass3BC9::Slot7(unsigned key, unsigned *out)
{
	cSvcB48 sv;
	cIObjQ *obj = 0;
	unsigned offset = 0;
	bool ok = false;
	if (sv.p->Locate(key, &obj, &offset) && obj)
	{
		unsigned r = obj->Slot3();
		if (r)
		{
			*out = r + offset;
			ok = true;
		}
	}
	return ok;
}

#pragma code_seg(".text$0093A0E2")
bool cClass3BC9::Slot8(unsigned key, unsigned arg)
{
	cSvcB48 sv;
	cIObjQ *obj = 0;
	unsigned offset = 0;
	bool ok = false;
	if (sv.p->Locate(key, &obj, &offset) && obj)
	{
		obj->Slot6(arg);
		ok = true;
	}
	return ok;
}

#pragma code_seg(".text$0093A506")
cClass3BC9::~cClass3BC9()
{
	for (tSegNode *n = list.head->next; n != list.head; n = n->next)
	{
		cSegElem *e = (cSegElem *)n->elem;
		if (e)
		{
			e->~cSegElem();
			RZFree(e);
		}
	}
}
#pragma code_seg()
