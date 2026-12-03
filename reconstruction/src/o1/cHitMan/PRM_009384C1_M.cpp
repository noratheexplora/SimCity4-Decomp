// flags: o1
// (f182) more members of cS937_009384C1 (see Snd937_124.cpp). Small members of the sound system classes at 0x937xxx (raw offsets; the
// classes are not declared elsewhere). Names inferred.
#include <new>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

template <int N> struct Idx_009384C1 {};
template <int N> struct Fill_009384C1 : Fill_009384C1<N - 1> { virtual void f(Idx_009384C1<N>) = 0; };
template <> struct Fill_009384C1<0> {};

class cSndValue_009384C1
{
public:
	virtual ~cSndValue_009384C1() {}
	virtual bool CopyFrom(const cSndValue_009384C1 *other) = 0;
	virtual bool Assign(const cSndValue_009384C1 &other) = 0;
	virtual cSndValue_009384C1 *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue_009384C1 &other) const = 0;
	virtual int Compare2(const cSndValue_009384C1 &other) const = 0;
};

template <class T_009384C1, uint32_t kType> class tSndValue_009384C1 : public cSndValue_009384C1
{
public:
	tSndValue_009384C1() : value(0) {}
	tSndValue_009384C1(T_009384C1 v) : value(v) {}
	virtual bool CopyFrom(const cSndValue_009384C1 *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_009384C1 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_009384C1 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_009384C1 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_009384C1 *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_009384C1(*this);
		return (cSndValue_009384C1 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue_009384C1 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_009384C1 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue_009384C1 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_009384C1 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	T_009384C1 value;
};
typedef tSndValue_009384C1<uint32_t, 0xEB61E4F7> cSndUint32Value;

struct LNode_009384C1 { LNode_009384C1 *next; LNode_009384C1 *prev; uint32_t value; };
struct LIter_009384C1 { LNode_009384C1 *p; LIter_009384C1(LNode_009384C1 *n) : p(n) {} LIter_009384C1(const LIter_009384C1 &o) : p(o.p) {} };
struct cAlloc48_009384C1 { };
struct cLB_009384C1
{
	cLB_009384C1(const cAlloc48_009384C1 &a);              // 0x004F5A00
	LNode_009384C1 *head;
	~cLB_009384C1();                             // 0x005650A0
	void Clear();                       // 0x0050A2A0
	LIter_009384C1 Erase(LIter_009384C1 pos);             // 0x0049EAA0
	void PushBack(const uint32_t &v);   // 0x00427640
};
struct RbNode_009384C1 { uint32_t color; RbNode_009384C1 *parent; RbNode_009384C1 *left; RbNode_009384C1 *right; uint32_t key; int val; };
void *__cdecl F99RbInc(void *);   // 0x0040D4C0

class cIPropMap_009384C1 : public Fill_009384C1<3>
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue_009384C1 &value) = 0;   // +0x0C
	virtual void u4() = 0; virtual void u5() = 0; virtual void u6() = 0; virtual void u7() = 0;
	virtual bool Find(const uint32_t &key, cSndValue_009384C1 &value) = 0;           // +0x20
};

class cIEnumHolder_009384C1 : public Fill_009384C1<32>
{
public:
	virtual bool Enumerate(bool (__cdecl *cb)(cIGZUnknown *), void *, void *) = 0;   // +0x80
};

class cIA64_009384C1 : public cIGZUnknown
{
public:
	virtual void Notify() = 0;
};

struct SetIt_009384C1 { RbNode_009384C1 *n; SetIt_009384C1(RbNode_009384C1 *x) : n(x) {} SetIt_009384C1(const SetIt_009384C1 &o) : n(o.n) {} };
struct cSet_009384C1 { RbNode_009384C1 *header; uint32_t cnt; SetIt_009384C1 begin() { return SetIt_009384C1(header->left); } SetIt_009384C1 end() { return SetIt_009384C1(header); } void EraseRange(SetIt_009384C1 first, SetIt_009384C1 last); };   // 0x00938220
struct cTreeFind_009384C1 { RbNode_009384C1 *header; uint32_t cnt; RbNode_009384C1 *Find(const uint32_t &k); };   // 0x0098129C
class cEmbeddedSound_009384C1
{
public:
	cEmbeddedSound_009384C1();   // 0x0093FE12
	virtual bool QI(uint32_t iid, void **out);
	char data[0x34];
};
struct cObj823a_009384C1 { void Fn(); };    // 0x0093823A
struct cObj7c_009384C1 { void Clear(); };   // 0x009677E6
struct cObj8263_009384C1 { void Fn(); };    // 0x00938263
struct cObj828c_009384C1 { void Fn(); };    // 0x0093828C
struct cSegRef_009384C1 { cIGZUnknown *p; cSegRef_009384C1 &operator=(cIGZUnknown *q); };   // 0x0094909A
struct SetIt121_009384C1 { RbNode_009384C1 *n; SetIt121_009384C1(RbNode_009384C1 *x) : n(x) {} SetIt121_009384C1(const SetIt121_009384C1 &o) : n(o.n) {} };
struct cSet121_009384C1 { RbNode_009384C1 *header; uint32_t cnt; void Erase(SetIt121_009384C1 it); };   // 0x00927CF8
class cIObj9_009384C1 : public Fill_009384C1<9> { public: virtual void Fn9() = 0; };
struct cMsg7B_009384C1 { uint32_t id; uint32_t item; uint32_t a; };
class cIRes3_009384C1 : public Fill_009384C1<3> { public: virtual bool Post(const cMsg7B_009384C1 *m, uint32_t id, uint32_t c, uint32_t d, uint32_t e) = 0; };
extern const uint32_t gKeyAD2518;   // 0x00AD2518
struct cRefD_009384C1 { void Assign(cIGZUnknown *p); };   // 0x005447B0
struct TreeD_009384C1 { cRefD_009384C1 &Index(const uint32_t &k); };   // 0x0096982E
struct cMapP_009384C1 : cTreeFind_009384C1 { uint32_t &Index(const uint32_t &k); };   // 0x0096A7B0
struct cItemF2_009384C1
{
	cItemF2_009384C1(int id);   // 0x0093873F
	virtual bool QI(uint32_t iid, void **out);
	char d[0x34];
};
struct cTreeH_009384C1 { RbNode_009384C1 *header; uint32_t cnt; RbNode_009384C1 *Find(const int &k); };   // 0x0094C8F5
struct cMapH_009384C1 : cTreeH_009384C1 { cItemF2_009384C1 *&Index(const int &k); };   // 0x009389AA
class cIDtor_009384C1 { public: virtual ~cIDtor_009384C1(); };
struct cTreeClr_009384C1 { RbNode_009384C1 *header; uint32_t cnt; void Clear(); };   // 0x00938C27
class cIGetId_009384C1 : public cIGZUnknown { public: virtual uint32_t GetId() = 0; };
struct cRZRandom_009384C1 { uint32_t RandomUint32Uniform(uint32_t n); };   // 0x009136B1
struct cIIY_009384C1 : cIGZUnknown { virtual void a3() = 0; virtual void a4() = 0; virtual void m5() = 0; };
class cIResBlock124_009384C1 : public cIGZUnknown
{
public:
	virtual uint32_t GetBase() = 0;
};
class cIGZSvcBB1BD9A8_009384C1 : public Fill_009384C1<13>
{
public:
	virtual bool GetResource(uint32_t id, cIResBlock124_009384C1 **outObject, uint32_t *outOffset) = 0;   // +0x34
};
template <class T_009384C1, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame_009384C1
{
public:
	cRZSysServPtrGame_009384C1();
	~cRZSysServPtrGame_009384C1();
	T_009384C1 *operator->() const { return srv; }
protected:
	T_009384C1 *srv;
};
struct cResPtrU_009384C1;
class cIResMan124_009384C1 : public Fill_009384C1<32>
{
public:
	virtual bool Open(uint32_t id, void **out) = 0;   // +0x80
};
struct cResPtrU_009384C1
{
	cResPtrU_009384C1();    // 0x004496C0
	~cResPtrU_009384C1();   // 0x004495C0
	cIResMan124_009384C1 *p;
};
class cIBlkB_009384C1 : public cIGZUnknown {};
template <int N> struct FillU_009384C1 : FillU_009384C1<N - 1> { virtual void g(Idx_009384C1<N>) = 0; };
template <> struct FillU_009384C1<3> : cIGZUnknown {};
class cIBlkA_009384C1 : public FillU_009384C1<21>
{
public:
	virtual bool Get(uint32_t id, cIBlkB_009384C1 **out, int flag) = 0;   // +0x54
};
class cIDD124_009384C1 : public cIGZUnknown
{
public:
	virtual void a3(cIGZUnknown *c) = 0;
	virtual void a4() = 0;
	virtual struct cIIY_009384C1 *a5() = 0;
};
class cIGZCOM124_009384C1 : public Fill_009384C1<3>
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out) = 0;
};
cIGZCOM124_009384C1 *GZCOM();   // 0x0090DDF1
struct RefPF83_009384C1
{
	RefPF83_009384C1(cIGZUnknown *q);   // 0x0096E773
	~RefPF83_009384C1() { if (p) p->Release(); }
	cIGZUnknown *p;
};
struct cIObs124_009384C1 : Fill_009384C1<5> { virtual bool Q(uint32_t a, uint32_t *b) = 0; };
struct cLstPush_009384C1 { LNode_009384C1 *head; void PushBack(const RefPF83_009384C1 &r); };   // 0x009690F4
struct cLst60_009384C1 { LNode_009384C1 *head; bool Remove(RefPF83_009384C1 *r); };   // 0x00937C54


struct cS937_009384C1
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void v3() = 0;
	virtual void v4() = 0;
	virtual void v5() = 0;
	virtual void v6() = 0;
	virtual void v7() = 0;
	virtual void v8() = 0;
	virtual void v9() = 0;
	virtual void v10() = 0;
	virtual void v11() = 0;
	virtual void v12(cIGZUnknown *o) = 0;
	virtual void v13() = 0;
	virtual void v14() = 0;
	virtual bool m15(cIIY_009384C1 *x) = 0;
	virtual void v16() = 0;
	virtual void v17(uint32_t x) = 0;
	virtual void v18() = 0;
	virtual void v19() = 0;
	virtual void v20() = 0;
	virtual void v21() = 0;
	virtual void v22() = 0;
	virtual void v23() = 0;
	virtual void v24() = 0;
	virtual void v25() = 0;
	virtual void v26() = 0;
	virtual void v27() = 0;
	virtual void v28() = 0;
	virtual void v29() = 0;
	virtual void v30(uint32_t a, uint32_t b) = 0;
	virtual void v31() = 0;
	virtual void v32() = 0;
	virtual void v33() = 0;
	virtual void v34() = 0;
	virtual void v35() = 0;
	virtual void v36() = 0;
	virtual void v37() = 0;
	virtual void v38() = 0;
	virtual void v39() = 0;
	virtual void v40() = 0;
	virtual uint32_t v41() = 0;
	void *f4, *f8, *fc;
	cIEnumHolder_009384C1 *p10;
	uint8_t pad[0x18];
	cIPropMap_009384C1 *prop2c;
	cLB_009384C1 *list30;
	uint8_t pad2[0x10];
	cSet_009384C1 set44;
	uint8_t pad3[0x04];
	cLB_009384C1 list50;
	RbNode_009384C1 *tree54;
	void Enum();             // 0x0093793F
	uint32_t GetProp(int key);   // 0x00937BA5
	bool SetProp(int key, uint32_t v);   // 0x00937BD2
	bool EraseFirst(uint32_t);   // 0x00937D48
	void RemoveItem(cIGZUnknown *o);   // 0x00937D6C
	int MaxValue();          // 0x00937DA7
	int NthValue(uint32_t n);   // 0x00937E02
	uint32_t ResBase(uint32_t id);   // 0x009379A4
	bool FindObj(uint32_t a, void **p, uint32_t *q);   // 0x00937C00
	bool Fn9379EF(uint32_t id);
	bool RemoveRef(cIGZUnknown *o);   // 0x00937DCC
	uint8_t pad4[8];
	LNode_009384C1 *head60;
	int cnt64;
	cTreeFind_009384C1 tree68;
	bool Lookup(int key, uint32_t *out);   // 0x009380E3
	bool Push17(uint32_t x);   // 0x00938419
	bool NewEmbedded(uint32_t unused, uint32_t *out);   // 0x00938438
	void ClearSet();   // 0x00938492
	bool Shutdown();   // 0x00938643
	bool Fn93899F();
	void SetAd(uint32_t key, cIGZUnknown *p);   // 0x00938A26
	uint32_t GetPers(uint32_t key);   // 0x00938AC6
	void SetPers(uint32_t key, uint32_t val);   // 0x00938A41
	cItemF2_009384C1 *GetItem(int id);   // 0x00938AF0
	void SetSeg(uint32_t key, cIGZUnknown *p);   // 0x00938B50
	bool AddAd(cIGetId_009384C1 *p);   // 0x00938BF1
	void DeleteAll();   // 0x00939040
	uint32_t RandRange(uint32_t a, uint32_t b);   // 0x00939993
	bool Post7B(uint32_t a, uint32_t b, uint32_t c);   // 0x00938118
	bool QI2(uint32_t iid, void **out);   // 0x0093860A
	bool AddListener(cIGZUnknown *o);   // 0x009384C1
	bool AddToList(uint32_t key, uint32_t val);   // 0x00938B6E
};

#define AT(T_009384C1, off) ((T_009384C1 *)((char *)this + (off)))
#pragma code_seg(".text$009384C1")
bool cS937_009384C1::AddListener(cIGZUnknown *o)
{
    cIGZUnknown *u = o;
    if (!u)
    {
        goto fail;
    }
    cIGZUnknown * c_3 = o;
    if (!u->QueryInterface(0x9B82EAE7, (void **)&(c_3 = 0)))
    {
        goto fail;
    }
    v12(u);
    cnt64++;
    ((cLstPush_009384C1 *)&head60)->PushBack(RefPF83_009384C1(u));
    cnt64--;
    c_3->Release();
    return true;
    fail:
    return false;
}
#pragma code_seg()
