// flags: o1
// cSndTrack_0093C229::Interpret (0x0093C229): executes one instruction of a sound track script.
// The opcode at ip selects one of 97 cases (jump table 0x0093DC8B). Class model as in SndTrack.cpp;
// interface and slot names are inferred.
#include <list>
#include <vector>
#include <set>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include <new>
#include "gzcom.h"
class cIGZServiceBB1BD9A8_0093C229;
class cISndSync_0093C229;
class cIGZService3AF85BB7_0093C229;
class cIResBlock_0093C229;
class cISndInfoA_0093C229;
class cI5B34F0AF_0093C229;
class cI206077D2_0093C229;
// (inferred: a "hit list" of ids with a current choice; slots by use in Interpret)
class cIPersistSeg_0093C229 : public cIGZUnknown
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
class cSndValue_0093C229
{
public:
	virtual ~cSndValue_0093C229() {}
	virtual bool CopyFrom_0093C229(const cSndValue_0093C229 *other) = 0;
	virtual bool Assign(const cSndValue_0093C229 &other) = 0;
	virtual cSndValue_0093C229 *CloneInto_0093C229(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize_0093C229() const = 0;
	virtual uint32_t GetDataSize_0093C229() const = 0;
	virtual int Compare(const cSndValue_0093C229 &other) const = 0;
	virtual int Compare2_0093C229(const cSndValue_0093C229 &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue_0093C229 : public cSndValue_0093C229
{
public:
	tSndValue_0093C229() : value(0) {}
	tSndValue_0093C229(T v) : value(v) {}
	virtual bool CopyFrom_0093C229(const cSndValue_0093C229 *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_0093C229 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_0093C229 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_0093C229 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_0093C229 *CloneInto_0093C229(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_0093C229(*this);
		return (cSndValue_0093C229 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize_0093C229() const { return sizeof(*this); }
	virtual uint32_t GetDataSize_0093C229() const { return GetSize_0093C229() - 4; }
	virtual int Compare(const cSndValue_0093C229 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_0093C229 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2_0093C229(const cSndValue_0093C229 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_0093C229 &>(other).value;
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

typedef tSndValue_0093C229<uint32_t, 0xEB61E4F7> cSndUint32Value_0093C229;

cIGZServiceBB1BD9A8_0093C229 *RZGetServiceBB1BD9A8_0093C229();       // 0x00913CF6

// A smart pointer with a real copy constructor (the property map slots are copied
// out of the vector with AddRef).
template <class T> class cSndRef_0093C229
{
public:
	cSndRef_0093C229() : p(0) {}
	cSndRef_0093C229(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cSndRef_0093C229(const cSndRef_0093C229 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cSndRef_0093C229()
	{
		if (p)
			p->Release();
	}
	cSndRef_0093C229 &operator=(T *q)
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
	cSndRef_0093C229 &operator=(const cSndRef_0093C229 &o)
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
class cIPropMap_0093C229 : public cIGZUnknown
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue_0093C229 &value) = 0;     // +0x0C
	virtual bool Remove(const uint32_t &key) = 0;                             // +0x10
	virtual void Clear() = 0;                                                // +0x14
	virtual bool First(uint32_t *key, cSndUint32Value_0093C229 **entry) = 0;           // +0x18
	virtual bool Next_0093C229(uint32_t *key, cSndUint32Value_0093C229 **entry) = 0;            // +0x1C
	virtual bool Find(const uint32_t &key, cSndValue_0093C229 &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cISndSync_0093C229;
class cIPropertyStore_0093C229;

// the service with the log call at +0x74 (as in w2_services.cpp)
class cIGZServiceBB1BD9A8_0093C229 : public cIGZUnknown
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
	virtual bool GetResource_0093C229(uint32_t id, cIResBlock_0093C229 **outObject, uint32_t *outOffset) = 0;   // +0x34
	virtual const unsigned char *ResolveLabel(uint32_t id) = 0;   // +0x38
	virtual void Unused15() = 0;
	virtual bool CreateInto(uint32_t id, uint32_t iid, void **out) = 0;   // +0x40
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual cISndSync_0093C229 *GetSync_0093C229(uint32_t id) = 0;   // +0x58
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Unused25() = 0;
	virtual int Random(int low, int high) = 0;   // +0x68
	virtual void Unknown27(int a, int b) = 0;   // +0x6C
	virtual void Unused28() = 0;
	virtual void Log_0093C229(void *source, const char *message) = 0;   // +0x74
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual bool Method32(uint32_t object, uint32_t parameter, uint32_t *result) = 0;   // +0x80
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual cISndInfoA_0093C229 *Lookup(uint32_t id) = 0;   // +0x8C
	virtual void Unused36() = 0;
	virtual void Method37(uint32_t id, cI206077D2_0093C229 *object) = 0;   // +0x94
	virtual bool Method38(uint32_t id, cI206077D2_0093C229 **object) = 0;   // +0x98
	virtual void Slot39(cI206077D2_0093C229 *object, uint32_t) = 0;   // +0x9C
};

// the sound service 0x106077D2 (as GetService913C9E in w3_3c1cf59e.cpp)
class cIService913C9E_0093C229 : public cIGZUnknown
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
	virtual bool AddTarget_0093C229(cI5B34F0AF_0093C229 *target, uint32_t priority) = 0;   // +0x78
	virtual bool RemoveTarget_0093C229(cI5B34F0AF_0093C229 *target) = 0;                   // +0x7C
};

class cISndInfoB_0093C229 : public cIGZUnknown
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
	virtual uint32_t Get20_0093C229() = 0;   // +0x50
};

class cISndInfoA_0093C229 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual cISndInfoB_0093C229 *GetInfo_0093C229() = 0;   // +0x10
};

class cIGZService3AF85BB7_0093C229 : public cIGZUnknown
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
	virtual bool CreateSound_0093C229(uint32_t id, uint32_t, uint32_t, uint32_t iid, void **out) = 0;   // +0x48
};

class cIResBlock_0093C229 : public cIGZUnknown
{
public:
	virtual uint32_t GetBase_0093C229() = 0;
};

// (inferred: an object that is attached to the property store and the sound object)
class cISndSync_0093C229 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Update_0093C229(cIPropertyStore_0093C229 *store, cIGZUnknown *sound) = 0;   // +0x14
	virtual void Bind_0093C229(cIPropertyStore_0093C229 *store, cIGZUnknown *sound) = 0;     // +0x18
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

class cSndValue_0093C229;
class cIGZServiceBB1BD9A8_0093C229;
class cISndSync_0093C229;
class cI206077D2_0093C229;
class cI306077D2_0093C229;
class cIPropertyStore_0093C229;
class cIDD583E2D_0093C229;

// +0xC interface (same layout as the sound object's primary)
class cI206077D2_0093C229 : public cIGZUnknown
{
public:
	virtual bool ResetRefCount_0093C229() = 0;
	virtual bool ClearPlayer_0093C229() = 0;
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Play3_0093C229(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Forward43() = 0;
	virtual bool Forward41() = 0;
	virtual bool Forward42() = 0;
	virtual bool Unknown10() = 0;
	virtual uint32_t Unknown11() = 0;
	virtual uint32_t GetPlayerState() = 0;
	virtual void SetPlayerState_0093C229(uint32_t state) = 0;
	virtual bool Unknown14_0093C229() = 0;
	virtual bool PausePlayer_0093C229() = 0;
	virtual bool IsPlayerPaused_0093C229() = 0;
	virtual bool SetLooping_0093C229(bool) = 0;
	virtual bool ClearLooping_0093C229() = 0;
	virtual bool IsLooping_0093C229() = 0;
	virtual uint32_t GetVolume_0093C229() = 0;
	virtual bool SetVolume_0093C229(uint32_t volume) = 0;
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown23_0093C229() = 0;
	virtual uint32_t GetPitch_0093C229() = 0;
	virtual bool SetPitch_0093C229(uint32_t pitch) = 0;
	virtual uint32_t GetPan_0093C229() = 0;
	virtual bool SetPan_0093C229(uint32_t pan) = 0;
	virtual uint32_t GetPlayerPosition_0093C229() = 0;
	virtual bool Unknown29(uint32_t) = 0;
	virtual bool Unknown30(uint32_t) = 0;
	virtual uint32_t Unknown31_0093C229() = 0;
	virtual void Unknown32_0093C229(uint32_t) = 0;
	virtual bool Unknown33_0093C229(cIGZString *) = 0;
	virtual bool Unknown34_0093C229(uint32_t) = 0;
	virtual bool Unknown35_0093C229(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown36(uint32_t) = 0;
};

// +8 interface
class cI306077D2_0093C229 : public cIGZUnknown
{
public:
	virtual cI206077D2_0093C229 *AsPrimary_0093C229() = 0;
	virtual void GetPosition_0093C229(float *x, float *y, float *z) = 0;
	virtual void SetPosition_0093C229(float x, float y, float z) = 0;
	virtual void Pos06_0093C229(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Pos07_0093C229(uint32_t, uint32_t, uint32_t) = 0;
	virtual void Pos08_0093C229(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Pos09_0093C229(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual void Pos10_0093C229(uint32_t) = 0;
	virtual void Pos11_0093C229(uint32_t) = 0;
	virtual bool Pos12_0093C229(uint32_t) = 0;
	virtual void Pos13_0093C229(uint32_t) = 0;
	virtual bool Pos14_0093C229(uint32_t) = 0;
	virtual bool Pos15_0093C229(uint32_t) = 0;
	virtual bool Pos16_0093C229() = 0;
};

// +4 interface
class cIPropertyStore_0093C229 : public cIGZUnknown
{
public:
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet) = 0;
	virtual uint32_t GetProperty(uint32_t id) = 0;
	virtual void Set05_0093C229(uint32_t id, bool quiet) = 0;
	virtual bool Get06_0093C229(uint32_t id) = 0;
	virtual bool SetFloatProperty_0093C229(uint32_t id, float value, bool quiet) = 0;
	virtual float GetFloatProperty_0093C229(uint32_t id) = 0;
};

// +0x10 interface
class cIAA11A64F_0093C229 : public cIGZUnknown
{
public:
	virtual bool Notify() = 0;
};

class cI5B34F0AF_0093C229 : public cIGZUnknown
{
public:
	virtual void Tick_0093C229(uint32_t) = 0;
};

// The original's set<uint32_t> here is a different copy of the template from
// the one the game code uses; a distinct comparator gives it its own names.
struct cIdLess_0093C229 { bool operator()(uint32_t a, uint32_t b) const { return a < b; } };
typedef std::set<uint32_t, cIdLess_0093C229> cIdSet_0093C229;

// +0x18 interface: a set of ids
class cIDD583E2D_0093C229 : public cIGZUnknown
{
public:
	virtual cIdSet_0093C229 GetIds_0093C229() = 0;
	virtual bool AddId_0093C229(uint32_t id) = 0;
	virtual bool RemoveId_0093C229(uint32_t id) = 0;
	virtual bool ClearIds_0093C229() = 0;
	virtual bool Changed() = 0;
};

// +0x1C interface
class cIE9D00A9A_0093C229 : public cIGZUnknown
{
public:
	virtual bool SetObject_0093C229(cIGZUnknown *object) = 0;
	virtual bool ClearObject_0093C229() = 0;
	virtual uint32_t Unknown05_0093C229() = 0;
};

// primary interface 0xBB1BE367
class cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cITrack_0093C229 : public cIGZUnknownNV
{
public:
	virtual cI206077D2_0093C229 *Get206077D2_0093C229() = 0;                       // 3
	virtual cI306077D2_0093C229 *Get306077D2_0093C229() = 0;                       // 4
	virtual cIDD583E2D_0093C229 *GetDD583E2D_0093C229() = 0;                       // 5
	virtual cIPropertyStore_0093C229 *GetPropertyStore() = 0;             // 6
	virtual bool Slot07() = 0;                                   // 7
	virtual bool ForwardQI1_0093C229(uint32_t iid, void **out) = 0;       // 8
	virtual bool SetPersistA_0093C229(cIPersistSeg_0093C229 *) = 0;                 // 9
	virtual bool ForwardQI2_0093C229(uint32_t iid, void **out) = 0;       // 10
	virtual float GetRatio_0093C229() = 0;                                // 11
	virtual bool Slot12() = 0;                                   // 12
	virtual bool Slot13(uint32_t elapsed) = 0;                                   // 13
	virtual bool Slot14(uint32_t, uint32_t, uint32_t, uint32_t) = 0;   // 14
	virtual bool Slot15() = 0;                                   // 15
	virtual void SetFlagC4_0093C229() = 0;                                // 16
	virtual bool GetFlagC4_0093C229() = 0;                                // 17
	virtual bool Slot18() = 0;                                   // 18
	virtual bool Slot19(uint32_t *out) = 0;                      // 19
	virtual ~cITrack_0093C229() {}                                        // 20
	virtual bool Slot21(uint32_t, uint32_t, uint32_t) = 0;       // 21
	virtual bool Slot22(uint32_t, uint32_t, uint32_t) = 0;       // 22
	virtual uint32_t Slot23() = 0;                               // 23
	virtual bool Update_0093C229(uint32_t elapsed) = 0;                   // 24
	virtual bool Slot25(uint32_t, uint32_t) = 0;                 // 25
	virtual bool Slot26_0093C229(uint32_t) = 0;                           // 26
	virtual bool Slot27(uint32_t, uint32_t) = 0;                 // 27
	virtual bool Slot28() = 0;                                   // 28
	virtual bool SetProperty19_0093C229(uint32_t) = 0;                    // 29
	virtual bool SetProperty1A_0093C229(uint32_t) = 0;                    // 30
	virtual bool SetProperty17_0093C229(uint32_t) = 0;                    // 31
	virtual bool Slot32(uint32_t id) = 0;                                   // 32
	virtual uint32_t Slot33(uint32_t) = 0;                       // 33
};

// (the vector's resize(n), 0x0093E8DC, is not the one in our STLport; it is called by address)
class cRegVector_0093C229 : public std::vector<cSndRef_0093C229<cIPropMap_0093C229> >
{
public:
	void Resize(uint32_t count);
};

// the sound object embedded at +0xC8 (cClass206077D2 in w3_snd206077d2.cpp, constructor 0x0093FE12)
class cEmbeddedSound_0093C229
{
public:
	cEmbeddedSound_0093C229();
	~cEmbeddedSound_0093C229();
	uint32_t data[14];
};


// (inferred: the property cache the track scripts read and write globals through)
class cIGlobalCache_0093C229 : public cIGZUnknown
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
	virtual bool GetGlobal(uint32_t id, cSndValue_0093C229 *value) = 0;    // +0x34
};
typedef bool (*cTrackFilter)(cIGZUnknown *, uint32_t);
class cIGZService106077D2_0093C229 : public cIService913C9E_0093C229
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
	virtual bool GetCache(cIGlobalCache_0093C229 **cache) = 0;   // +0xAC
};
bool SndStopIfId_0093C229(cIGZUnknown *object, uint32_t id);   // 0x0093AB4B
bool SndRestartIfId_0093C229(cIGZUnknown *object, uint32_t id);   // 0x0093ABD4

class cSndTrack_0093C229 : public cITrack_0093C229, public cIPropertyStore_0093C229, public cI306077D2_0093C229,
	public cI206077D2_0093C229, public cIAA11A64F_0093C229, public cI5B34F0AF_0093C229, public cIDD583E2D_0093C229,
	public cIE9D00A9A_0093C229
{
public:
	cSndTrack_0093C229();

	// primary
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cI206077D2_0093C229 *Get206077D2_0093C229();
	virtual cI306077D2_0093C229 *Get306077D2_0093C229();
	virtual cIDD583E2D_0093C229 *GetDD583E2D_0093C229();
	virtual cIPropertyStore_0093C229 *GetPropertyStore();
	virtual bool Slot07();
	virtual bool ForwardQI1_0093C229(uint32_t iid, void **out);
	virtual bool SetPersistA_0093C229(cIPersistSeg_0093C229 *);
	virtual bool ForwardQI2_0093C229(uint32_t iid, void **out);
	virtual float GetRatio_0093C229();
	virtual bool Slot12();
	virtual bool Slot13(uint32_t elapsed);
	virtual bool Slot14(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Slot15();
	virtual void SetFlagC4_0093C229();
	virtual bool GetFlagC4_0093C229();
	virtual bool Slot18();
	virtual bool Slot19(uint32_t *out);
	virtual ~cSndTrack_0093C229();
	virtual bool Slot21(uint32_t, uint32_t, uint32_t);
	virtual bool Slot22(uint32_t, uint32_t, uint32_t);
	virtual uint32_t Slot23();
	virtual bool Update_0093C229(uint32_t elapsed);
	virtual bool Slot25(uint32_t, uint32_t);
	virtual bool Slot26_0093C229(uint32_t);
	virtual bool Slot27(uint32_t, uint32_t);
	virtual bool Slot28();
	virtual bool SetProperty19_0093C229(uint32_t);
	virtual bool SetProperty1A_0093C229(uint32_t);
	virtual bool SetProperty17_0093C229(uint32_t);
	virtual bool Slot32(uint32_t id);
	virtual uint32_t Slot33(uint32_t);

	// property store
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet);
	virtual uint32_t GetProperty(uint32_t id);
	virtual void Set05_0093C229(uint32_t id, bool quiet);
	virtual bool Get06_0093C229(uint32_t id);
	virtual bool SetFloatProperty_0093C229(uint32_t id, float value, bool quiet);
	virtual float GetFloatProperty_0093C229(uint32_t id);

	// 0x306077D2
	virtual cI206077D2_0093C229 *AsPrimary_0093C229();
	virtual void GetPosition_0093C229(float *x, float *y, float *z);
	virtual void SetPosition_0093C229(float x, float y, float z);
	virtual void Pos06_0093C229(uint32_t, uint32_t, uint32_t);
	virtual bool Pos07_0093C229(uint32_t, uint32_t, uint32_t);
	virtual void Pos08_0093C229(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Pos09_0093C229(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual void Pos10_0093C229(uint32_t);
	virtual void Pos11_0093C229(uint32_t);
	virtual bool Pos12_0093C229(uint32_t);
	virtual void Pos13_0093C229(uint32_t);
	virtual bool Pos14_0093C229(uint32_t);
	virtual bool Pos15_0093C229(uint32_t);
	virtual bool Pos16_0093C229();

	// 0x206077D2
	virtual bool ResetRefCount_0093C229();
	virtual bool ClearPlayer_0093C229();
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Play3_0093C229(uint32_t, uint32_t, uint32_t);
	virtual bool Forward43();
	virtual bool Forward41();
	virtual bool Forward42();
	virtual bool Unknown10();
	virtual uint32_t Unknown11();
	virtual uint32_t GetPlayerState();
	virtual void SetPlayerState_0093C229(uint32_t state);
	virtual bool Unknown14_0093C229();
	virtual bool PausePlayer_0093C229();
	virtual bool IsPlayerPaused_0093C229();
	virtual bool SetLooping_0093C229(bool);
	virtual bool ClearLooping_0093C229();
	virtual bool IsLooping_0093C229();
	virtual uint32_t GetVolume_0093C229();
	virtual bool SetVolume_0093C229(uint32_t volume);
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown23_0093C229();
	virtual uint32_t GetPitch_0093C229();
	virtual bool SetPitch_0093C229(uint32_t pitch);
	virtual uint32_t GetPan_0093C229();
	virtual bool SetPan_0093C229(uint32_t pan);
	virtual uint32_t GetPlayerPosition_0093C229();
	virtual bool Unknown29(uint32_t);
	virtual bool Unknown30(uint32_t);
	virtual uint32_t Unknown31_0093C229();
	virtual void Unknown32_0093C229(uint32_t);
	virtual bool Unknown33_0093C229(cIGZString *);
	virtual bool Unknown34_0093C229(uint32_t);
	virtual bool Unknown35_0093C229(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown36(uint32_t);

	// 0xAA11A64F
	virtual bool Notify();
	// 0x5B34F0AF
	virtual void Tick_0093C229(uint32_t);
	// 0xDD583E2D
	virtual cIdSet_0093C229 GetIds_0093C229();
	virtual bool AddId_0093C229(uint32_t id);
	virtual bool RemoveId_0093C229(uint32_t id);
	virtual bool ClearIds_0093C229();
	virtual bool Changed();
	// 0xE9D00A9A
	virtual bool SetObject_0093C229(cIGZUnknown *object);
	virtual bool ClearObject_0093C229();
	virtual uint32_t Unknown05_0093C229();

	bool Restart_0093C229();                                  // 0x0093AE78
	bool PushState_0093C229();                                // 0x0093AE8C
	void CompareInt_0093C229(int a, int b);                   // 0x0093A8CB
	void CompareFloat_0093C229(float a, float b);             // 0x0093A8F9
	bool SyncPan_0093C229();                                  // 0x0093B508
	bool SyncSound_0093C229();                                // 0x0093B9AE
	int CheckRegister_0093C229(int id);                       // 0x0093A7EB
	bool PlayNote_0093C229(uint32_t id);                     // 0x0093BFEF (name inferred)
	bool Interpret();                                // 0x0093C229
	bool SpawnChild_0093C229(uint32_t id);                    // 0x0093C0EC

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
	const unsigned char *scriptCode;                       // +0x68 (start of the script)
	const unsigned char *ip;                         // +0x6C
	uint32_t f70;
	const unsigned char *savedIp;                    // +0x74
	std::list<const unsigned char *> retStack;       // +0x78 (return addresses)
	cRZAutoRefCount<cIPropertyStore_0093C229> a7c;   // the sound object (QI 0x206077D2 -> a80)
	cRZAutoRefCount<cI206077D2_0093C229> a80;
	cRZAutoRefCount<cIPropertyStore_0093C229> a84;
	cRZAutoRefCount<cISndSync_0093C229> a88;
	cRZAutoRefCount<cIGZServiceBB1BD9A8_0093C229> a8c;
	cRZAutoRefCount<cIGZUnknown> a90;
	cRZAutoRefCount<cIGZService3AF85BB7_0093C229> a94;
	std::list<cRZAutoRefCount<cI206077D2_0093C229> > list98;
	bool cmpEq, cmpGt, cmpLt;                        // +0x9C
	cRegVector_0093C229 regs;                                 // +0xA0
	cSndRef_0093C229<cIPersistSeg_0093C229> aac;
	cSndRef_0093C229<cIPersistSeg_0093C229> ab0;
	cIdSet_0093C229 ids;                          // +0xB4
	cIGZUnknown *pc0;
	bool bc4;
	cEmbeddedSound_0093C229 embedded;                             // +0xC8: a cClass206077D2 (w3_snd206077d2.cpp)
	bool b100;
};


#define TRK_LOG_0093C229(msg) RZGetServiceBB1BD9A8_0093C229()->Log_0093C229(this, msg)
// reads one register operand; an id above 0x7F is a script error
#define TRK_REG_0093C229(var, msg) int var = CheckRegister_0093C229(*ip++); if (var > 0x7F) { TRK_LOG_0093C229(msg); break; }

// Executes the instruction at ip (opcodes 1..97). Returns true, except that a finished note
// (case 3) returns the sound object's own result. The jump instructions test the compare flags
// (cmpEq / cmpGt / cmpLt) set by the Test, TextX and Cmp instructions. Script errors are logged.
#pragma code_seg(".text$0093C229")
bool cSndTrack_0093C229::Interpret()
{
	const unsigned char *start = ip;
	switch (*ip++)
	{
	case 88:
		TRK_LOG_0093C229("Track threw an exception (throw instruction)");
		// fall through
	case 91:
	{
		int a = CheckRegister_0093C229(*ip++);
		int b = CheckRegister_0093C229(*ip++);
		uint32_t value = GetProperty(b);
		a7c->SetProperty(a, value, false);
		break;
	}
	case 92:
		a80->Play4(GetProperty(0xFF141C48), GetProperty(0xFF9250B3), GetProperty(0xFF9EC945), GetProperty(0xFF1885BE));
		break;
	case 83:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8_0093C229, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t value = GetProperty(0xFFAE9DDB);
		service->Slot39(static_cast<cI206077D2_0093C229 *>(this), value);
		break;
	}
	case 84:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8_0093C229, 0xBB1BD9A8, 0x1B2CE671> service;
		service->Slot39(static_cast<cI206077D2_0093C229 *>(this), 0);
		break;
	}
	case 1:
	{
		int a = CheckRegister_0093C229(*ip++);
		uint32_t patch = GetProperty(a);
		int b = CheckRegister_0093C229(*ip++);
		f48 = GetProperty(b);
		if (!PlayNote_0093C229(patch))
		{
			GetProperty(0xFFAEC905);
			TRK_LOG_0093C229("Could not set patch - file or resource not found");
		}
		break;
	}
	case 2:
		PlayNote_0093C229(*ip++);
		break;
	case 3:
		ip++;
		if (a80)
			return a80->Forward41();
		break;
	case 4:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdLoadb");
		if (!SetProperty(r, *ip++, false))
			TRK_LOG_0093C229("Could not set register at kTrackCmdLoadb");
		break;
	}
	case 5:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdLoadl");
		uint32_t value = *(const uint32_t *)ip;
		ip += 4;
		if (!SetProperty(r, value, false))
			TRK_LOG_0093C229("Could not set register at kTrackCmdLoadl");
		break;
	}
	case 96:
	{
		uint32_t dest = *(const uint32_t *)ip;
		ip += 4;
		uint32_t src = *(const uint32_t *)ip;
		ip += 4;
		uint32_t value = GetProperty(src);
		if (!SetProperty(dest, value, false))
			TRK_LOG_0093C229("Could not set local property at kTrackCmdSetDirect");
		break;
	}
	case 97:
	{
		uint32_t dest = *(const uint32_t *)ip;
		ip += 4;
		uint32_t src = *(const uint32_t *)ip;
		ip += 4;
		uint32_t id = GetProperty(src);
		uint32_t value = GetProperty(id);
		if (!SetProperty(dest, value, false))
			TRK_LOG_0093C229("Could not set local property at kTrackCmdSetIndirect");
		break;
	}
	case 6:
	case 74:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSet Dest");
		TRK_REG_0093C229(src, "TRACK ERROR: kTrackCmdSet Src");
		uint32_t value = GetProperty(src);
		if (!SetProperty(dest, value, false))
			TRK_LOG_0093C229("Could not set local property at kTrackCmdSet");
		break;
	}
	case 75:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSetLocalTarget Dest");
		TRK_REG_0093C229(src, "TRACK ERROR: kTrackCmdSetLocalTarget Src");
		uint32_t value = GetProperty(src);
		if (a84 && !a84->SetProperty(dest, value, false))
			TRK_LOG_0093C229("Could not set register at kTrackCmdSetLocalTarget");
		break;
	}
	case 76:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSetTargetLocal Dest");
		TRK_REG_0093C229(src, "TRACK ERROR: kTrackCmdSetTargetLocal Src");
		uint32_t value = GetProperty(src);
		if (!SetProperty(dest, value, false))
			TRK_LOG_0093C229("Could not set local property at kTrackCmdSetTargetLocal");
		break;
	}
	case 86:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdSetLocalGlobal Dest");
		uint32_t key = GetProperty(a);
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdSetLocalGlobal Src");
		uint32_t value = GetProperty(b);
		cRZSysServPtrGame<cIGZService106077D2_0093C229, 0x106077D2, 0x23CECBA0> service;
		cRZAutoRefCount<cIGlobalCache_0093C229> cache;
		if (!service->GetCache(&cache.p))
			TRK_LOG_0093C229("Could not get global property cache at kTrackCmdSetLocalGlobal");
		else if (!cache->SetGlobal(key, value))
			TRK_LOG_0093C229("Could not set global property at kTrackCmdSetLocalGlobal");
		break;
	}
	case 87:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSetLocalGlobal Dest");
		uint32_t id = *(const uint32_t *)ip;
		ip += 4;
		cRZSysServPtrGame<cIGZService106077D2_0093C229, 0x106077D2, 0x23CECBA0> service;
		cRZAutoRefCount<cIGlobalCache_0093C229> cache;
		cSndUint32Value_0093C229 value;
		if (!service->GetCache(&cache.p))
			TRK_LOG_0093C229("Could not get global property cache at kTrackCmdSetGlobalLocal");
		else if (!cache->GetGlobal(id, &value))
			TRK_LOG_0093C229("Could not get global property at kTrackCmdSetGlobalLocal");
		if (!SetProperty(dest, value.value, false))
			TRK_LOG_0093C229("Could not set local property at kTrackCmdSetGlobalLocal");
		break;
	}
	case 47:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdInc Dest");
		uint32_t value = GetProperty(r) + 1;
		SetProperty(r, value, false);
		break;
	}
	case 48:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdDec Dest");
		uint32_t value = GetProperty(r) - 1;
		SetProperty(r, value, false);
		break;
	}
	case 13:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8_0093C229, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		ip = scriptCode + offset;
		break;
	}
	case 7:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8_0093C229, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		retStack.push_front(ip);
		ip = scriptCode + offset;
		break;
	}
	case 10:
	{
		cRZSysServPtrGame<cIGZServiceBB1BD9A8_0093C229, 0xBB1BD9A8, 0x1B2CE671> service;
		uint32_t label = *(const uint32_t *)ip;
		ip += 4;
		retStack.push_front(ip);
		ip = service->ResolveLabel(label);
		break;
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
		break;
	case 12:
		if (b58)
		{
			b58 = false;
			Release();
		}
		break;
	case 9:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdWait");
		f44 = GetProperty(r);
		break;
	}
	case 11:
		if (a7c && a80->Forward43())
		{
			ip--;
			f44 = 2;
		}
		break;
	case 77:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitEq Src");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitEq Dest");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (av != bv)
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 78:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitNe Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitNe Src");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (av == bv)
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 79:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitGt Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitGt lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av > bv))
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 80:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitLt Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitLt lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av < bv))
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 81:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitGe Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitGe lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av >= bv))
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 82:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdWaitLe Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdWaitLe lDestRegNum");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		if (!(av <= bv))
		{
			ip -= 3;
			f44 = 2;
		}
		break;
	}
	case 14:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdTest");
		CompareInt_0093C229(GetProperty(r), 0);
		break;
	}
	case 85:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdTextX Dest");
		TRK_REG_0093C229(lowReg, "TRACK ERROR: kTrackCmdTextX Min");
		int highReg = CheckRegister_0093C229(*ip++);
		int value = GetProperty(dest);
		int low = GetProperty(lowReg);
		int high = GetProperty(highReg);
		cmpGt = value < high;
		cmpLt = value > low;
		cmpEq = (value < low || value > high) ? 1 : 0;
		break;
	}
	case 20:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdCmp Dest");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdCmp Src");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		CompareInt_0093C229(av, bv);
		break;
	}
	case 62:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 63:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (!cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 64:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpGt && !cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 65:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpLt && !cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 66:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpGt || cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 67:
	{
		uint32_t offset = *(const uint32_t *)ip;
		ip += 4;
		if (cmpLt || cmpEq)
			ip = scriptCode + offset;
		break;
	}
	case 16:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdAdd lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdAdd lSrcReg");
		int value = GetProperty(a);
		value += GetProperty(b);
		SetProperty(a, value, false);
		break;
	}
	case 17:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdSub lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdSub lSrcReg");
		int value = GetProperty(a);
		value -= GetProperty(b);
		SetProperty(a, value, false);
		break;
	}
	case 18:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdDiv lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdDiv lSrcReg");
		int value = GetProperty(a);
		value /= static_cast<int>(GetProperty(b));
		SetProperty(a, value, false);
		break;
	}
	case 19:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdMul lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdMul lSrcReg");
		int value = GetProperty(a);
		value *= GetProperty(b);
		SetProperty(a, value, false);
		break;
	}
	case 21:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdLess lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdLess lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		int result = av < bv;
		SetProperty(a, result, false);
		break;
	}
	case 22:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdGreater lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdGreater lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		int result = av > bv;
		SetProperty(a, result, false);
		break;
	}
	case 40:
	{
		// (the original computes a > b here, the same as Greater)
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdAnd lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdAnd lSrcReg");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		int result = av > bv;
		SetProperty(a, result, false);
		break;
	}
	case 41:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdNand lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdNand lSrcReg");
		int result = !(GetProperty(a) && GetProperty(b));
		SetProperty(a, result, false);
		break;
	}
	case 42:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdOr lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdOr lSrcReg");
		int value = GetProperty(a);
		value |= GetProperty(b);
		SetProperty(a, value, false);
		break;
	}
	case 43:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdNor lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdNor lSrcReg");
		int result = !(GetProperty(a) || GetProperty(b));
		SetProperty(a, result, false);
		break;
	}
	case 44:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdXor lDestReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdXor lSrcReg");
		int value = GetProperty(a);
		value ^= GetProperty(b);
		SetProperty(a, value, false);
		break;
	}
	case 23:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdNot lDestReg");
		int result = !GetProperty(a);
		SetProperty(a, result, false);
		break;
	}
	case 24:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdRand lDestReg");
		TRK_REG_0093C229(lowReg, "TRACK ERROR: kTrackCmdRand lMinReg");
		TRK_REG_0093C229(highReg, "TRACK ERROR: kTrackCmdRand lMaxReg");
		int low = GetProperty(lowReg);
		int high = GetProperty(highReg);
		int value = RZGetServiceBB1BD9A8_0093C229()->Random(high, low);
		SetProperty(a, value, false);
		break;
	}
	case 25:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdRand lDestReg");
		int value = GetProperty(a);
		if (value < 0)
			value = -value;
		SetProperty(a, value, false);
		break;
	}
	case 45:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdMax lDestReg");
		int limit = *(const int *)ip;
		ip += 4;
		int value = GetProperty(a);
		if (value > limit)
			SetProperty(a, limit, false);
		break;
	}
	case 46:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdMin lDestReg");
		int limit = *(const int *)ip;
		ip += 4;
		int value = GetProperty(a);
		if (value < limit)
			SetProperty(a, limit, false);
		break;
	}
	case 28:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdAssert lDestReg");
		if (GetProperty(a) == 0)
			Forward41();
		break;
	}
	case 27:
		Forward41();
		break;
	case 31:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdGetVar lMaxReg");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdGetVar lSrcReg");
		uint32_t id = GetProperty(b);
		uint32_t value = GetProperty(id);
		SetProperty(a, value, false);
		break;
	}
	case 32:
		ip = savedIp;
		break;
	case 33:
		savedIp = ip;
		break;
	case 34:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdCallback lRegId1");
		TRK_REG_0093C229(b, "TRACK ERROR: kTrackCmdCallback lRegId2");
		int av = GetProperty(a);
		int bv = GetProperty(b);
		RZGetServiceBB1BD9A8_0093C229()->Unknown27(av, bv);
		break;
	}
	case 68:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSmartSetList lSrcReg");
		uint32_t id = GetProperty(r);
		if (id)
			a8c->CreateInto(id, 0xDB1ACFB2, ab0.AsPPVoid());
		else
			ab0 = aac;
		if (!ab0)
			TRK_LOG_0093C229("Undefined Hit List");
		break;
	}
	case 69:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSeqGroupKill Src");
		uint32_t id = GetProperty(r);
		cI206077D2_0093C229 *object = 0;
		RZGetServiceBB1BD9A8_0093C229()->Method38(id, &object);
		if (object && object != Get206077D2_0093C229())
		{
			if (object->Forward43())
			{
				cITrack_0093C229 *track = 0;
				object->QueryInterface(0xBB1BE367, (void **)&track);
				cIPropertyStore_0093C229 *other = track->GetPropertyStore();
				if (!other->GetProperty(0xFF53DBF3))
					object->Forward42();
				else if (other->GetProperty(0xFF0AD592) && other->GetProperty(0xFF47F685) == 0xFF53DBF3)
				{
					ip = start;
					f44 = 2;
				}
				else
				{
					other->SetProperty(0xFFD1C82F, 0xC350, false);
					other->SetProperty(0xFF47F685, 0xFF53DBF3, false);
					other->SetProperty(0xFF0AD592, 1, false);
					ip = start;
					f44 = 2;
				}
			}
			else
				RZGetServiceBB1BD9A8_0093C229()->Method37(id, Get206077D2_0093C229());
		}
		else
			RZGetServiceBB1BD9A8_0093C229()->Method37(id, Get206077D2_0093C229());
		break;
	}
	case 70:
	case 71:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSeqGroupReturn lSrcReg");
		uint32_t id = GetProperty(r);
		if (id == 0)
		{
			TRK_LOG_0093C229("kTrackCmdSeqGroupKill: No group ID");
			break;
		}
		cI206077D2_0093C229 *object;
		RZGetServiceBB1BD9A8_0093C229()->Method38(id, &object);
		if (object && object != Get206077D2_0093C229())
		{
			if (object->Forward43())
				Forward42();
		}
		else
			RZGetServiceBB1BD9A8_0093C229()->Method37(id, Get206077D2_0093C229());
		break;
	}
	case 73:
	{
		TRK_REG_0093C229(src, "TRACK ERROR: kTrackCmdSeqGroupTrackId lSrcReg");
		int dest = CheckRegister_0093C229(*ip++);
		uint32_t id = GetProperty(src);
		if (id == 0)
		{
			TRK_LOG_0093C229("Illegal sequence group ID");
			break;
		}
		uint32_t state = 0;
		cI206077D2_0093C229 *object;
		if (RZGetServiceBB1BD9A8_0093C229()->Method38(id, &object) && object)
			state = object->GetPlayerState();
		SetProperty(dest, state, false);
		break;
	}
	case 35:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSmartAdd lSrcReg");
		uint32_t value = GetProperty(r);
		ab0->Add(value);
		break;
	}
	case 36:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSmartRemove lSrcReg");
		uint32_t value = GetProperty(r);
		ab0->Remove(value);
		break;
	}
	case 37:
		ab0->Clear();
		break;
	case 38:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdSmartSetCrit lSrcReg");
		uint32_t value = GetProperty(r);
		ab0->SetCriterion(value);
		break;
	}
	case 39:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSmartChoose Dest");
		if (!ab0)
		{
			TRK_LOG_0093C229("HitList is NULL");
			break;
		}
		if (!ab0->GetCount())
		{
			TRK_LOG_0093C229("Attempt to choose from empty hitlist");
			break;
		}
		uint32_t value = ab0->Choose();
		SetProperty(dest, value, false);
		break;
	}
	case 95:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdSmartIndex Dest");
		TRK_REG_0093C229(src, "TRACK ERROR: kTrackCmdSmartIndex Src");
		if (!ab0)
		{
			TRK_LOG_0093C229("HitList is NULL");
			break;
		}
		if (!ab0->GetCount())
		{
			TRK_LOG_0093C229("Attempt to index empty hitlist");
			break;
		}
		int index = GetProperty(src);
		if (index >= (int)ab0->GetCount())
			index = ab0->GetCount() - 1;
		uint32_t value;
		ab0->GetAt(index, &value);
		SetProperty(dest, value, false);
		break;
	}
	case 49:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdPrintReg lSrcReg");
		GetProperty(r);
		break;
	}
	case 50:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdPlayTrack Src");
		uint32_t id = GetProperty(r);
		if (id == 0)
		{
			TRK_LOG_0093C229("Attempt to playtrack 0");
			break;
		}
		SpawnChild_0093C229(id);
		break;
	}
	case 51:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdKillTrack Src");
		uint32_t id = GetProperty(r);
		if (id)
		{
			cRZSysServPtrGame<cIGZService106077D2_0093C229, 0x106077D2, 0x23CECBA0> service;
			service->Method32(SndStopIfId_0093C229, id, 0);
		}
		else
			Forward42();
		break;
	}
	case 90:
	{
		TRK_REG_0093C229(r, "TRACK ERROR: kTrackCmdKillTrack Src");
		uint32_t id = GetProperty(r);
		if (id == 0)
			break;
		cRZSysServPtrGame<cIGZService106077D2_0093C229, 0x106077D2, 0x23CECBA0> service;
		service->Method32(SndRestartIfId_0093C229, id, 0);
		break;
	}
	case 72:
	{
		TRK_REG_0093C229(dest, "TRACK ERROR: kTrackCmdKillTrack Dest");
		CheckRegister_0093C229(*ip++);
		TRK_REG_0093C229(parm, "TRACK ERROR: kTrackCmdKillTrack Parm");
		uint32_t object = GetProperty(0xFFB4335C);
		if (!object)
		{
			TRK_LOG_0093C229("App data request has no game object id\n");
			break;
		}
		uint32_t parameter = GetProperty(parm);
		uint32_t result;
		if (!RZGetServiceBB1BD9A8_0093C229()->Method32(object, parameter, &result))
		{
			TRK_LOG_0093C229("Illegal source parameter request");
			break;
		}
		SetProperty(dest, result, false);
		break;
	}
	case 89:
	{
		TRK_REG_0093C229(a, "TRACK ERROR: kTrackCmdKillTrack Dest");
		uint32_t av = GetProperty(a);
		CheckRegister_0093C229(*ip++);
		uint32_t object = GetProperty(0xFFB4335C);
		if (!object)
		{
			TRK_LOG_0093C229("App data request has no game object id\n");
			break;
		}
		TRK_REG_0093C229(c, "TRACK ERROR: kTrackCmdKillTrack Parm");
		uint32_t cv = GetProperty(c);
		cRZSysServPtrGame<cIGZService106077D2_0093C229, 0x106077D2, 0x23CECBA0> service;
		cRZAutoRefCount<cIGlobalCache_0093C229> cache;
		if (!service->GetCache(&cache.p))
			TRK_LOG_0093C229("Could not get global property cache");
		else if (!cache->Slot6(object, cv, av))
			TRK_LOG_0093C229("Could not set global property");
		break;
	}
	case 15:
	case 29:
	case 30:
	case 93:
	case 94:
		break;
	default:
		TRK_LOG_0093C229("Illegal Instruction");
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
