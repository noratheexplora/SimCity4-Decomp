// flags: o1
// cMsgHandlerR (name inferred): vtable 0x00AD747C (5 slots, constructor
// 0x0096AC16): a sound message target that translates messages into calls on
// the sound service (+0xC) and the object finder (+8).
#include "gzcom.h"

void operator delete(void *p);   // 0x005E5620

class cIMsg : public cIGZUnknown
{
public:
	virtual void m3();
	virtual uint32_t GetType();   // +0x10
};

// the message payload interface (iid 0x65297976)
class cIPayload : public cIGZUnknown
{
public:
	virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
	virtual void p8(); virtual uint32_t GetA();   // +0x24
	virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13();
	virtual uint32_t GetB();   // +0x38
	virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18();
	virtual uint32_t GetC();   // +0x4C
};

class cISink : public cIGZUnknown
{
public:
	virtual void k3(uint32_t a);                                  // +0x0C
	virtual void k4(uint32_t a);                                  // +0x10
	virtual void k5();
	virtual void k6(uint32_t a, uint32_t b, uint32_t c);          // +0x18
	virtual void k7(); virtual void k8(); virtual void k9();
	virtual void k10(uint32_t a, uint32_t b);                     // +0x28
	virtual void k11(uint32_t a, uint32_t b);                     // +0x2C
	virtual void k12(); virtual void k13();
	virtual void k14(); virtual void k15(uint32_t a);                                 // +0x3C
};

class cISvcR : public cIGZUnknown
{
public:
	virtual void s3(); virtual void s4();
	virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
	virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
	virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
	virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
	virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
	virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
	virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
	virtual void s40(); virtual void s41();
	virtual cISink *GetSink();   // +0xA8
};

class cISndObjA : public cIGZUnknown
{
public:
	virtual void o3(); virtual void o4(); virtual void o5();
	virtual void SetFlags(uint32_t a, uint32_t b, uint32_t c);   // +0x18
	virtual void o7();
	virtual void Op8();                                          // +0x20
	virtual void Op9();                                          // +0x24
};

class cIFinderR : public cIGZUnknown
{
public:
	virtual void f3(); virtual void f4();
	virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
	virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14();
	virtual void f15(); virtual void f16(); virtual void f17();
	virtual bool Find(uint32_t key, uint32_t a, uint32_t b, uint32_t iid, void **out);   // +0x48
};

template <class T> struct cAutoRef
{
	cAutoRef() : p(0) {}
	~cAutoRef()
	{
		if (p)
			p->Release();
	}
	cAutoRef &Assign(T *q);   // 0x005447B0
	T *operator->() const { return p; }
	T *p;
};

struct cSvcPtr
{
	cSvcPtr();    // 0x004302E0
	~cSvcPtr();   // 0x00430310
	cISvcR *p;
};
struct cFinderPtr
{
	cFinderPtr();    // 0x004EDFD0
	~cFinderPtr();   // 0x004EDF00
	cIFinderR *p;
};

class cMsgHandlerR
{
public:
	cMsgHandlerR();   // 0x0096AC16
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Handle(cIMsg *msg);
	virtual ~cMsgHandlerR();

	uint32_t refCount;            // +4
	cAutoRef<cIFinderR> finder;   // +8
	cAutoRef<cISvcR> svc;         // +0xC
};

#pragma code_seg(".text$0096AC16")
cMsgHandlerR::cMsgHandlerR() : refCount(0)
{
	cSvcPtr s;
	svc.Assign(s.p);
	cFinderPtr f;
	finder.Assign(f.p);
}

#pragma code_seg(".text$0096A8F7")
cMsgHandlerR::~cMsgHandlerR()
{
	finder.Assign(0);
	svc.Assign(0);
}

#pragma code_seg(".text$0096A972")
bool cMsgHandlerR::Handle(cIMsg *msg)
{
	cAutoRef<cIPayload> pl;
	msg->QueryInterface(0x65297976, (void **)&pl.p);
	switch (msg->GetType())
	{
	case 0xA355417:
		svc->GetSink()->k15(pl->GetA());
		break;
	case 0xCA3553D6:
		svc->GetSink()->k3(pl->GetA());
		break;
	case 0xCA3553E7:
		svc->GetSink()->k4(pl->GetA());
		break;
	case 0xEA355407:
		svc->GetSink()->k6(pl->GetA(), pl->GetB(), pl->GetC());
		break;
	case 0xA35540C:
		svc->GetSink()->k10(pl->GetA(), pl->GetB());
		break;
	case 0xA355411:
		svc->GetSink()->k11(pl->GetA(), pl->GetB());
		break;
	case 1:
	{
		uint32_t v = pl->GetA();
		if (v)
		{
			cAutoRef<cISndObjA> o;
			if (finder->Find(v, 0, 0, 0x206077D2, (void **)&o.p))
			{
				o->SetFlags(0x400, 0, 1);
				return true;
			}
		}
		break;
	}
	case 2:
	{
		uint32_t v = pl->GetA();
		if (v)
		{
			cAutoRef<cISndObjA> o;
			if (finder->Find(v, 0, 0, 0x206077D2, (void **)&o.p))
				o->Op8();
		}
		break;
	}
	case 3:
		pl->GetA();
		break;
	case 4:
	{
		uint32_t v = pl->GetA();
		if (v)
		{
			cAutoRef<cISndObjA> o;
			if (finder->Find(v, 0, 0, 0x206077D2, (void **)&o.p))
				o->Op9();
		}
		break;
	}
	}
	return false;
}

#pragma code_seg()
