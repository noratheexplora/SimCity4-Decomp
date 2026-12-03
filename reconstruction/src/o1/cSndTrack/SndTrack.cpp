// flags: o1
// cSndTrack (class name inferred; factory 0x00937855 / constructor 0x0093E8F4,
// object size 0x104): the sound script ("track") interpreter. Eight interfaces:
// the primary 0xBB1BE367 (vtable 0x00AD3E48), the property store 0xFD584467 (+4),
// 0x306077D2 (+8), 0x206077D2 (+0xC), 0xAA11A64F (+0x10), 0x5B34F0AF (+0x14),
// 0xDD583E2D (+0x18, an id set) and 0xE9D00A9A (+0x1C). It embeds a sound object
// (cClass206077D2, +0xC8). All interface and member names are inferred.
// Not done here: Slot07 0x0093EAA1 (clone/copy of the property maps), Update
// 0x0093DF4C (EH function), Interpret 0x0093C229 (the instruction interpreter, "TRACK ERROR"
// strings), the vector/list/set helpers of the other instantiations; near misses
// (f182: replacement copy of src/o1/SndTrack.cpp adding PlayNote 0x0093BFEF.)
// SyncPan 0x0093B508 and SpawnChild 0x0093C0EC are in dec/w4_near_track.cpp.
// Lessons: the original used out-of-line smart pointer copy/assign (cSndRef below);
// the interfaces other than the primary have vtables of their own (the primary is
// novtable); `bool ok = f(); if (!ok)` and early returns with smart pointers change the
// register allocation, so several functions are written in that shape on purpose.
#include <list>
#include <vector>
#include <set>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include <new>
#include "gzcom.h"
class cIGZServiceBB1BD9A8;
class cISndSync;
class cISndIdSource;
class cISndObj28;
class cIGZService3AF85BB7;
class cIResBlock;
class cISndInfoA;
class cI5B34F0AF;
class cI206077D2;
class cIGZMessageTarget;
class cIPersistSeg : public cIGZUnknown {};   // (inferred)

// (as in w3_sndvalue.cpp)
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
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}

	T value;
};

typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;
typedef tSndValue<float, 0xABC78708> cSndFloatValue;

uint32_t SndPropertyIdFromIndex(uint32_t index);   // 0x009377C9
double SndPow(double x, int n);                    // 0x0093AA7E
cIGZServiceBB1BD9A8 *RZGetServiceBB1BD9A8();       // 0x00913CF6
cIGZService3AF85BB7 *RZGetService3AF85BB7();       // 0x00913CCA

// A smart pointer with a real copy constructor (the property map slots are copied
// out of the vector with AddRef).
template <class T> class cSndRef
{
public:
	cSndRef() : p(0) {}
	cSndRef(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cSndRef(const cSndRef &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cSndRef()
	{
		if (p)
			p->Release();
	}
	cSndRef &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cSndRef &operator=(const cSndRef &o)
	{
		if (&o != this)
			*this = o.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

// a property map (as in w3_snd206077d2.cpp)
class cIPropMap : public cIGZUnknown
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue &value) = 0;     // +0x0C
	virtual bool Remove(const uint32_t &key) = 0;                             // +0x10
	virtual void Clear() = 0;                                                // +0x14
	virtual bool First(uint32_t *key, cSndUint32Value **entry) = 0;           // +0x18
	virtual bool Next(uint32_t *key, cSndUint32Value **entry) = 0;            // +0x1C
	virtual bool Find(const uint32_t &key, cSndValue &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cISndSync;
class cIPropertyStore;

// the service with the log call at +0x74 (as in w2_services.cpp)
class cIGZServiceBB1BD9A8 : public cIGZUnknown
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
	virtual bool GetResource(uint32_t id, cIResBlock **outObject, uint32_t *outOffset) = 0;   // +0x34
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual bool CreateInto(uint32_t id, uint32_t iid, void **out) = 0;   // +0x40
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual cISndSync *GetSync(uint32_t id) = 0;   // +0x58
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual int Random(int low, int high) = 0;   // +0x68
	virtual void Unused27() = 0;
	virtual void Unused28() = 0;
	virtual void Log(void *source, const char *message) = 0;   // +0x74
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual cISndInfoA *Lookup(uint32_t id) = 0;   // +0x8C
	virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Unused38() = 0;
	virtual void Slot39(cI206077D2 *object, uint32_t) = 0;   // +0x9C
};

// the sound service 0x106077D2 (as GetService913C9E in w3_3c1cf59e.cpp)
class cIService913C9E : public cIGZUnknown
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
	virtual bool AddTarget(cI5B34F0AF *target, uint32_t priority) = 0;   // +0x78
	virtual bool RemoveTarget(cI5B34F0AF *target) = 0;                   // +0x7C
};
cIService913C9E *GetService913C9E();  // 0x00913C9E

class cISndInfoB : public cIGZUnknown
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
	virtual uint32_t Get20() = 0;   // +0x50
};

class cISndInfoA : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cISndInfoB *GetInfo() = 0;   // +0x10
};

class cIGZService3AF85BB7 : public cIGZUnknown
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
	virtual bool CreateSound(uint32_t id, uint32_t, uint32_t, uint32_t iid, void **out) = 0;   // +0x48
};

class cISndIdSource : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual uint32_t GetId() = 0;   // +0x1C
};

class cIResBlock : public cIGZUnknown
{
public:
	virtual uint32_t GetBase() = 0;
};

class cIParentObj : public cIGZUnknown
{
public:
	virtual void Notify(cI206077D2 *child) = 0;
};

// (inferred: an object that is attached to the property store and the sound object)
class cISndSync : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Update(cIPropertyStore *store, cIGZUnknown *sound) = 0;   // +0x14
	virtual void Bind(cIPropertyStore *store, cIGZUnknown *sound) = 0;     // +0x18
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};

class cSndValue;
class cIGZServiceBB1BD9A8;
class cISndSync;
class cI206077D2;
class cI306077D2;
class cIPropertyStore;
class cIDD583E2D;

struct cSndLength
{
	uint32_t unknown0;
	uint32_t unknown4;
	uint32_t length;   // +8
};

class cISndObj28 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual uint32_t GetPosition() = 0;   // +0x28
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual cSndLength *GetLength() = 0;   // +0x40
};

class cI09D002D2 : public cIGZUnknown
{
public:
	virtual bool SetObject2C(cIGZUnknown *object, uint32_t) = 0;
	virtual cISndObj28 *GetObject28() = 0;
};

// +0xC interface (same layout as the sound object's primary)
class cI206077D2 : public cIGZUnknown
{
public:
	virtual bool ResetRefCount() = 0;
	virtual bool ClearPlayer() = 0;
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Play3(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Forward43() = 0;
	virtual bool Forward41() = 0;
	virtual bool Forward42() = 0;
	virtual bool Unknown10() = 0;
	virtual uint32_t Unknown11() = 0;
	virtual uint32_t GetPlayerState() = 0;
	virtual void SetPlayerState(uint32_t state) = 0;
	virtual bool Unknown14() = 0;
	virtual bool PausePlayer() = 0;
	virtual bool IsPlayerPaused() = 0;
	virtual bool SetLooping(bool) = 0;
	virtual bool ClearLooping() = 0;
	virtual bool IsLooping() = 0;
	virtual uint32_t GetVolume() = 0;
	virtual bool SetVolume(uint32_t volume) = 0;
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown23() = 0;
	virtual uint32_t GetPitch() = 0;
	virtual bool SetPitch(uint32_t pitch) = 0;
	virtual uint32_t GetPan() = 0;
	virtual bool SetPan(uint32_t pan) = 0;
	virtual uint32_t GetPlayerPosition() = 0;
	virtual bool Unknown29(uint32_t) = 0;
	virtual bool Unknown30(uint32_t) = 0;
	virtual uint32_t Unknown31() = 0;
	virtual void Unknown32(uint32_t) = 0;
	virtual bool Unknown33(cIGZString *) = 0;
	virtual bool Unknown34(uint32_t) = 0;
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown36(uint32_t) = 0;
};

// +8 interface
class cI306077D2 : public cIGZUnknown
{
public:
	virtual cI206077D2 *AsPrimary() = 0;
	virtual void GetPosition(float *x, float *y, float *z) = 0;
	virtual void SetPosition(float x, float y, float z) = 0;
	virtual void Pos06(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Pos07(uint32_t, uint32_t, uint32_t) = 0;
	virtual void Pos08(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Pos09(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual void Pos10(uint32_t) = 0;
	virtual void Pos11(uint32_t) = 0;
	virtual bool Pos12(uint32_t) = 0;
	virtual void Pos13(uint32_t) = 0;
	virtual bool Pos14(uint32_t) = 0;
	virtual bool Pos15(uint32_t) = 0;
	virtual bool Pos16() = 0;
};

// +4 interface
class cIPropertyStore : public cIGZUnknown
{
public:
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet) = 0;
	virtual uint32_t GetProperty(uint32_t id) = 0;
	virtual void Set05(uint32_t id, bool quiet) = 0;
	virtual bool Get06(uint32_t id) = 0;
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet) = 0;
	virtual float GetFloatProperty(uint32_t id) = 0;
};

// +0x10 interface
class cIAA11A64F : public cIGZUnknown
{
public:
	virtual bool Notify() = 0;
};

class cI5B34F0AF : public cIGZUnknown
{
public:
	virtual void Tick(uint32_t) = 0;
};

// The original's set<uint32_t> here is a different copy of the template from
// the one the game code uses; a distinct comparator gives it its own names.
struct cIdLess { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
typedef std::set<uint32_t, cIdLess> cIdSet;

// +0x18 interface: a set of ids
class cIDD583E2D : public cIGZUnknown
{
public:
	virtual cIdSet GetIds() = 0;
	virtual bool AddId(uint32_t id) = 0;
	virtual bool RemoveId(uint32_t id) = 0;
	virtual bool ClearIds() = 0;
	virtual bool Changed() = 0;
};

// +0x1C interface
class cIE9D00A9A : public cIGZUnknown
{
public:
	virtual bool SetObject(cIGZUnknown *object) = 0;
	virtual bool ClearObject() = 0;
	virtual uint32_t Unknown05() = 0;
};

// primary interface 0xBB1BE367
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cITrack : public cIGZUnknownNV
{
public:
	virtual cI206077D2 *Get206077D2() = 0;                       // 3
	virtual cI306077D2 *Get306077D2() = 0;                       // 4
	virtual cIDD583E2D *GetDD583E2D() = 0;                       // 5
	virtual cIPropertyStore *GetPropertyStore() = 0;             // 6
	virtual bool Slot07() = 0;                                   // 7
	virtual bool ForwardQI1(uint32_t iid, void **out) = 0;       // 8
	virtual bool SetPersistA(cIPersistSeg *) = 0;                 // 9
	virtual bool ForwardQI2(uint32_t iid, void **out) = 0;       // 10
	virtual float GetRatio() = 0;                                // 11
	virtual bool Slot12() = 0;                                   // 12
	virtual bool Slot13(uint32_t elapsed) = 0;                                   // 13
	virtual bool Slot14(uint32_t, uint32_t, uint32_t, uint32_t) = 0;   // 14
	virtual bool Slot15() = 0;                                   // 15
	virtual void SetFlagC4() = 0;                                // 16
	virtual bool GetFlagC4() = 0;                                // 17
	virtual bool Slot18() = 0;                                   // 18
	virtual bool Slot19(uint32_t *out) = 0;                      // 19
	virtual ~cITrack() {}                                        // 20
	virtual bool Slot21(uint32_t, uint32_t, uint32_t) = 0;       // 21
	virtual bool Slot22(uint32_t, uint32_t, uint32_t) = 0;       // 22
	virtual uint32_t Slot23() = 0;                               // 23
	virtual bool Update(uint32_t elapsed) = 0;                   // 24
	virtual bool Slot25(uint32_t, uint32_t) = 0;                 // 25
	virtual bool Slot26(uint32_t) = 0;                           // 26
	virtual bool Slot27(uint32_t, uint32_t) = 0;                 // 27
	virtual bool Slot28() = 0;                                   // 28
	virtual bool SetProperty19(uint32_t) = 0;                    // 29
	virtual bool SetProperty1A(uint32_t) = 0;                    // 30
	virtual bool SetProperty17(uint32_t) = 0;                    // 31
	virtual bool Slot32(uint32_t id) = 0;                                   // 32
	virtual uint32_t Slot33(uint32_t) = 0;                       // 33
};

// (the vector's resize(n), 0x0093E8DC, is not the one in our STLport; it is called by address)
class cRegVector : public std::vector<cSndRef<cIPropMap> >
{
public:
	void Resize(uint32_t count);
};

// the sound object embedded at +0xC8 (cClass206077D2 in w3_snd206077d2.cpp, constructor 0x0093FE12)
class cEmbeddedSound
{
public:
	cEmbeddedSound();
	~cEmbeddedSound();
	uint32_t data[14];
};

extern int gSndTrackCount;   // 0x00B633B4

class cIGZService106077D2 : public cIService913C9E {};

class cSndTrack : public cITrack, public cIPropertyStore, public cI306077D2,
	public cI206077D2, public cIAA11A64F, public cI5B34F0AF, public cIDD583E2D,
	public cIE9D00A9A
{
public:
	cSndTrack();

	// primary
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cI206077D2 *Get206077D2();
	virtual cI306077D2 *Get306077D2();
	virtual cIDD583E2D *GetDD583E2D();
	virtual cIPropertyStore *GetPropertyStore();
	virtual bool Slot07();
	virtual bool ForwardQI1(uint32_t iid, void **out);
	virtual bool SetPersistA(cIPersistSeg *);
	virtual bool ForwardQI2(uint32_t iid, void **out);
	virtual float GetRatio();
	virtual bool Slot12();
	virtual bool Slot13(uint32_t elapsed);
	virtual bool Slot14(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot15();
	virtual void SetFlagC4();
	virtual bool GetFlagC4();
	virtual bool Slot18();
	virtual bool Slot19(uint32_t *out);
	virtual ~cSndTrack();
	virtual bool Slot21(uint32_t, uint32_t, uint32_t);
	virtual bool Slot22(uint32_t, uint32_t, uint32_t);
	virtual uint32_t Slot23();
	virtual bool Update(uint32_t elapsed);
	virtual bool Slot25(uint32_t, uint32_t);
	virtual bool Slot26(uint32_t);
	virtual bool Slot27(uint32_t, uint32_t);
	virtual bool Slot28();
	virtual bool SetProperty19(uint32_t);
	virtual bool SetProperty1A(uint32_t);
	virtual bool SetProperty17(uint32_t);
	virtual bool Slot32(uint32_t id);
	virtual uint32_t Slot33(uint32_t);

	// property store
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet);
	virtual uint32_t GetProperty(uint32_t id);
	virtual void Set05(uint32_t id, bool quiet);
	virtual bool Get06(uint32_t id);
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet);
	virtual float GetFloatProperty(uint32_t id);

	// 0x306077D2
	virtual cI206077D2 *AsPrimary();
	virtual void GetPosition(float *x, float *y, float *z);
	virtual void SetPosition(float x, float y, float z);
	virtual void Pos06(uint32_t, uint32_t, uint32_t);
	virtual bool Pos07(uint32_t, uint32_t, uint32_t);
	virtual void Pos08(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Pos09(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual void Pos10(uint32_t);
	virtual void Pos11(uint32_t);
	virtual bool Pos12(uint32_t);
	virtual void Pos13(uint32_t);
	virtual bool Pos14(uint32_t);
	virtual bool Pos15(uint32_t);
	virtual bool Pos16();

	// 0x206077D2
	virtual bool ResetRefCount();
	virtual bool ClearPlayer();
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Play3(uint32_t, uint32_t, uint32_t);
	virtual bool Forward43();
	virtual bool Forward41();
	virtual bool Forward42();
	virtual bool Unknown10();
	virtual uint32_t Unknown11();
	virtual uint32_t GetPlayerState();
	virtual void SetPlayerState(uint32_t state);
	virtual bool Unknown14();
	virtual bool PausePlayer();
	virtual bool IsPlayerPaused();
	virtual bool SetLooping(bool);
	virtual bool ClearLooping();
	virtual bool IsLooping();
	virtual uint32_t GetVolume();
	virtual bool SetVolume(uint32_t volume);
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown23();
	virtual uint32_t GetPitch();
	virtual bool SetPitch(uint32_t pitch);
	virtual uint32_t GetPan();
	virtual bool SetPan(uint32_t pan);
	virtual uint32_t GetPlayerPosition();
	virtual bool Unknown29(uint32_t);
	virtual bool Unknown30(uint32_t);
	virtual uint32_t Unknown31();
	virtual void Unknown32(uint32_t);
	virtual bool Unknown33(cIGZString *);
	virtual bool Unknown34(uint32_t);
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown36(uint32_t);

	// 0xAA11A64F
	virtual bool Notify();
	// 0x5B34F0AF
	virtual void Tick(uint32_t);
	// 0xDD583E2D
	virtual cIdSet GetIds();
	virtual bool AddId(uint32_t id);
	virtual bool RemoveId(uint32_t id);
	virtual bool ClearIds();
	virtual bool Changed();
	// 0xE9D00A9A
	virtual bool SetObject(cIGZUnknown *object);
	virtual bool ClearObject();
	virtual uint32_t Unknown05();

	bool Restart();                                  // 0x0093AE78
	bool PushState();                                // 0x0093AE8C
	void CompareInt(int a, int b);                   // 0x0093A8CB
	void CompareFloat(float a, float b);             // 0x0093A8F9
	bool SyncPan();                                  // 0x0093B508
	bool SyncSound();                                // 0x0093B9AE
	bool PlayNote(uint32_t);                         // 0x0093BFEF
	int CheckRegister(int id);                       // 0x0093A7EB
	bool Interpret();                                // 0x0093C229
	bool SpawnChild(uint32_t id);                    // 0x0093C0EC

protected:
	cRZString name;                                  // +0x20
	cRZAutoRefCount<cIGZUnknown> p34;                // +0x34
	uint32_t f38;
	uint32_t state;                                  // +0x3C
	uint32_t f40;
	uint32_t f44;
	uint32_t f48;
	uint32_t f4c;                                    // +0x4C
	uint32_t refCount;                               // +0x50
	uint32_t f54;
	bool b58;
	uint32_t f5c;
	uint32_t f60;
	uint32_t f64;
	uint32_t f68;
	uint32_t f6c;
	uint32_t f70;
	uint32_t f74;
	std::list<cIGZMessageTarget *> targets;                // +0x78 (stand-in)
	cRZAutoRefCount<cIPropertyStore> a7c;   // the sound object (QI 0x206077D2 -> a80)
	cRZAutoRefCount<cI206077D2> a80;
	cRZAutoRefCount<cIGZUnknown> a84;
	cRZAutoRefCount<cISndSync> a88;
	cRZAutoRefCount<cIGZServiceBB1BD9A8> a8c;
	cRZAutoRefCount<cIGZUnknown> a90;
	cRZAutoRefCount<cIGZService3AF85BB7> a94;
	std::list<cRZAutoRefCount<cI206077D2> > list98;
	bool cmpEq, cmpGt, cmpLt;                        // +0x9C
	cRegVector regs;                                 // +0xA0
	cSndRef<cIPersistSeg> aac;
	cSndRef<cIPersistSeg> ab0;
	cIdSet ids;                          // +0xB4
	cIGZUnknown *pc0;
	bool bc4;
	cEmbeddedSound embedded;                             // +0xC8: a cClass206077D2 (w3_snd206077d2.cpp)
	bool b100;
};

#pragma code_seg(".text$0093A897")
uint32_t cSndTrack::AddRef()
{
	return ++refCount;
}

#pragma code_seg(".text$0093A89E")
uint32_t cSndTrack::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$0093AA6F")
void cSndTrack::SetFlagC4()
{
	bc4 = true;
}

#pragma code_seg(".text$0093AA77")
bool cSndTrack::GetFlagC4()
{
	return bc4;
}


#pragma code_seg(".text$0093A8BA")
bool cSndTrack::Play3(uint32_t a, uint32_t, uint32_t)
{
	return Play4(a, 0, 0, 0);
}

#pragma code_seg(".text$0093A94C")
bool cSndTrack::Slot25(uint32_t, uint32_t)
{
	Forward43();
	return false;
}

#pragma code_seg(".text$0093A959")
bool cSndTrack::Slot19(uint32_t *out)
{
	if (Forward43())
		*out = f6c;
	else
		*out = f70;
	return true;
}

#pragma code_seg(".text$0093A97C")
bool cSndTrack::SetObject(cIGZUnknown *object)
{
	if (pc0)
		pc0->Release();
	pc0 = object;
	if (object)
		object->AddRef();
	return true;
}

#pragma code_seg(".text$0093A9A3")
bool cSndTrack::ClearObject()
{
	if (pc0)
	{
		pc0->Release();
		pc0 = 0;
	}
	return true;
}

#pragma code_seg(".text$0093AC5D")
bool cSndTrack::ClearPlayer()
{
	if (a80)
		a80->ClearPlayer();
	a7c = 0;
	a80 = 0;
	return true;
}

#pragma code_seg(".text$0093AC87")
bool cSndTrack::ForwardQI1(uint32_t iid, void **out)
{
	cIPropMap *map = regs[1];
	if (map)
		return map->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$0093AC9D")
bool cSndTrack::SetPersistA(cIPersistSeg *object)
{
	aac = object;
	return true;
}

#pragma code_seg(".text$0093ACB1")
bool cSndTrack::ForwardQI2(uint32_t iid, void **out)
{
	if (ab0)
		return ab0->QueryInterface(iid, out);
	if (!aac)
		return aac->QueryInterface(iid, out);
	return false;
}

#pragma code_seg(".text$0093ADAA")
bool cSndTrack::Slot12()
{
	regs[0]->Clear();
	return true;
}

#pragma code_seg(".text$0093ADBA")
bool cSndTrack::Slot28()
{
	if (a7c)
	{
		if (a80->Forward43())
			a80->Forward42();
	}
	return true;
}

#pragma code_seg(".text$0093AE78")
bool cSndTrack::Restart()
{
	if (a7c)
		return a80->Forward41();
	return false;
}

#pragma code_seg(".text$0093AE8C")
bool cSndTrack::PushState()
{
	if (a7c && a88)
	{
		a88->Update(static_cast<cIPropertyStore *>(this), a7c);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0093AF41")
bool cSndTrack::Unknown14()
{
	if (++f40 == 1 && a7c)
		a80->Unknown14();
	return true;
}

#pragma code_seg(".text$0093AF5D")
bool cSndTrack::PausePlayer()
{
	if (--f40 == 0 && a7c)
		a80->PausePlayer();
	return true;
}

#pragma code_seg(".text$0093AF73")
bool cSndTrack::Changed()
{
	PushState();
	return true;
}

#pragma code_seg(".text$0093AFEE")
bool cSndTrack::Forward43()
{
	if (b58)
		return true;
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
	{
		if ((*it)->Forward43())
			return true;
	}
	return false;
}

#pragma code_seg(".text$0093E43D")
cIDD583E2D *cSndTrack::GetDD583E2D()
{
	return this;
}

#pragma code_seg(".text$0093E449")
void cSndTrack::SetPlayerState(uint32_t s)
{
	state = s;
}

#pragma code_seg(".text$0093E453")
uint32_t cSndTrack::Unknown31()
{
	return GetProperty(0x13);
}

#pragma code_seg(".text$0093E45E")
void cSndTrack::Unknown32(uint32_t v)
{
	SetProperty(0x13, v, false);
}

#pragma code_seg(".text$0093E471")
uint32_t cSndTrack::GetPlayerPosition()
{
	return GetProperty(0x49);
}

#pragma code_seg(".text$0093E482")
bool cSndTrack::IsPlayerPaused()
{
	return f40 != 0;
}

#pragma code_seg(".text$0093E48B")
bool cSndTrack::IsLooping()
{
	return f5c != 0;
}

#pragma code_seg(".text$0093E494")
uint32_t cSndTrack::GetVolume()
{
	return GetProperty(0x15);
}

#pragma code_seg(".text$0093E49F")
bool cSndTrack::SetVolume(uint32_t v)
{
	return SetProperty(0x15, v, false);
}

#pragma code_seg(".text$0093E4B2")
bool cSndTrack::SetProperty17(uint32_t v)
{
	return SetProperty(0x17, v, false);
}

#pragma code_seg(".text$0093E4C5")
uint32_t cSndTrack::GetPitch()
{
	return GetProperty(0x16);
}

#pragma code_seg(".text$0093E4D0")
bool cSndTrack::SetPitch(uint32_t v)
{
	return SetProperty(0x16, v, false);
}

#pragma code_seg(".text$0093E4E3")
bool cSndTrack::SetProperty19(uint32_t v)
{
	return SetProperty(0x19, v, false);
}

#pragma code_seg(".text$0093E4F6")
bool cSndTrack::SetProperty1A(uint32_t v)
{
	return SetProperty(0x1A, v, false);
}

#pragma code_seg(".text$0093E509")
bool cSndTrack::Unknown23()
{
	return GetProperty(0x2A) != 0;
}

#pragma code_seg(".text$0093E51A")
uint32_t cSndTrack::GetPan()
{
	return GetProperty(0x17);
}

#pragma code_seg(".text$0093E525")
bool cSndTrack::Unknown33(cIGZString *s)
{
	cIGZString &r = name;
	r.Copy(*s);
	return true;
}


#pragma code_seg(".text$0093A7EB")
int cSndTrack::CheckRegister(int id)
{
	if (id > 0x4A)
	{
		RZGetServiceBB1BD9A8()->Log(static_cast<cITrack *>(this), "Illegal Register Id");
		return 1;
	}
	return id;
}

#pragma code_seg(".text$0093A8CB")
void cSndTrack::CompareInt(int a, int b)
{
	cmpEq = a == b;
	cmpGt = a > b;
	cmpLt = a < b;
}

#pragma code_seg(".text$0093A8F9")
void cSndTrack::CompareFloat(float a, float b)
{
	cmpEq = a == b;
	cmpGt = a > b;
	cmpLt = a < b;
}

#pragma code_seg(".text$0093A9BC")
void cSndTrack::GetPosition(float *x, float *y, float *z)
{
	*x = (float)(int)GetProperty(0xFFCC4D2D);
	*y = (float)(int)GetProperty(0xFF4A01D6);
	*z = (float)(int)GetProperty(0xFF469820);
}

#pragma code_seg(".text$0093AA0E")
void cSndTrack::SetPosition(float x, float y, float z)
{
	SetProperty(0xFFCC4D2D, (uint32_t)x, false);
	SetProperty(0xFF4A01D6, (uint32_t)y, false);
	SetProperty(0xFF469820, (uint32_t)z, false);
	SetProperty(0xFFCC156F, 0, false);
}

#pragma code_seg(".text$0093AEB1")
bool cSndTrack::Slot26(uint32_t id)
{
	cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
	cIResBlock *block;
	uint32_t size;
	size = 0;
	block = 0;
	bool ok = false;
	if (service->GetResource(id, &block, &size))
	{
		f68 = block->GetBase();
		f74 = f70 = f6c = f68 + size;
		ok = true;
	}
	return ok;
}

#pragma code_seg(".text$0093AF0D")
bool cSndTrack::SetPan(uint32_t pan)
{
	SetProperty(0xFF099DB2, pan, false);
	if (a7c)
		return a7c->SetProperty(0xFF099DB2, pan, false);
	return true;
}

#pragma code_seg(".text$0093B01E")
bool cSndTrack::SetLooping(bool loop)
{
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	f5c = 1;
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
		(*it)->SetLooping(loop);
	if (Forward43())
	{
		if (loop && a7c)
			a80->SetLooping(loop);
		GetService913C9E()->RemoveTarget(this);
	}
	return true;
}

#pragma code_seg(".text$0093B08B")
bool cSndTrack::ClearLooping()
{
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	f5c = 0;
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
		(*it)->ClearLooping();
	if (a7c && a80->IsLooping())
		a80->ClearLooping();
	Update(0);
	if (Forward43())
		GetService913C9E()->AddTarget(this, 0x14);
	return !GetFlagC4();
}

#pragma code_seg(".text$0093E2D8")
bool cSndTrack::Slot18()
{
	if (!Forward43())
		Slot15();
	SetLooping(false);
	return Interpret();
}


#pragma code_seg(".text$0093A810")
bool cSndTrack::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1)
		*outPtr = static_cast<cITrack *>(this);
	else if (iid == 0xFD584467)
		*outPtr = static_cast<cIPropertyStore *>(this);
	else if (iid == 0x5B34F0AF)
		*outPtr = static_cast<cI5B34F0AF *>(this);
	else if (iid == 0xAA11A64F)
		*outPtr = static_cast<cIAA11A64F *>(this);
	else if (iid == 0xBB1BE367)
		*outPtr = static_cast<cITrack *>(this);
	else if (iid == 0x206077D2)
		*outPtr = static_cast<cI206077D2 *>(this);
	else if (iid == 0x306077D2)
		*outPtr = static_cast<cI306077D2 *>(this);
	else if (iid == 0xDD583E2D)
		*outPtr = static_cast<cIDD583E2D *>(this);
	else if (iid == 0xE9D00A9A)
		*outPtr = static_cast<cIE9D00A9A *>(this);
	else
		return false;
	AddRef();
	return true;
}

#pragma code_seg(".text$0093B200")
uint32_t cSndTrack::GetProperty(uint32_t id)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	std::vector<cSndRef<cIPropMap> >::iterator it = regs.begin();
	cSndUint32Value value;
	std::vector<cSndRef<cIPropMap> >::iterator end = regs.end();
	for (; it != end; ++it)
	{
		if (*it && (*it)->Find(key, value))
			return value.value;
	}
	return 0;
}

#pragma code_seg(".text$0093ADDD")
float cSndTrack::GetFloatProperty(uint32_t id)
{
	cSndFloatValue value;
	std::vector<cSndRef<cIPropMap> >::iterator end = regs.end();
	for (std::vector<cSndRef<cIPropMap> >::iterator it = regs.begin(); it != end; ++it)
	{
		if (*it && (*it)->Find(id, value))
			return value.value;
	}
	return 0.0f;
}

#pragma code_seg(".text$0093AE2D")
bool cSndTrack::Get06(uint32_t id)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	std::vector<cSndRef<cIPropMap> >::iterator it = regs.begin();
	if (it[0]->Contains(key))
		return true;
	return it[1]->Contains(key);
}

#pragma code_seg(".text$0093B268")
bool cSndTrack::SetProperty(uint32_t id, uint32_t value, bool quiet)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	cITrack *self = this;
	CompareInt(value, 0);
	cSndRef<cIPropMap> map = regs[0];
	{
		cSndUint32Value v(value);
		map->Insert(key, v);
	}
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
	{
		cRZAutoRefCount<cITrack> track;
		if ((*it)->QueryInterface(0xBB1BE367, (void **)&track.p))
		{
			cRZAutoRefCount<cIPropMap> m;
			track->ForwardQI1(0xEBB10CDD, (void **)&m.p);
			if (m)
			{
				if (!m->Contains(key))
					track->GetPropertyStore()->SetProperty(key, value, quiet);
			}
		}
	}
	bool result = true;
	if (!quiet)
		result = self->Slot32(key);
	return result;
}

#pragma code_seg(".text$0093B36F")
bool cSndTrack::SetFloatProperty(uint32_t id, float value, bool quiet)
{
	cITrack *self = this;
	CompareFloat(value, 0.0f);
	cSndRef<cIPropMap> map = regs[0];
	{
		cSndFloatValue v(value);
		map->Insert(id, v);
	}
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
	{
		cRZAutoRefCount<cITrack> track;
		if ((*it)->QueryInterface(0xBB1BE367, (void **)&track.p))
		{
			cRZAutoRefCount<cIPropMap> m;
			track->ForwardQI1(0xEBB10CDD, (void **)&m.p);
			if (m)
			{
				if (!m->Contains(id))
					track->GetPropertyStore()->SetProperty(id, (uint32_t)value, quiet);
			}
		}
	}
	bool result = true;
	if (!quiet)
		result = self->Slot32(id);
	return result;
}

#pragma code_seg(".text$0093B481")
void cSndTrack::Set05(uint32_t id, bool quiet)
{
	uint32_t key = id;
	if (id <= 0xFF)
	{
		uint32_t mapped = SndPropertyIdFromIndex(id);
		if (mapped)
			key = mapped;
	}
	std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != end; ++it)
	{
		cRZAutoRefCount<cITrack> track;
		if ((*it)->QueryInterface(0xBB1BE367, (void **)&track.p))
			track->GetPropertyStore()->Set05(key, false);
	}
	if (!quiet)
		static_cast<cITrack *>(this)->Slot32(key);
}


#pragma code_seg(".text$0093B108")
bool cSndTrack::Forward41()
{
	for (std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin(); it != list98.end(); ++it)
		(*it)->Forward41();
	if (Forward43())
	{
		if (a7c && a80->Forward43() && GetProperty(0xFF595FFD) && !GetProperty(0xFF0AD592))
		{
			SetProperty(0xFF47F685, 0xFF53DBF3, true);
			SetProperty(0xFF2D16F2, 0, true);
			uint32_t divisor = GetProperty(0xFF595FFD);
			uint32_t rate = GetProperty(0xFF53DBF3) * 1000 / divisor;
			SetProperty(0xFFD1C82F, rate, true);
			if (GetProperty(0xFFD1C82F))
				SetProperty(0xFF0AD592, 1, false);
			b100 = true;
		}
		else
			Forward42();
	}
	return true;
}

#pragma code_seg(".text$0093BBF0")
bool cSndTrack::Forward42()
{
	while (!list98.empty())
	{
		list98.front()->Forward42();
		list98.pop_front();
	}
	Restart();
	if (a7c)
		a80->Forward42();
	SetProperty(0xFF0AD592, 0, false);
	b100 = false;
	a84 = 0;
	f44 = 0;
	f6c = f70;
	AddRef();
	GetService913C9E()->RemoveTarget(this);
	targets.erase(targets.begin(), targets.end());
	RZGetServiceBB1BD9A8()->Slot39(this, 0);
	if (pc0)
		static_cast<cIParentObj *>(pc0)->Notify(this);
	SetProperty(0xFF245400, 0, false);
	if (b58)
	{
		b58 = false;
		Release();
	}
	Release();
	return true;
}

#pragma code_seg(".text$0093E146")
bool cSndTrack::Play4(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
	if (Forward43())
	{
		if (GetProperty(0xFF303B1B))
			Forward42();
		else
			return true;
	}
	SetProperty(0xFF141C48, a, true);
	SetProperty(0xFF9250B3, b, true);
	SetProperty(0xFF9EC945, c, true);
	SetProperty(0xFF1885BE, d, true);
	switch (GetProperty(0xFF4DCD0D))
	{
	case 1:
		SetProperty(0xFF90AAC8, a, true);
		SetProperty(0xFF3EC880, b, true);
		break;
	case 2:
		SetProperty(0xFFB4335C, a, true);
		break;
	case 3:
		SetProperty(0xFFB4335C, a, true);
		SetProperty(0xFF90AAC8, b, true);
		SetProperty(0xFF3EC880, c, true);
		break;
	case 4:
		SetProperty(0xFFCC4D2D, a, true);
		SetProperty(0xFF4A01D6, b, true);
		SetProperty(0xFF469820, c, true);
		break;
	case 5:
		SetProperty(0xFFB4335C, a, true);
		SetProperty(0xFFCC4D2D, b, true);
		SetProperty(0xFF4A01D6, c, true);
		SetProperty(0xFF469820, d, true);
		break;
	}
	bool result = Slot15();
	uint32_t child = GetProperty(0xFF59FDD8);
	if (child)
		SpawnChild(child);
	if (result)
		result = ClearLooping();
	return result;
}


#pragma code_seg(".text$0093DE0F")
bool cSndTrack::AddId(uint32_t id)
{
	if (ids.find(id) != ids.end())
		ids.insert(id);
	return Changed();
}

#pragma code_seg(".text$0093E303")
bool cSndTrack::RemoveId(uint32_t id)
{
	cIdSet::iterator it = ids.find(id);
	if (it != ids.end())
	{
		ids.erase(it);
		return Changed();
	}
	return false;
}

#pragma code_seg(".text$0093E339")
bool cSndTrack::ClearIds()
{
	ids.clear();
	return Changed();
}

#pragma code_seg(".text$0093E75C")
cIdSet cSndTrack::GetIds()
{
	return ids;
}


#pragma code_seg(".text$0093B791")
bool cSndTrack::Slot15()
{
	uint32_t sound = GetProperty(0xFFB0333D);
	if (sound)
	{
		cISndInfoA *info = RZGetServiceBB1BD9A8()->Lookup(sound);
		if (info && !info->GetInfo()->Get20())
			return true;
	}
	if (Forward43() && IsLooping())
	{
		f5c = 1;
		return ClearLooping();
	}
	b100 = false;
	if (GetProperty(0xFFFF4E79))
	{
		if (GetProperty(0xFF0AD592))
			SetProperty(0xFF53DBF3, GetProperty(0xFF2D16F2), true);
		SetProperty(0xFF47F685, 0xFF53DBF3, true);
		SetProperty(0xFF2D16F2, GetProperty(0xFF53DBF3), true);
		SetProperty(0xFF53DBF3, 0, true);
		SetProperty(0xFFD1C82F, (int)GetProperty(0xFF2D16F2) * 1000 / (int)GetProperty(0xFFFF4E79), true);
		if (GetProperty(0xFFD1C82F))
			SetProperty(0xFF0AD592, 1, false);
	}
	f5c = 0;
	uint32_t track = GetProperty(0xFFAEC905);
	SetProperty(0xFFAEC905, track, false);
	PushState();
	bool registered = SetProperty(0xFF5F15E1, GetProperty(0xFF5F15E1), false);
	if (!registered)
		return false;
	f6c = f70;
	f74 = f70;
	ab0 = aac;
	uint32_t service = GetProperty(0xFF3C2160);
	if (service)
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> svc;
		if (!svc->CreateInto(service, 0xDB1ACFB2, (void **)&ab0))
			return false;
	}
	f44 = GetProperty(0xFF0246FE);
	SyncPan();
	b58 = true;
	AddRef();
	SetProperty(0xFF245400, 1, false);
	return true;
}

#pragma code_seg(".text$0093BD06")
bool cSndTrack::Slot32(uint32_t id)
{
	uint32_t value = GetProperty(id);
	switch ((int)id)
	{
	case 0xFF2D16F2:
		if (value)
			b100 = false;
		break;
	case 0xFF099DB2:
		SyncPan();
		break;
	case 0xFF5F15E1:
		if (!Slot26(value))
			return false;
		break;
	case 0xFF3071B9:
	case 0xFF0150F2:
	case 0xFF734343:
	case 0xFF86FE79:
	case 0xFFD3D39B:
		if (a7c)
			a7c->SetFloatProperty(id, GetFloatProperty(id), false);
		break;
	case 0xFFAEC905:
		SyncSound();
		break;
	case 0xFFB36659:
		if (a7c)
		{
			if (GetProperty(0xFFB36659))
				a80->SetLooping(false);
			else
				a80->ClearLooping();
		}
		break;
	case 0xFF3EC880:
	case 0xFF40FF96:
	case 0xFF444C9A:
	case 0xFF469820:
	case 0xFF4A01D6:
	case 0xFF4C6660:
	case 0xFF53DBF3:
	case 0xFF90AAC8:
	case 0xFFA6A614:
	case 0xFFAAB623:
		PushState();
		break;
	case 0xFFC20061:
	case 0xFFC6B36D:
	case 0xFFCC3B29:
	case 0xFFCC4D2D:
	case 0xFFCE9997:
		PushState();
		break;
	case 0xFFC6E666:
		a84 = 0;
		if (value)
		{
			std::list<cRZAutoRefCount<cI206077D2> >::iterator end = list98.end();
			std::list<cRZAutoRefCount<cI206077D2> >::iterator it = list98.begin();
			for (; it != end; ++it)
			{
				if ((*it)->GetPlayerState() == value)
				{
					if (!(*it)->QueryInterface(0xEBB10CDD, a84.AsPPVoid()))
						RZGetServiceBB1BD9A8()->Log(static_cast<cITrack *>(this), "Attempt to set target to object with no register interface");
					break;
				}
			}
		}
		break;
	case 0xFF050A94:
	case 0xFF595FFD:
	case 0xFF7E5922:
	case 0xFFA42951:
	case 0xFFA9B525:
	case 0xFFBDB196:
	case 0xFFF3EDF2:
	case 0xFFF7B8DF:
	case 0xFFFF4E79:
		if (a7c)
			a7c->SetProperty(id, value, false);
		break;
	}
	return true;
}


#pragma code_seg(".text$0093B9AE")
bool cSndTrack::SyncSound()
{
	{
	uint32_t sound = GetProperty(0xFFAEC905);
	uint32_t other = GetProperty(0xFF6F9546);
	if (other && sound == other)
	{
		RZGetServiceBB1BD9A8()->Log(static_cast<cITrack *>(this), "Recursive sound id");
		return false;
	}
	if (sound != f64)
	{
		a7c = 0;
		a80 = 0;
		f64 = sound;
	}
	if (!a7c && sound)
	{
		if (!a94->CreateSound(sound, 0, 0, 0xFD584467, a7c.AsPPVoid()))
		{
			RZGetServiceBB1BD9A8()->Log(static_cast<cITrack *>(this), "Sample file not found");
			return false;
		}
	}
	}
	if (a7c)
	{
		a7c->QueryInterface(0x206077D2, a80.AsPPVoid());
		uint32_t syncId = GetProperty(0xFF891EAA);
		if (syncId)
		{
			a88 = a8c->GetSync(syncId);
			if (a88)
				a88->Bind(this, a7c);
		}
		a7c->SetProperty(0xFFF7B8DF, GetProperty(0xFFF7B8DF), false);
	}
	PushState();
	SyncPan();
	return true;
}


#pragma code_seg(".text$0093AA7E")
double SndPow(double x, int n)
{
	unsigned int e = n < 0 ? -n : n;
	double result = 1.0;
	for (;;)
	{
		if (e & 1)
			result *= x;
		e >>= 1;
		if (!e)
			break;
		x *= x;
	}
	if (n < 0)
		return 1.0 / result;
	return result;
}

#pragma code_seg(".text$0093ACD6")
float cSndTrack::GetRatio()
{
	if (!a7c)
		return 0.0f;
	cRZAutoRefCount<cI09D002D2> sound;
	if (!a7c->QueryInterface(0x09D002D2, (void **)&sound.p))
		return 0.0f;
	cSndRef<cISndObj28> object(sound->GetObject28());
	if (!object)
		return 0.0f;
	cSndLength *length = object->GetLength();
	if (!length || !length->length)
		return 0.0f;
	return (float)object->GetPosition() / (float)length->length;
}


#pragma code_seg(".text$0093E8F4")
cSndTrack::cSndTrack() : f38(0), state(0), f40(0), f44(0), f48(0), refCount(0), b58(false), f5c(0), f64(0), f68(0),
	cmpEq(false), cmpGt(false), cmpLt(false), pc0(0), bc4(false), b100(false)
{
	regs.Resize(10);
	f70 = 0;
	f4c = 0;
	f54 = 0;
	cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> soundService;
	a90 = soundService;
	cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> logService;
	a8c = logService;
	cRZSysServPtrGame<cIGZService3AF85BB7, 0x3AF85BB7, 0x1AF85BFB> createService;
	a94 = createService;
	++gSndTrackCount;
}

#pragma code_seg(".text$0093E60A")
cSndTrack::~cSndTrack()
{
	if (pc0)
		pc0->Release();
	aac = 0;
	ab0 = 0;
	a7c = 0;
	a80 = 0;
	--gSndTrackCount;
}


#pragma code_seg(".text$0093A8B5")
bool cSndTrack::Slot13(uint32_t elapsed)
{
	return Update(elapsed);
}

#pragma code_seg(".text$0093E602")
bool cSndTrack::Notify()
{
	return PushState();
}


// Callbacks over a child sound: if its id source (0x456B8F1D) reports `id`, stop (0x93AB4B)
// or restart (0x93ABD4) it. Both return false when they matched. (names inferred)
#pragma code_seg(".text$0093AB4B")
bool SndStopIfId(cIGZUnknown *object, uint32_t id)
{
	cRZAutoRefCount<cITrack> track;
	if (object->QueryInterface(0xBB1BE367, (void **)&track.p))
	{
		cRZAutoRefCount<cISndIdSource> source;
		if (track->ForwardQI1(0x456B8F1D, (void **)&source.p) && source->GetId() == id)
		{
			track->Get206077D2()->Forward42();
			return false;
		}
	}
	return true;
}

#pragma code_seg(".text$0093ABD4")
bool SndRestartIfId(cIGZUnknown *object, uint32_t id)
{
	cRZAutoRefCount<cITrack> track;
	if (object->QueryInterface(0xBB1BE367, (void **)&track.p))
	{
		cRZAutoRefCount<cISndIdSource> source;
		if (track->ForwardQI1(0x456B8F1D, (void **)&source.p) && source->GetId() == id)
		{
			track->Get206077D2()->Forward41();
			return false;
		}
	}
	return true;
}

#pragma code_seg(".text$0093BFEF")
bool cSndTrack::PlayNote(uint32_t)
{
	if (!a7c)
	{
		RZGetServiceBB1BD9A8()->Log(static_cast<cITrack *>(this), "Attempt to play note with no channel");
		return false;
	}
	SyncSound();
	bool r = a80->Play3(0x400, 0, 1);
	PushState();
	SyncPan();
	return r;
}
#pragma code_seg()
