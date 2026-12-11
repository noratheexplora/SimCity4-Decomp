// flags: o1
#include <stddef.h>
#include "gzcom.h"

class cRZCriticalSection
{
public:
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cSndLockHolder_00874DB8
{
public:
	cSndLockHolder_00874DB8(cRZCriticalSection &cs);   // 0x008749A9
	~cSndLockHolder_00874DB8() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};
struct IComBase_00874DB8
{
	virtual long __stdcall QI_00874DB8(const void *, void **);
	virtual uint32_t __stdcall AddRef();
	virtual uint32_t __stdcall Release();
};
struct cIGZUnknownLike_00874DB8
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cSndFactory_00874DB8 : cIGZUnknownLike_00874DB8
{
	virtual void v3(); virtual void v4(); virtual void v5_00874DB8(); virtual void v6_00874DB8(); virtual void v7_00874DB8();
	virtual void Shutdown();
};
struct cEax34_00874DB8
{
	const void *vt;
	IComBase_00874DB8 *com;
	bool ReleaseCom();   // 0x00879187
	~cEax34_00874DB8();           // 0x0087919F
};
struct cIGZSystemService
{
	virtual void s0_00874DB8();
};
struct cIGZService106077D2_00874DB8
{
	virtual void f00_00874DB8(); virtual void f01_00874DB8(); virtual void f02_00874DB8(); virtual void f03_00874DB8(); virtual void f04(); virtual void f05_00874DB8();
	virtual void f06_00874DB8(); virtual void f07_00874DB8(); virtual void f08(); virtual void f09_00874DB8(); virtual void f10(); virtual void f11_00874DB8();
	virtual void f12_00874DB8(); virtual void f13_00874DB8(); virtual void f14(); virtual void f15_00874DB8(); virtual void f16_00874DB8(); virtual void f17_00874DB8();
	virtual void f18_00874DB8(); virtual void f19_00874DB8(); virtual void f20(); virtual void f21_00874DB8(); virtual void f22_00874DB8(); virtual void f23_00874DB8();
	virtual void f24(); virtual void f25_00874DB8(); virtual void f26_00874DB8(); virtual void f27_00874DB8(); virtual void f28(); virtual void f29_00874DB8();
	virtual void f30(); virtual void f31(); virtual void f32_00874DB8(); virtual void f33_00874DB8(); virtual void f34(); virtual void f35_00874DB8();
	virtual void RemoveService(cIGZSystemService *s);
};
template <class T, uint32_t iid, uint32_t srv> class cRZSysServPtrGameB_00874DB8
{
public:
	cRZSysServPtrGameB_00874DB8();
	~cRZSysServPtrGameB_00874DB8();
	T *operator->() const { return srv; }
	operator T *() const { return srv; }
	T *srv;
};
typedef cRZSysServPtrGameB_00874DB8<cIGZService106077D2_00874DB8, 0x106077D2, 0x23CECBA0> tSrv106_00874DB8;

struct cIGZSndDriver_00874DB8
{
	virtual void d0_00874DB8(); virtual void d1_00874DB8(); virtual void d2_00874DB8();
	virtual bool IsInited_00874DB8();
	virtual void d4_00874DB8(); virtual void d5_00874DB8(); virtual void d6_00874DB8(); virtual void d7_00874DB8(); virtual void d8_00874DB8(); virtual void d9_00874DB8();
	virtual void d10_00874DB8(); virtual void d11_00874DB8(); virtual void d12_00874DB8(); virtual void d13_00874DB8(); virtual void d14_00874DB8();
	virtual void SetInited_00874DB8(bool b);
};
struct cIGZSndIface_00874DB8
{
	virtual bool Shutdown();
};
class cSndDriver_00874DB8 : public cIGZSndDriver_00874DB8, public cIGZSndIface_00874DB8, public cIGZSystemService
{
public:
	virtual bool Shutdown();
	uint32_t refCount;       // +0xc
	uint32_t id;             // +0x10
	uint32_t pad14;
	cRZCriticalSection *cs;  // +0x18
	IComBase_00874DB8 *dsound;        // +0x1c
	void *caps;              // +0x20
	cSndFactory_00874DB8 *factory;    // +0x24
	uint32_t pad28[3];
	cEax34_00874DB8 *eax;             // +0x34
};

#pragma code_seg(".text$00874DB8")
bool cSndDriver_00874DB8::Shutdown()
{
	cSndLockHolder_00874DB8 lock(*cs);
	if (!IsInited_00874DB8())
		return false;
	tSrv106_00874DB8 srv;
	if (srv)
		srv->RemoveService(this);
	if (eax)
	{
		eax->ReleaseCom();
		delete eax;
		eax = 0;
	}
	if (factory)
	{
		factory->Shutdown();
		factory->Release();
		factory = 0;
	}
	if (dsound)
	{
		dsound->Release();
		dsound = 0;
	}
	SetInited_00874DB8(false);
	return true;
}
#pragma code_seg()
// submitted: f1-a; model claude-fable-5-2
