// flags: o1
// cClass2B2EB869 (director 0x9B2D3D2F; constructor 0x00935B9A, size 0x20) and
// its sibling (vtables 0x00AD226C/225C/224C): both share the QueryInterface and
// Release of a common base (inferred name cBase3If, three interfaces at +0/+4/+8,
// reference count +0xC). Names are inferred.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cIFace1
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
};
struct cIFace2
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Slot3(cIGZUnknown *) = 0;
};
class __declspec(novtable) cIPrim5
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual ~cIPrim5() {}
};

struct cAlloc48 { cAlloc48() {} };
struct cLB { cLB(const cAlloc48 &); ~cLB(); void Clear(); void PushBack(const unsigned &); void *head; };
template <class T> struct cSP { T *p; cSP() : p(0) {} ~cSP() { if (p) p->Release(); } void Assign(T *); };
struct cSPDB { cIGZUnknown *p; cSPDB() : p(0) {} ~cSPDB() { if (p) p->Release(); } cSPDB &operator=(cIGZUnknown *); };
struct cResPtr48 { cResPtr48(); ~cResPtr48(); cIGZUnknown *p; };
struct cSvcPtr48 { cSvcPtr48(); ~cSvcPtr48(); cIGZUnknown *p; };


template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
struct cISvc24 : Fill<24> { virtual bool Make(uint32_t, uint32_t, uint32_t, uint32_t iid, cIGZUnknown **out) = 0; };   // +0x60
class cIGZCOMx : public Fill<3> { public: virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out) = 0; };
cIGZCOMx *GZCOMx();   // 0x0090DDF1
struct cIObjB : cIGZUnknown { virtual bool Set(cIGZUnknown *, int) = 0; };
struct cIObjC : cIGZUnknown { virtual bool Set(uint32_t, uint32_t, uint32_t) = 0; };
struct cMsgB { uint32_t id; uint32_t value; uint32_t a; void *p; cMsgB(uint32_t i, uint32_t v, uint32_t x, void *q) : id(i), value(v), a(x), p(q) {} };
struct cIFindA : cIGZUnknown { virtual bool Find(cMsgB *m, uint32_t iid, void **out, uint32_t, uint32_t) = 0; };
struct cIFinal : cIGZUnknown { virtual void S3() = 0; virtual void S4() = 0; virtual void S5() = 0; virtual void S6() = 0; virtual void S7(cIGZUnknown *) = 0; virtual void S8() = 0; virtual void S9() = 0; virtual void S10() = 0; virtual void S11() = 0; virtual void S12() = 0; };
struct cISvcGet : Fill<15> { virtual bool Get(uint32_t id, cIGZUnknown **out) = 0; };
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGameS
{
public:
	cRZSysServPtrGameS();
	~cRZSysServPtrGameS();
	T *operator->() const { return srv; }
	T *srv;
};

class cClass2B2E : public cIPrim5, public cIFace1, public cIFace2
{
public:
	cClass2B2E();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot3(cIGZUnknown *);
	virtual ~cClass2B2E();
protected:
	int32_t refCount;
	cLB list;
	cSP<cIGZUnknown> resman;
	cSPDB dbseg;
	cSP<cIGZUnknown> svc;
};

#pragma code_seg(".text$00935B9A")
cClass2B2E::cClass2B2E()
	: refCount(0), list(cAlloc48())
{
	cResPtr48 r;
	resman.Assign(r.p);
	cSvcPtr48 sv;
	svc.Assign(sv.p);
}

#pragma code_seg(".text$00935D4D")
cClass2B2E::~cClass2B2E()
{
	list.Clear();
	svc.Assign(0);
	resman.Assign(0);
	dbseg = 0;
}

#pragma code_seg(".text$00935E03")
bool cClass2B2E::Slot3(uint32_t id, uint32_t, uint32_t, uint32_t)
{
	list.PushBack(id);
	return true;
}

#pragma code_seg(".text$00935CFC")
bool cClass2B2E::Slot3(cIGZUnknown *src)
{
	cIGZUnknown *t = 0;
	src->QueryInterface(0x7B8C0324, (void **)&t);
	dbseg = t;
	t->Release();
	return true;
}

#pragma code_seg(".text$00935951")
bool cClass2B2E::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
		*outPtr = (cIFace1 *)this;
		AddRef();
		return true;
	case 0x1B6C8B18:
		*outPtr = (cIFace1 *)this;
		AddRef();
		return true;
	case 0x3AF9866F:
		*outPtr = this;
		AddRef();
		return true;
	case 0x5B8D131C:
		*outPtr = (cIFace2 *)this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0093599A")
uint32_t cClass2B2E::Release()
{
	if (refCount == 1)
	{
		refCount = 0;
		delete this;
		return 0;
	}
	return --refCount;
}
// the sibling class: shares QueryInterface/Release/slot 3 of the second interface
// with the class above (identical code folded by the linker; declared only)
class cClassSib : public cIPrim5, public cIFace1, public cIFace2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot3(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot3(cIGZUnknown *);
	virtual ~cClassSib();
protected:
	int32_t refCount;
	cSP<cIGZUnknown> a;
	cLB list;
	cSP<cIGZUnknown> b;
};

#pragma code_seg(".text$00935B61")
cClassSib::~cClassSib()
{
}

#pragma code_seg(".text$00935DF1")
bool cClassSib::Slot3(uint32_t id, uint32_t, uint32_t, uint32_t)
{
	list.PushBack(id);
	return true;
}

#pragma code_seg(".text$00935C21")
bool cClass2B2E::Slot3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
	cSP<cIGZUnknown> t;
	if (!((cISvc24 *)svc.p)->Make(a, b, c, 0x3AFD825F, &t.p))
		goto fail;
	{
		cRZAutoRefCount<cIObjB> obj;
		::GZCOMx()->GetClassObject(0x3B1EA5BE, 0x09D002D2, obj.AsPPVoid());
		if (!obj.p)
			goto fail;
		bool r;
		obj.p->Set(t.p, 2);
		cSP<cIObjC> q;
		obj.p->QueryInterface(0xFD584467, (void **)&q.p);
		q.p->Set(0xFF4C97BE, 0xCB954E2C, 0);
		r = obj.p->QueryInterface(d, (void **)e);
		return r;
	}
fail:
	return false;
}

#pragma code_seg()
