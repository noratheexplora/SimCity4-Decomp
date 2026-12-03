// flags: o1
// DirectSound sound-system service (class id 0xE9D28415; names inferred).
// cSndDriver layout (object 0xA0 bytes, constructor 0x0087517F):
//   +0 cIGZSndDriver-like interface (vtable 0xAC2920, 37 slots), +4 an
//   interface (0xAC28E8), +8 system-service interface (0xAC28C8), +0xC refcount,
//   +0x10 service id, +0x18 critical section, +0x1C IDirectSound, +0x20 DSCAPS
//   buffer (0x60), +0x24 buffer-factory service (class FDED7F31), +0x28 bits,
//   +0x2C rate, +0x30 channels, +0x94 vector of device records.
// The methods below are written as members of "views" at +0/+4/+8 so the vtable
// slots they fill can be matched without declaring the whole interface.
#include <stddef.h>
#include "gzcom.h"
#include <vector>
#include <string>
#include <new>
#include <string.h>

template <int N> struct SlotIdx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct Fill<0> {};

#define IFACE(name, slot, ret, args) struct name : Fill<slot> { virtual ret m args = 0; }
#define FLD(T, off) (*(T *)((char *)this + (off)))

class cRZCriticalSection
{
public:
	cRZCriticalSection();   // 0x00930B91
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};
class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &cs);
	~cRZCriticalSectionHolder() { cs->Unlock(); }
private:
	const void *vtable;
	cRZCriticalSection *cs;
};

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	__forceinline cBrowserString() { Construct(); }
	void CopyFrom(const cBrowserString &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0
	__forceinline cBrowserString(const cBrowserString &o) { CopyFrom(o, 0, (uint32_t)-1); }
	std::string &Str() { return *(std::string *)(data + 4); }
	~cBrowserString();  // 0x00414250
};

struct sBlk16 { uint32_t a, b, c, d; };

// element of the device-record vector at +0x94 (0x2C bytes)
struct sDevRec
{
	sDevRec(const sBlk16 *blk, const cBrowserString &n, const cBrowserString &d);   // 0x00875065
	sDevRec(const sDevRec &o);   // 0x008750AE
	~sDevRec();                  // 0x00875041
	sBlk16 *blk;
	cBrowserString name;
	cBrowserString desc;
};

struct IComBase
{
	virtual long __stdcall QI(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
struct cIGZUnknownLike
{
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

IFACE(Slot13Del, 13, void, (int));






template void std::vector<sDevRec>::push_back(const sDevRec &);

// ---- views ----
struct IDSound;
IFACE(IDSBufSetFormat, 14, long __stdcall, (void *));
IFACE(IDSGetCaps, 4, long __stdcall, (void *));
IFACE(Slot3Ptr, 3, bool, (void *));
IFACE(Slot5Ret, 5, void *, ());
IFACE(Slot8, 8, void, ());
IFACE(Slot9C, 39, void *, ());
IFACE(Slot20, 20, int, ());
IFACE(Slot21, 21, bool, (bool));
IFACE(Slot3, 3, void, ());

struct sWaveFmt
{
	uint16_t tag, channels;
	uint32_t rate, avgBytes;
	uint16_t align, bits;
	uint32_t cb;
};

struct V0
{
	uint8_t pad0[0x90];
	std::vector<sDevRec> devs;
	virtual bool QueryInterface(uint32_t iid, void **out);
	bool GetFlag15();
	int GetBuf();
	bool SetFormat(uint32_t bits, uint32_t rate, uint32_t chans);
	uint32_t Release();
	void SetFlag15(bool v);
	bool GetFlag14();
	void SetFlag14(bool v);
	bool SetRunning1(int);
	bool SetRunning2();
	bool GetRunning();
	uint32_t GetCount7C();
	void Inc74();
	void Dec74();
	uint32_t Get74();
	void Inc78();
	void Dec78();
	bool CreateBuf1(void **out);
	bool CreateBuf2(void **out, uint32_t a, uint32_t b);
	bool SetVol(uint32_t v);
	void Add7C(uint32_t v);
	void Sub7C(uint32_t v);
	void UpdateName();
	bool MakePrimary();
	bool GetCaps(uint32_t *out);
	bool GetCapsMin(uint32_t *out);
	bool IsZero(int a);
	bool GetDevNames(void *o1, void *o2, uint32_t idx);
	int GetServiceTickPriority();
	uint32_t DevCount();
	int AddDevice(const sBlk16 *guid, const char *desc, const char *module);
	bool CreateBuf3(void **out, uint32_t a, uint32_t b);
	void SelectDev(uint32_t a, uint32_t b);
	V0 *Ctor();
	void Dtor();
	V0 *DeletingDtor(uint32_t flags);
};
struct cEax34
{
	const void *vt;
	IComBase *com;
	bool ReleaseCom();
	~cEax34();
};
struct V4
{
	bool Shutdown();
	bool Init();
};
struct cTmpStr
{
	void *vt;
	std::string s;
	uint32_t ref;
	cTmpStr(const char *p);   // 0x00408480
};
template <class T, uint32_t iid, uint32_t srv> class cRZSysServPtrGameB
{
public:
	cRZSysServPtrGameB();
	~cRZSysServPtrGameB();
	T *srv;
};
class cIGZService106077D2;
typedef cRZSysServPtrGameB<cIGZService106077D2, 0x106077D2, 0x23CECBA0> tSrv106;
struct cSpinRaw { void Ctor(int n); };   // 0x0088FEDF
struct cCSRaw { void Ctor(); };           // 0x00930B91
struct cSpinTimer
{
	cSpinTimer(int n);   // 0x0088FEDF
	~cSpinTimer();       // 0x00A6D837
	uint32_t d[6];
};
extern "C" void *__cdecl memset(void *, int, size_t);
IFACE(Slot35, 35, void, (void *));
IFACE(Slot15B, 15, void, (uint32_t));
IFACE(Slot3B, 3, uint8_t, ());
IFACE(Slot5C, 5, bool, ());
IFACE(Slot8D, 8, void, ());
IFACE(Slot36D, 36, void, (void *));
IFACE(Slot3E, 3, void, (uint32_t, uint32_t));

struct V8
{
	int Fwd20();
	bool Fwd21(bool a);
};
struct sPtrHolder
{
	cIGZUnknownLike *p;
	sPtrHolder *Reset();
};





template <int N> struct CFill : CFill<N - 1> { virtual void f(SlotIdx<N>) = 0; };
template <> struct CFill<3> : IComBase {};
#define CIFACE(name, slot, ret, args) struct name : CFill<slot> { virtual ret __stdcall m args = 0; }
CIFACE(IDSBufSetFmt, 14, long, (void *));
CIFACE(IDSCreateBuf, 3, long, (void *, void **, void *));
CIFACE(IDSCaps, 4, long, (void *));
extern const uint8_t kIID_AED040[16];   // 0x00AED040

class cServiceFDED7F31 : public cIGZUnknownLike
{
public:
	cServiceFDED7F31();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0xD8 - 4];
};

IFACE(SlotQI, 0, bool, (uint32_t, void **));
IFACE(Slot3A, 3, void, ());
IFACE(Slot36B, 36, void, (uint32_t, uint32_t));
IFACE(Slot5Buf, 5, void *, ());
IFACE(Slot5Bool, 5, bool, (uint32_t));
IFACE(Slot36C, 36, void, ());
IFACE(SlotSprintf, 27, void, (const char *, ...));
IFACE(SlotIdxStr3, 3, void, (const char *, uint32_t));
IFACE(SlotIdxStr15, 15, void, (uint32_t));
IFACE(Slot24, 24, void, (uint32_t, uint32_t, uint32_t));


















#pragma code_seg(".text$0087517F")
V0 *V0::Ctor()
{
	FLD(volatile uint32_t, 4) = 0xA93658;
	FLD(volatile uint32_t, 8) = 0xAC28A0;
	FLD(uint32_t, 0) = 0xAC2920;
	FLD(uint32_t, 4) = 0xAC28E8;
	FLD(uint32_t, 8) = 0xAC28C8;
	FLD(uint32_t, 0xC) = 0;
	FLD(uint32_t, 0x10) = 0xE9D27715;
	FLD(uint8_t, 0x14) = 1;
	FLD(uint8_t, 0x15) = 0;
	FLD(uint32_t, 0x18) = 0;
	FLD(uint32_t, 0x1C) = 0;
	FLD(uint32_t, 0x24) = 0;
	FLD(uint32_t, 0x28) = 0x10;
	FLD(uint32_t, 0x2C) = 0x5622;
	FLD(uint32_t, 0x30) = 2;
	FLD(uint32_t, 0x34) = 0;
	FLD(uint32_t, 0x38) = 0;
	FLD(cSpinRaw, 0x40).Ctor(4);
	FLD(int, 0x58) = -1;
	FLD(cCSRaw, 0x5C).Ctor();
	FLD(uint32_t, 0x7C) = 0;
	FLD(cBrowserString, 0x80).Construct();
	uint32_t *vp = &FLD(uint32_t, 0x94);
	vp[0] = 0;
	vp[1] = 0;
	uint32_t *vq = &vp[2];
	*vq = 0;
	FLD(void *, 0x20) = operator new(0x60);
	memset(FLD(void *, 0x20), 0, 0x60);
	*(uint32_t *)FLD(void *, 0x20) = 0x60;
	FLD(cRZCriticalSection *, 0x18) = new cRZCriticalSection;
	return this;
}



#pragma code_seg()
