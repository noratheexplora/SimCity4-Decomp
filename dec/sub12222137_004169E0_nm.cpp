#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cIGZString &CopyAssign(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


class cIGZIStream;
class cIGZOStream;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey
{
	int32_t a, b, c;
	sTextKey() : a(0), b(0), c(0) {}
};

class cTextRefBase : public cRZString
{
public:
	cTextRefBase();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey(sTextKey *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef : public cTextRefBase
{
public:
	cTextRef() {}
	cTextRef(const char *s);     // 0x00417A30
	virtual cIGZString &operator=(const cIGZString &other) { return CopyAssign(other); }
};

extern const char *gTitleKey;    // 0x00B07C68
extern const char *gMessageKey;  // 0x00B07C64

class cISC4AdviceSubject;
// interface cISC4Advice (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone(cISC4Advice **out) = 0;
	virtual int32_t GetMood() = 0;
	virtual int32_t GetPriority() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString *GetTriggerString() = 0;
	virtual int32_t GetGUID() = 0;
	virtual int32_t GetAdvisorID() = 0;
	virtual int32_t SetAdvisorID(int32_t id) = 0;
	virtual int32_t GetSessionID() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;
	virtual bool CheckFlags(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays() = 0;
	virtual int32_t GetTimeOutInDays() = 0;
	virtual cIGZString *GetTextTitle() = 0;
	virtual int32_t GetTextTitleGUID() = 0;
	virtual cIGZString *GetTextMessage() = 0;
	virtual int32_t GetTextMessageGUID() = 0;
	virtual bool DoLink(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged() = 0;
	virtual bool SetEventSubject(cISC4AdviceSubject *subject) = 0;
	virtual cISC4AdviceSubject *GetEventSubject() = 0;
	virtual int32_t GetEventID() = 0;
	virtual int32_t GetCommandID() = 0;
	virtual bool UpdateText() = 0;
};


// ---- cSC4Advisor (Mac: cSC4Advisor, 0x40D380-0x411000) and its derived class
// cSC4AdvisorBase (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor (0xA811B0), +0xC cIGZSerializable
// (0xA81194), +0x10 cIGZMessageTarget (0xA81184), members from +0x14.
#include <map>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T> class cAdvRef
{
public:
	cAdvRef() : p(0) {}
	cAdvRef(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef(const cAdvRef &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef()
	{
		if (p)
			p->Release();
	}
	cAdvRef &operator=(const cAdvRef &o)
	{
		if (&o != this)
		{
			T *q = o.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};

class cIGZMessage2;
class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *msg) = 0;
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad_0x4[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);                // +0x40
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard *msg, cIGZMessageTarget *target) = 0;
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC
void __cdecl WriteObjectRef(cIGZOStream *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI;
class cISC4Advisor : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef *GetName() const = 0;
	virtual void SetName(const cIGZString &name) = 0;
	virtual cTextRef *GetPersonalName() const = 0;
	virtual void SetPersonalName(const cIGZString &name) = 0;
	virtual void *GetCurrentAdvices() const = 0;
	virtual void *GetCurrentAdvices() = 0;
	virtual cISC4Advice *GetAdviceByGUID(int32_t guid) = 0;
	virtual cISC4Advice *GetAdviceBySessionID(int32_t sessionID) const = 0;
	virtual bool Simulate(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount(bool gender) = 0;
	virtual bool SetHeadAnim(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID(int32_t index) = 0;
	virtual bool PushEvent(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger(uint32_t commandID) = 0;
	virtual bool RetireAdvice(cISC4Advice *advice) = 0;

	bool InitBase(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor::Init, for calls)
	bool ShutdownBase();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry
{
	cAdvRef<cISC4Advice> advice;
	int32_t f4, f8, fc;
};

class cDateService : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual class cICalendar *GetCalendar() = 0;         // +0x1C
};
class cICalendar : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0;
	virtual int32_t GetDay() = 0;                   // +0x68
};
extern cDateService *gDateService;   // 0x00B43D5C
class cISC4AdviceSubjectX;
class cAdvSysI : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor(cISC4Advisor *a) = 0;
	virtual bool RemoveAdvisor(int32_t id) = 0;
	virtual cISC4Advisor *GetAdvisor(int32_t id) = 0;
	virtual void *GetAdvisors() = 0;
	virtual intptr_t GetRandom() = 0;
	virtual void *GetScriptingContext() = 0;
	virtual bool DoLink(const cIGZString &s) = 0;
	virtual bool SetGlobalValue(const char *name, double value) = 0;                      // +0x34
	virtual bool SetGlobalValue(const char *name, cIGZString *value) = 0;
	virtual bool SetLocalValue(const char *name, double value, void *subject) = 0;
	virtual bool PushEvent(int32_t evt, void *subject) = 0;
	virtual bool SubscribeToEvent(int32_t evt, cISC4Advisor *advisor) = 0;
	virtual bool UnsubscribeFromEvent(int32_t evt, cISC4Advisor *advisor) = 0;   // +0x44
};
extern cAdvSysI *gAdvisorSys;   // 0x00B207C0

struct cAdviceLess
{
	bool operator()(const cAdvRef<cISC4Advice> &a, const cAdvRef<cISC4Advice> &b) const;   // 0x0040D990
};

class cSC4Advisor : public cRZUnknown, public cISC4Advisor, public cIGZSerializable, public cIGZMessageTarget
{
public:
	cSC4Advisor();                           // 0x0040FEA0
	virtual ~cSC4Advisor();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef *GetName() const;
	virtual void SetName(const cIGZString &name);
	virtual cTextRef *GetPersonalName() const;
	virtual void SetPersonalName(const cIGZString &name);
	virtual void *GetCurrentAdvices() const;
	virtual void *GetCurrentAdvices();
	virtual cISC4Advice *GetAdviceByGUID(int32_t guid);
	virtual cISC4Advice *GetAdviceBySessionID(int32_t sessionID) const;
	virtual bool Simulate(int32_t mode);
	virtual int32_t GetHeadAnimCount(bool gender);
	virtual bool SetHeadAnim(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID(int32_t index);
	virtual bool PushEvent(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger(uint32_t commandID);
	virtual bool RetireAdvice(cISC4Advice *advice);

	virtual bool Write(cIGZOStream &out);
	virtual bool Read(cIGZIStream &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2 *msg);

	virtual void simulate_day();             // Mac names
	virtual void simulate_day_events();
	virtual void simulate_month();

	void PostAdvisorMessage(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation(sAdviceEntry *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation(sAdviceEntry *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase();                  // 0x0040F460 (non-virtual alias of simulate_day, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef mName;                           // +0x18
	cTextRef mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::map<uint32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess> mPending;   // +0x78
	std::vector<sAdviceEntry> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};



// (stand-in for the cISC4Advisor sub-object, to call cSC4Advisor's secondary-vtable
// functions with the adjusted this pointer, as the original's qualified calls do)
struct sAdvisorIface
{
	bool InitBase(int32_t id);               // 0x00410100
	bool ShutdownBase();                     // 0x0040ED30
};

// the derived advisor class (Mac name: cSC4AdvisorBase; vtable 0xA812CC)
class cSC4AdvisorBase : public cSC4Advisor
{
public:
	cSC4AdvisorBase();                       // 0x0040FFF0
	virtual ~cSC4AdvisorBase();              // 0x0040FCC0

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool DoMessage(cIGZMessage2 *msg);
	virtual void simulate_day();
	virtual void simulate_month();
	virtual void update_variables();

protected:
	bool mB8;                                 // +0xB8
	bool mB9;                                 // +0xB9
	int32_t mBC;                              // +0xBC
};

class cISC4SimpleOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual uint32_t GetType() = 0;                     // +0x1C
};
// interface 0x6A26D050 of the advice subject (clsid 0x6A26D049); names inferred from the arguments
class cISC4AdviceSubject : public cIGZUnknown
{
public:
	virtual void SetLocation(float x, float z) = 0;     // +0x0C
	virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void SetObject(cIGZUnknown *object) = 0;    // +0x1C
};
class cISC4DisasterManagerBase : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0;
	virtual uint32_t GetDisasterType() = 0;             // +0x14 (name inferred)
};
class cISC4DisasterInstance : public cIGZUnknown        // 0x22223BA4
{
public:
	virtual void vfn_0x0C() = 0;
	virtual cISC4DisasterManagerBase *GetManager() const = 0;   // +0x10
};
class cISC4DisasterInstanceFire : public cIGZUnknown    // 0x49B43F58
{
public:
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0;
	virtual int32_t GetCause() = 0;                     // +0x38 (name inferred)
};
struct sDisasterReport
{
	uint32_t damagedBuildings;
	int32_t pad_0x04;
	int64_t damageCost;
	char pad_0x10[0x4c];
	float fireEffectiveness;                            // +0x5C
	float policeEffectiveness;                          // +0x60
};
class cISC4DisasterLayer : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0; virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0;
	virtual sDisasterReport *GetReport() = 0;           // +0x48 (name inferred)
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11C();
	virtual cISC4DisasterLayer *GetDisasterLayer();   // +0x120
};
extern cISC4City *gCity;                                // 0x00B43CEC
uint32_t CombineGuids_004177B0(uint32_t a, uint32_t b);

class cSC4AdvisorSafety : public cSC4AdvisorBase
{
public:
	virtual bool DoMessage(cIGZMessage2 *msg);
	void update_occupant_variables();                   // 0x00416030
private:
	bool mC0;
	bool mFireReported;                                 // +0xC1
	bool mRiotReported;                                 // +0xC2
	bool mDisasterSeen;                                 // +0xC3
};

#pragma code_seg(".text$004169E0")
bool cSC4AdvisorSafety::DoMessage(cIGZMessage2 *msg2)
{
	cRZMessage2Standard *msg = reinterpret_cast<cRZMessage2Standard *>(msg2);
	cAdvSysI *system = gAdvisorSys;
	// Case order is inferred: the original expands AsPPVoid only in the fire and police strike cases, which it does
	// when these two come first. The compiler lays the cases out by value, so the listing does not show the order.
	switch (msg->GetType())
	{
	case 0x68F54CE1:
	{
		system->SetGlobalValue("g_fire_strike", 1.0);
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
		subject->SetObject(msg->GetIGZUnknown());
		system->PushEvent(0x0A31A314, subject);
		return true;
	}
	case 0x68F54CE2:
		system->SetGlobalValue("g_fire_strike", 0.0);
		system->PushEvent(0x6A31A319, 0);
		return true;
	case 0xA8DAF511:
	{
		system->SetGlobalValue("g_police_strike", 1.0);
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
		subject->SetObject(msg->GetIGZUnknown());
		system->PushEvent(0x6A31A2FE, subject);
		return true;
	}
	case 0xA8DAF512:
		system->SetGlobalValue("g_police_strike", 0.0);
		system->PushEvent(0x8A31A303, 0);
		return true;
	case 0x69247DC4:
		system->SetGlobalValue("g_transit_strike", 1.0);
		system->PushEvent(0x69247DC4, 0);
		return true;
	case 0x69247DC5:
		system->SetGlobalValue("g_transit_strike", 0.0);
		system->PushEvent(0x69247DC5, 0);
		return true;
	case 0x077ACCD2:
	{
		int32_t onStrike = msg->GetData2() != 0;
		system->SetGlobalValue("g_health_strike", onStrike);
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		if (onStrike)
		{
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			subject->SetObject(msg->GetIGZUnknown());
		}
		system->PushEvent(onStrike ? 0xAA60FACA : 0x2A60FACF, subject);
		return true;
	}
	case 0x077ACCD0:
	{
		int32_t onStrike = msg->GetData2() != 0;
		system->SetGlobalValue("g_school_strike", onStrike);
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		if (onStrike)
		{
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			subject->SetObject(msg->GetIGZUnknown());
		}
		system->PushEvent(onStrike ? 0xEA60FABF : 0x2A60FAC7, subject);
		return true;
	}
	case 0xCA1B1E64:
	{
		cRZAutoRefCount<cIGZUnknown> object(msg->GetIGZUnknown());
		cRZAutoRefCount<cISC4DisasterInstance> disaster;
		if (object && object->QueryInterface(0x22223BA4, (void **)&disaster.p))
		{
			system->SetGlobalValue("g_disasters_in_progress", 1.0);
			cRZAutoRefCount<cISC4AdviceSubject> subject;
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			uint32_t disasterType = disaster->GetManager()->GetDisasterType();
			uint32_t event = CombineGuids_004177B0(0xCA1B1E64, disasterType);
			subject->SetLocation((float)msg->GetData2(), (float)msg->GetData3());
			bool isFire = disasterType == 0x621CDA33;
			system->SetGlobalValue("g_disasters_fire_started", isFire ? 1.0f : 0.0f);
			system->SetGlobalValue("g_disasters_fire_ended", 0.0);
			if (isFire)
			{
				mFireReported = true;
				cRZAutoRefCount<cISC4DisasterInstanceFire> fire;
				disaster->QueryInterface(0x49B43F58, fire.AsPPVoid());
				system->SetGlobalValue("g_disasters_fire_cause_arson", 0.0);
				system->SetGlobalValue("g_disasters_fire_cause_effects", 0.0);
				system->SetGlobalValue("g_disasters_fire_cause_flammability", 0.0);
				switch (fire->GetCause())
				{
				case 1:
					mDisasterSeen = true;
					break;
				case 2:
					system->SetGlobalValue("g_disasters_fire_cause_arson", 1.0);
					break;
				case 3:
					mDisasterSeen = true;
					break;
				case 4:
					system->SetGlobalValue("g_disasters_fire_cause_effects", 1.0);
					mDisasterSeen = true;
					break;
				case 5:
					system->SetGlobalValue("g_disasters_fire_cause_flammability", 1.0);
					break;
				}
			}
			bool isRiot = disasterType == 0xCA380B06;
			if (isRiot)
				mRiotReported = true;
			system->SetGlobalValue("g_disasters_riot_started", isRiot ? 1.0f : 0.0f);
			system->SetGlobalValue("g_disasters_riot_ended", 0.0);
			if (!mDisasterSeen && !isFire && !isRiot && disasterType != 0x4A1332E8)
				mDisasterSeen = true;
			if (!mDisasterSeen)
				system->PushEvent(event, subject);
			else
				system->PushEvent(CombineGuids_004177B0(0xCC3298DC, disasterType), subject);
		}
		if (!mDisasterSeen)
			system->PushEvent(0xCA3C0412, 0);
		return true;
	}
	case 0xAA1B2002:
	{
		// read again here: the original loads the global a second time in this case
		cAdvSysI *system = gAdvisorSys;
		sDisasterReport *report = gCity->GetDisasterLayer()->GetReport();
		if (report)
		{
			double damagedBuildings = report->damagedBuildings;   // read before the first call, kept in its own slot
			system->SetGlobalValue("g_disasters_in_progress", 0.0);
			system->SetGlobalValue("g_disasters_damage_building_count", damagedBuildings);
			system->SetGlobalValue("g_disasters_damage_cost", (double)report->damageCost);
			system->SetGlobalValue("g_disasters_police_dispatch_effectiveness", report->policeEffectiveness * 100.0f);
			system->SetGlobalValue("g_disasters_fire_dispatch_effectiveness", report->fireEffectiveness * 100.0f);
			if (mFireReported)
			{
				system->SetGlobalValue("g_disasters_fire_ended", 1.0);
				system->SetGlobalValue("g_disasters_fire_started", 0.0);
			}
			if (mRiotReported)
			{
				system->SetGlobalValue("g_disasters_riot_ended", 1.0);
				system->SetGlobalValue("g_disasters_riot_started", 0.0);
			}
			mFireReported = false;
			mRiotReported = false;
		}
		system->PushEvent(0xAA31A2F7, 0);
		mDisasterSeen = false;
		return true;
	}
	case 0x2A614891:
	{
		cIGZUnknown *object = msg->GetIGZUnknown();
		if (object)
		{
			cRZAutoRefCount<cISC4AdviceSubject> subject;
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			system->SetGlobalValue("g_jailbreak", 1.0);
			subject->SetObject(object);
			system->PushEvent(0xCA616650, subject);
		}
		return true;
	}
	case 0x2A614892:
	{
		cIGZUnknown *object = msg->GetIGZUnknown();
		if (object)
		{
			cRZAutoRefCount<cISC4AdviceSubject> subject;
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			system->SetGlobalValue("g_jailbreak", 0.0);
			subject->SetObject(object);
			system->PushEvent(0x6A61665A, subject);
		}
		return true;
	}
	case 0xAA552F77:
	{
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
		subject->SetObject(msg->GetIGZUnknown());
		system->PushEvent(0xAA552F77, subject);
		return true;
	}
	case 0xAA667CE2:
	{
		cIGZUnknown *object = msg->GetIGZUnknown();
		if (object)
		{
			cRZAutoRefCount<cISC4AdviceSubject> subject;
			GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
			subject->SetObject(object);
			system->PushEvent(0x2A667FC3, subject);
		}
		return true;
	}
	case 0xEA1F0DCD:
	{
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
		subject->SetLocation((float)msg->GetData1(), (float)msg->GetData2());
		if (!mDisasterSeen)
			system->PushEvent(0x4A31CF15, subject);
		return true;
	}
	case 0x99EF1142:
	case 0x99EF1143:
		if (static_cast<cISC4SimpleOccupant *>(msg->GetVoid1())->GetType() == 0x278128A0)
		{
			if (mBC == 0)
				PostAdvisorMessage(0, 0);
			mBC |= 1;
		}
		cSC4AdvisorBase::DoMessage(msg2);
		return true;
	case 0xCA8F3DB6:
		if (mBC & 1)
			update_occupant_variables();
		mBC = 0;
		cSC4AdvisorBase::DoMessage(msg2);
		return true;
	case 0xCA8DCDB4:
	{
		uint32_t kind = msg->GetData1();
		uint32_t count = msg->GetData2();
		if (msg->GetIGZUnknown())
		{
			switch (kind)
			{
			case 0:
				if (count > 2)
					system->PushEvent(0xCA3FCEFA, 0);
				break;
			case 1:
				if (count > 2)
					system->PushEvent(0xCA3FCEF4, 0);
				break;
			}
		}
		return true;
	}
	}
	return cSC4AdvisorBase::DoMessage(msg2);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004169E0
