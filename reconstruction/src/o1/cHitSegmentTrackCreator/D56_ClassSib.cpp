// flags: o1
// NEAR MISS 0x009359E5 cClassSib::Slot3: frame/shape right, registers differ (original this=edi, node=ebx, value=esi; mine this=ebx, node=edi).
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




#pragma code_seg(".text$009359E5")
bool cClassSib::Slot3(uint32_t a1, uint32_t, uint32_t, uint32_t a4, uint32_t a5)
{
	cRZAutoRefCount<cIGZUnknown> t;
	void **head = (void **)list.head;
	void **n;
	for (n = (void **)*head; n != head; n = (void **)*n)
	{
		uint32_t value = (uint32_t)n[2];
		cMsgB m(0x0B8D821A, value, a1, a.p);
		if (((cIFindA *)m.p)->Find(&m, 0xEBB10CDD, t.AsPPVoid(), 0, 0))
			break;
		m.id = 0x0B9EB87E;
		m.value = value;
		m.a = a1;
		cIFindA *f = (cIFindA *)a.p;
		if (f->Find(&m, 0xEBB10CDD, t.AsPPVoid(), 0, 0))
			break;
	}
	if (n == head)
		return false;
	cRZAutoRefCount<cIFinal> u;
	cRZSysServPtrGameS<cISvcGet, 0xBB1BD9A8, 0x1B2CE671> sp;
	if (sp->Get(0xBB1BE367, (cIGZUnknown **)u.AsPPVoid()) && u.p)
	{
		u.p->S7(t.p);
		u.p->S12();
		return u.p->QueryInterface(a4, (void **)a5);
	}
	return false;
}
#pragma code_seg()
