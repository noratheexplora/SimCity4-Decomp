// flags: o1
// Small accessors of the classes around 0x0094C300-0x0094C4B0 (class names
// unknown; all names inferred).
#include "gzcom.h"

template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};
#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };

class cIGZNameService;
extern cIGZNameService *gNameService;   // 0x00B63588

struct cHost
{
	char pad[0x8];
	cIGZUnknown *r8;
	cIGZUnknown *rC;
	cIGZUnknown *r10;
	cIGZUnknown *r14;
	uint32_t pad18;
	bool flag1c;
	cIGZNameService *GetNameService();    // 0x0094C30E
	void SetFlag(bool v);                 // 0x0094C314
	bool SetProvider(cIGZUnknown *p);     // 0x0094C31E
	void SetR10(cIGZUnknown *p);          // 0x0094C375
	void SetR8(cIGZUnknown *p);           // 0x0094C3A1
};
struct cIProv : public cIGZUnknown { virtual cIGZUnknown *Get() = 0; };   // slot 3
__forceinline void **ZeroOut(cIGZUnknown **pp) { *pp = 0; return (void **)pp; }

SLOTU(cIFwd63, 0xfc, uint32_t, ())
SLOTU(cIFwd64, 0x100, void, (uint32_t))
SLOTU(cIFwd54, 0xd8, void, (uint32_t))
SLOTU(cIFwd47, 0xbc, void, (uint32_t))
struct cForward
{
	char pad[0xc];
	cIGZUnknown *rC;
	cIGZUnknown *r10;
	uint32_t Fwd63();           // 0x0094C3CD
	void Fwd64(uint32_t a);     // 0x0094C3E1
	bool Fwd54(uint32_t a);     // 0x0094C3F5
	bool Fwd47(uint32_t a);     // 0x0094C413
};

class cSibBase
{
public:
	virtual void v0(); virtual uint32_t AddRefV(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual ~cSibBase();
};
struct cB4 { virtual void b4() = 0; };
struct cB8 { virtual void b8() = 0; };
class cSib : public cSibBase, public cB4, public cB8
{
public:
	virtual void b4();
	virtual void b8();
	bool QueryInterfaceX(uint32_t iid, void **out);   // 0x0094C431
	uint32_t AddRefX();         // 0x0094C47C
	uint32_t ReleaseX();        // 0x0094C483
	uint32_t refs;
};
struct cFour
{
	uint32_t a, b, c, d;
	bool IsZero() const;        // 0x0094C49A
};

// NEAR MISS: SetProvider 0x0094C31E: the original loads the vtable pointer of the interface before it clears
// the parameter slot reused as the QueryInterface output; here the clear comes first.
#pragma code_seg(".text$0094C31E")
bool cHost::SetProvider(cIGZUnknown *p)
{
	if (r14)
	{
		r14->Release();
		r14 = 0;
	}
	if (p)
	{
		cIProv *h = 0;
		if (p->QueryInterface(0x9a4527cb, (void **)&h))
		{
			r14 = h->Get();
			if (r14)
				r14->AddRef();
			h->Release();
		}
	}
	return true;
}
#pragma code_seg()
