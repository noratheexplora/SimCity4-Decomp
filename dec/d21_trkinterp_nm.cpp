// flags: o1
// NM 0093C229 cSndTrack::Interpret: draft. The track script interpreter: a 97-case switch over
// the opcode at ip (jump table 0x0093DC8B). Class model from dec/f182_trkupd.cpp; the +0x68/+0x6C/+0x74/+0x78
// fields (code base, instruction pointer, saved ip, return stack) and the interface slots used here are inferred.
#include <list>
#include <algorithm>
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
// (inferred: a "hit list" of ids with a current choice; slots by use in Interpret)
class cIPersistSeg : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Add(uint32_t id) = 0;                       // +0x10
	virtual void Remove(uint32_t id) = 0;                    // +0x14
	virtual void Clear() = 0;                                // +0x18
	virtual void SetCriterion(uint32_t value) = 0;           // +0x1C
	virtual uint32_t Choose() = 0;                           // +0x20
	virtual uint32_t GetCount() = 0;                         // +0x24
	virtual void Unused10() = 0;
	virtual bool GetAt(uint32_t index, uint32_t *out) = 0;   // +0x2C
};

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
	void **AsPPVoid();   // 0x00874DA3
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
	virtual const unsigned char *ResolveLabel(uint32_t id) = 0;   // +0x38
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
	virtual void Unknown27(int a, int b) = 0;   // +0x6C
	virtual void Unused28() = 0;
	virtual void Log(void *source, const char *message) = 0;   // +0x74
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual bool Method32(uint32_t object, uint32_t parameter, uint32_t *result) = 0;   // +0x80
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual cISndInfoA *Lookup(uint32_t id) = 0;   // +0x8C
	virtual void Unused36() = 0;
	virtual void Method37(uint32_t id, cI206077D2 *object) = 0;   // +0x94
	virtual bool Method38(uint32_t id, cI206077D2 **object) = 0;   // +0x98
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

// (inferred: the property cache the track scripts read and write globals through)
class cIGlobalCache : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual bool Slot6(uint32_t a, uint32_t b, uint32_t c) = 0;   // +0x18
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual bool SetGlobal(uint32_t id, uint32_t value) = 0;      // +0x2C
	virtual void Unused12() = 0;
	virtual bool GetGlobal(uint32_t id, cSndValue *value) = 0;    // +0x34
};
typedef bool (*cTrackFilter)(cIGZUnknown *, uint32_t);
class cIGZService106077D2 : public cIService913C9E
{
public:
	virtual void Method32(cTrackFilter filter, uint32_t id, uint32_t flag) = 0;   // +0x80
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void Unused35() = 0;
	virtual void Unused36() = 0;
	virtual void Unused37() = 0;
	virtual void Unused38() = 0;
	virtual void Unused39() = 0;
	virtual void Unused40() = 0;
	virtual void Unused41() = 0;
	virtual void Unused42() = 0;
	virtual bool GetCache(cIGlobalCache **cache) = 0;   // +0xAC
};
bool TrackFilter93AB4B(cIGZUnknown *object, uint32_t id);   // 0x0093AB4B
bool TrackFilter93ABD4(cIGZUnknown *object, uint32_t id);   // 0x0093ABD4

// (the call stack at +0x78: a list of instruction pointers; the node's value is at +8)
class cReturnStack
{
public:
	bool empty() const { return *(void **)node == node; }
	const unsigned char *front() const { return *(const unsigned char **)((char *)*(void **)node + 8); }
	void pop_front();                                   // 0x009D6185
	void remove(const unsigned char *const &ip);        // 0x009D74D9
	void *node;
};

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
	int CheckRegister(int id);                       // 0x0093A7EB
	bool LoadPatch(uint32_t id);                     // 0x0093BFEF (name inferred)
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
	const unsigned char *code;                       // +0x68 (start of the script)
	const unsigned char *ip;                         // +0x6C
	uint32_t f70;
	const unsigned char *savedIp;                    // +0x74
	cReturnStack retStack;                           // +0x78
	cRZAutoRefCount<cIPropertyStore> a7c;   // the sound object (QI 0x206077D2 -> a80)
	cRZAutoRefCount<cI206077D2> a80;
	cRZAutoRefCount<cIPropertyStore> a84;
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


#define TRK_LOG(msg) RZGetServiceBB1BD9A8()->Log(this, msg)
// reads one register operand; an id above 0x7F is a script error
#define TRK_REG(var, msg) int var = CheckRegister(*ip++); if (var > 0x7F) { TRK_LOG(msg); return true; }

// The track script interpreter: executes the instruction at ip (opcodes 1..97) and
// always returns true unless Forward41 reports otherwise (case 3). The jump
// instructions test the compare flags (cmpEq / cmpGt / cmpLt) set by Cmp, Test, TextX.
#pragma code_seg(".text$0093C229")
bool cSndTrack::Interpret()
{
	const unsigned char *start = ip;
	switch (*ip++)
	{
	case 88:
		TRK_LOG("Track threw an exception (throw instruction)");
		// fall through
	case 91:
	{
		int a = CheckRegister(*ip++);
		int b = CheckRegister(*ip++);
		a7c->SetProperty(a, GetProperty(b), false);
		return true;
	}
	case 92:
		a80->Play4(GetProperty(0xFF141C48), GetProperty(0xFF9250B3), GetProperty(0xFF9EC945), GetProperty(0xFF1885BE));
		return true;
	case 83:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		service->Slot39(static_cast<cI206077D2 *>(this), GetProperty(0xFFAE9DDB));
		return true;
	}
	case 84:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		service->Slot39(static_cast<cI206077D2 *>(this), 0);
		return true;
	}
	case 1:
	{
		int a = CheckRegister(*ip++);
		uint32_t patch = GetProperty(a);
		int b = CheckRegister(*ip++);
		f48 = GetProperty(b);
		if (!LoadPatch(patch))
		{
			GetProperty(0xFFAEC905);
			TRK_LOG("Could not set patch - file or resource not found");
		}
		return true;
	}
	case 2:
		LoadPatch(*ip++);
		return true;
	case 3:
		ip++;
		if (a80)
			return a80->Forward41();
		return true;
	case 4:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdLoadb");
		if (!SetProperty(r, *ip++, false))
			TRK_LOG("Could not set register at kTrackCmdLoadb");
		return true;
	}
	case 5:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdLoadl");
		uint32_t value = *(const uint32_t *)ip;
		ip += 4;
		if (!SetProperty(r, value, false))
			TRK_LOG("Could not set register at kTrackCmdLoadl");
		return true;
	}
	case 96:
	{
		uint32_t dest = *(const uint32_t *)ip;
		ip += 4;
		uint32_t src = *(const uint32_t *)ip;
		ip += 4;
		if (!SetProperty(dest, GetProperty(src), false))
			TRK_LOG("Could not set local property at kTrackCmdSetDirect");
		return true;
	}
	case 97:
	{
		uint32_t dest = *(const uint32_t *)ip;
		ip += 4;
		uint32_t src = *(const uint32_t *)ip;
		ip += 4;
		if (!SetProperty(dest, GetProperty(GetProperty(src)), false))
			TRK_LOG("Could not set local property at kTrackCmdSetIndirect");
		return true;
	}
	case 6:
	case 74:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSet Dest");
		TRK_REG(src, "TRACK ERROR: kTrackCmdSet Src");
		if (!SetProperty(dest, GetProperty(src), false))
			TRK_LOG("Could not set local property at kTrackCmdSet");
		return true;
	}
	case 75:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSetLocalTarget Dest");
		TRK_REG(src, "TRACK ERROR: kTrackCmdSetLocalTarget Src");
		uint32_t value = GetProperty(src);
		if (a84 && !a84->SetProperty(dest, value, false))
			TRK_LOG("Could not set register at kTrackCmdSetLocalTarget");
		return true;
	}
	case 76:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSetTargetLocal Dest");
		TRK_REG(src, "TRACK ERROR: kTrackCmdSetTargetLocal Src");
		if (!SetProperty(dest, GetProperty(src), false))
			TRK_LOG("Could not set local property at kTrackCmdSetTargetLocal");
		return true;
	}
	case 86:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdSetLocalGlobal Dest");
		uint32_t key = GetProperty(a);
		TRK_REG(b, "TRACK ERROR: kTrackCmdSetLocalGlobal Src");
		uint32_t value = GetProperty(b);
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		cIGlobalCache *cache = 0;
		if (!service->GetCache(&cache))
			TRK_LOG("Could not get global property cache at kTrackCmdSetLocalGlobal");
		else if (!cache->SetGlobal(key, value))
			TRK_LOG("Could not set global property at kTrackCmdSetLocalGlobal");
		if (cache)
			cache->Release();
		return true;
	}
	case 87:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSetLocalGlobal Dest");
		uint32_t id = *(const uint32_t *)ip;
		ip += 4;
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		cIGlobalCache *cache = 0;
		cSndUint32Value value;
		if (!service->GetCache(&cache))
			TRK_LOG("Could not get global property cache at kTrackCmdSetGlobalLocal");
		else if (!cache->GetGlobal(id, &value))
			TRK_LOG("Could not get global property at kTrackCmdSetGlobalLocal");
		if (!SetProperty(dest, value.value, false))
			TRK_LOG("Could not set local property at kTrackCmdSetGlobalLocal");
		if (cache)
			cache->Release();
		return true;
	}
	case 47:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdInc Dest");
		SetProperty(r, GetProperty(r) + 1, false);
		return true;
	}
	case 48:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdDec Dest");
		SetProperty(r, GetProperty(r) - 1, false);
		return true;
	}
	case 13:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		ip = code + *(const uint32_t *)ip;
		return true;
	}
	case 7:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		retStack.remove(ip);
		ip = code + offset;
		return true;
	}
	case 10:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t label = *(const uint32_t *)ip;
		ip += 4;
		retStack.remove(ip);
		ip = service->ResolveLabel(label);
		return true;
	}
	case 8:
		if (!retStack.empty())
		{
			const unsigned char *target = retStack.front();
			retStack.pop_front();
			ip = target;
		}
		else if (b58)
		{
			b58 = false;
			Release();
		}
		return true;
	case 12:
		if (b58)
		{
			b58 = false;
			Release();
		}
		return true;
	case 9:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdWait");
		f44 = GetProperty(r);
		return true;
	}
	case 11:
		if (a7c && a80->Forward43())
		{
			ip--;
			f44 = 2;
		}
		return true;
	case 77:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitEq Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitEq Src");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (av != bv)
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 78:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitNe Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitNe Src");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (av == bv)
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 79:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitGt Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitGt lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av > bv))
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 80:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitLt Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitLt lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av < bv))
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 81:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitGe Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitGe lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av >= bv))
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 82:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdWaitLe Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdWaitLe lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av <= bv))
		{
			ip -= 3;
			f44 = 2;
		}
		return true;
	}
	case 14:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdTest");
		CompareInt(GetProperty(r), 0);
		return true;
	}
	case 85:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdTextX Dest");
		TRK_REG(lowReg, "TRACK ERROR: kTrackCmdTextX Min");
		int highReg = CheckRegister(*ip++);
		int value = GetProperty(dest);
		int low = GetProperty(lowReg);
		int high = GetProperty(highReg);
		cmpGt = value < high;
		cmpLt = value > low;
		cmpEq = (value < low || value > high) ? 1 : 0;
		return true;
	}
	case 20:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdCmp Dest");
		TRK_REG(b, "TRACK ERROR: kTrackCmdCmp Src");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		CompareInt(av, bv);
		return true;
	}
	case 62:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpEq)
			ip = code + offset;
		return true;
	}
	case 63:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (!cmpEq)
			ip = code + offset;
		return true;
	}
	case 64:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpGt && !cmpEq)
			ip = code + offset;
		return true;
	}
	case 65:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpLt && !cmpEq)
			ip = code + offset;
		return true;
	}
	case 66:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpGt || cmpEq)
			ip = code + offset;
		return true;
	}
	case 67:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpLt || cmpEq)
			ip = code + offset;
		return true;
	}
	case 16:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdAdd lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdAdd lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av + bv, false);
		return true;
	}
	case 17:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdSub lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdSub lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av - bv, false);
		return true;
	}
	case 18:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdDiv lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdDiv lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av / bv, false);
		return true;
	}
	case 19:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdMul lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdMul lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av * bv, false);
		return true;
	}
	case 21:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdLess lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdLess lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av < bv, false);
		return true;
	}
	case 22:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdGreater lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdGreater lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av > bv, false);
		return true;
	}
	case 40:
	{
		// (the original computes a > b here, the same as Greater)
		TRK_REG(a, "TRACK ERROR: kTrackCmdAnd lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdAnd lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av > bv, false);
		return true;
	}
	case 41:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdNand lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdNand lSrcReg");
		int result = 1;
		if (GetProperty(a) != 0)
			result = (GetProperty(b) == 0);
		SetProperty(a, result, false);
		return true;
	}
	case 42:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdOr lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdOr lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av | bv, false);
		return true;
	}
	case 43:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdNor lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdNor lSrcReg");
		int result = 0;
		if (GetProperty(a) == 0)
			result = (GetProperty(b) == 0);
		SetProperty(a, result, false);
		return true;
	}
	case 44:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdXor lDestReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdXor lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		SetProperty(a, av ^ bv, false);
		return true;
	}
	case 23:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdNot lDestReg");
		SetProperty(a, !GetProperty(a), false);
		return true;
	}
	case 24:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdRand lDestReg");
		TRK_REG(lowReg, "TRACK ERROR: kTrackCmdRand lMinReg");
		TRK_REG(highReg, "TRACK ERROR: kTrackCmdRand lMaxReg");
		int low = GetProperty(lowReg);
		int high = GetProperty(highReg);
		SetProperty(a, RZGetServiceBB1BD9A8()->Random(high, low), false);
		return true;
	}
	case 25:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdRand lDestReg");
		int value = GetProperty(a);
		if (value < 0)
			value = -value;
		SetProperty(a, value, false);
		return true;
	}
	case 45:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdMax lDestReg");
		int limit = *(const int *)ip;
		ip += 4;
		if (GetProperty(a) > limit)
			SetProperty(a, limit, false);
		return true;
	}
	case 46:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdMin lDestReg");
		int limit = *(const int *)ip;
		ip += 4;
		if (GetProperty(a) < limit)
			SetProperty(a, limit, false);
		return true;
	}
	case 28:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdAssert lDestReg");
		if (GetProperty(a) == 0)
			Forward41();
		return true;
	}
	case 27:
		Forward41();
		return true;
	case 31:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdGetVar lMaxReg");
		TRK_REG(b, "TRACK ERROR: kTrackCmdGetVar lSrcReg");
		SetProperty(a, GetProperty(GetProperty(b)), false);
		return true;
	}
	case 32:
		ip = savedIp;
		return true;
	case 33:
		savedIp = ip;
		return true;
	case 34:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdCallback lRegId1");
		TRK_REG(b, "TRACK ERROR: kTrackCmdCallback lRegId2");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		RZGetServiceBB1BD9A8()->Unknown27(av, bv);
		return true;
	}
	case 68:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSmartSetList lSrcReg");
		uint32_t id = GetProperty(r);
		if (id)
			a8c->CreateInto(id, 0xDB1ACFB2, ab0.AsPPVoid());
		else
			ab0 = aac;
		if (!ab0)
			TRK_LOG("Undefined Hit List");
		return true;
	}
	case 69:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSeqGroupKill Src");
		uint32_t id = GetProperty(r);
		cI206077D2 *object = 0;
		RZGetServiceBB1BD9A8()->Method38(id, &object);
		if (object && object != Get206077D2())
		{
			if (object->Forward43())
			{
				cITrack *track = 0;
				object->QueryInterface(0xBB1BE367, (void **)&track);
				cIPropertyStore *other = track->GetPropertyStore();
				if (!other->GetProperty(0xFF53DBF3))
				{
					object->Forward42();
					return true;
				}
				if (!(other->GetProperty(0xFF0AD592) && other->GetProperty(0xFF47F685) == 0xFF53DBF3))
				{
					other->SetProperty(0xFFD1C82F, 0xC350, false);
					other->SetProperty(0xFF47F685, 0xFF53DBF3, false);
					other->SetProperty(0xFF0AD592, 1, false);
				}
				ip = start;
				f44 = 2;
				return true;
			}
		}
		RZGetServiceBB1BD9A8()->Method37(id, Get206077D2());
		return true;
	}
	case 70:
	case 71:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSeqGroupReturn lSrcReg");
		uint32_t id = GetProperty(r);
		if (id == 0)
		{
			TRK_LOG("kTrackCmdSeqGroupKill: No group ID");
			return true;
		}
		cI206077D2 *object;
		RZGetServiceBB1BD9A8()->Method38(id, &object);
		if (object && object != Get206077D2())
		{
			if (object->Forward43())
				Forward42();
		}
		else
			RZGetServiceBB1BD9A8()->Method37(id, Get206077D2());
		return true;
	}
	case 73:
	{
		TRK_REG(src, "TRACK ERROR: kTrackCmdSeqGroupTrackId lSrcReg");
		int dest = CheckRegister(*ip++);
		uint32_t id = GetProperty(src);
		if (id == 0)
		{
			TRK_LOG("Illegal sequence group ID");
			return true;
		}
		uint32_t state = 0;
		cI206077D2 *object;
		if (RZGetServiceBB1BD9A8()->Method38(id, &object) && object)
			state = object->GetPlayerState();
		SetProperty(dest, state, false);
		return true;
	}
	case 35:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSmartAdd lSrcReg");
		ab0->Add(GetProperty(r));
		return true;
	}
	case 36:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSmartRemove lSrcReg");
		ab0->Remove(GetProperty(r));
		return true;
	}
	case 37:
		ab0->Clear();
		return true;
	case 38:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdSmartSetCrit lSrcReg");
		ab0->SetCriterion(GetProperty(r));
		return true;
	}
	case 39:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSmartChoose Dest");
		if (!ab0)
		{
			TRK_LOG("HitList is NULL");
			return true;
		}
		if (!ab0->GetCount())
		{
			TRK_LOG("Attempt to choose from empty hitlist");
			return true;
		}
		SetProperty(dest, ab0->Choose(), false);
		return true;
	}
	case 95:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdSmartIndex Dest");
		TRK_REG(src, "TRACK ERROR: kTrackCmdSmartIndex Src");
		if (!ab0)
		{
			TRK_LOG("HitList is NULL");
			return true;
		}
		if (!ab0->GetCount())
		{
			TRK_LOG("Attempt to index empty hitlist");
			return true;
		}
		int index = GetProperty(src);
		if (index >= (int)ab0->GetCount())
			index = ab0->GetCount() - 1;
		uint32_t value;
		ab0->GetAt(index, &value);
		SetProperty(dest, value, false);
		return true;
	}
	case 49:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdPrintReg lSrcReg");
		GetProperty(r);
		return true;
	}
	case 50:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdPlayTrack Src");
		uint32_t id = GetProperty(r);
		if (id == 0)
		{
			TRK_LOG("Attempt to playtrack 0");
			return true;
		}
		SpawnChild(id);
		return true;
	}
	case 51:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdKillTrack Src");
		uint32_t id = GetProperty(r);
		if (id == 0)
		{
			Forward42();
			return true;
		}
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		service->Method32(TrackFilter93AB4B, id, 0);
		return true;
	}
	case 90:
	{
		TRK_REG(r, "TRACK ERROR: kTrackCmdKillTrack Src");
		uint32_t id = GetProperty(r);
		if (id == 0)
			return true;
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		service->Method32(TrackFilter93ABD4, id, 0);
		return true;
	}
	case 72:
	{
		TRK_REG(dest, "TRACK ERROR: kTrackCmdKillTrack Dest");
		CheckRegister(*ip++);
		TRK_REG(parm, "TRACK ERROR: kTrackCmdKillTrack Parm");
		uint32_t object = GetProperty(0xFFB4335C);
		if (!object)
		{
			TRK_LOG("App data request has no game object id\n");
			return true;
		}
		uint32_t parameter = GetProperty(parm);
		uint32_t result;
		if (!RZGetServiceBB1BD9A8()->Method32(object, parameter, &result))
		{
			TRK_LOG("Illegal source parameter request");
			return true;
		}
		SetProperty(dest, result, false);
		return true;
	}
	case 89:
	{
		TRK_REG(a, "TRACK ERROR: kTrackCmdKillTrack Dest");
		uint32_t av = GetProperty(a);
		CheckRegister(*ip++);
		uint32_t object = GetProperty(0xFFB4335C);
		if (!object)
		{
			TRK_LOG("App data request has no game object id\n");
			return true;
		}
		TRK_REG(c, "TRACK ERROR: kTrackCmdKillTrack Parm");
		uint32_t cv = GetProperty(c);
		cRZSysServPtrGame<cIGZService106077D2, 0x106077D2, 0x23CECBA0> service;
		cIGlobalCache *cache = 0;
		if (!service->GetCache(&cache))
			TRK_LOG("Could not get global property cache");
		else if (!cache->Slot6(object, cv, av))
			TRK_LOG("Could not set global property");
		if (cache)
			cache->Release();
		return true;
	}
	case 15:
	case 29:
	case 30:
	case 93:
	case 94:
		return true;
	default:
		TRK_LOG("Illegal Instruction");
		return true;
	}
}
#pragma code_seg()
