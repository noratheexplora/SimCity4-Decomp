// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable (vtable 0xA80884), members from +0x10.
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
#include <set>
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

class cISC4Simulator : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual class cICalendar *GetSimDate() = 0;         // +0x1C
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
extern cISC4Simulator *gSimulator;   // 0x00B43D5C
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

// ---- stand-in service interfaces (only the used slots)
class cIGZMessage2Std : public cRZMessage2Standard {};
class cISC4SimpleOccupant : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void *AsPropertyHolder() = 0;
	virtual int32_t GetType() = 0;                      // +0x1C
	virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0; virtual void S11() = 0;
	virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0; virtual void S15() = 0;
	virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual void S20() = 0; virtual void S21() = 0;
	virtual bool IsOccupantGroup(uint32_t group) = 0;   // +0x58
};
struct sBuf3
{
	int32_t a, b, c;
};
class cISC4BuildingOccS : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void *M4(sBuf3 *b) = 0;   // +0x10
};
class cISC4DeptBudget : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0;
	virtual float *GetFundingPercentage() = 0;          // +0x28
};
class cISC4BuildingDevelopmentSimulator : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0;
	virtual bool M14(void *x) = 0;   // +0x38
};
extern cISC4BuildingDevelopmentSimulator *gSvcB43D68;   // 0x00B43D68
class cISC4CivicBuildingSimulator : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual const unsigned char *GetConditionalBuildingStatus(int guid) = 0;   // +0x18
};
extern cISC4CivicBuildingSimulator *gCivicBuildingSimulator;       // 0x00B43DB4
// property-holder bool getter (0x005FD390)
bool __cdecl GetPropBool(void *holder, uint32_t id, bool *out);
// reference-counted pointer whose AsPPVoid is the shared out-of-line function at 0x004F20A0
template <class T> class cAutoRefX
{
public:
	cAutoRefX() : p(0) {}
	~cAutoRefX()
	{
		if (p)
			p->Release();
	}
	void **AsPPVoid();                       // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};
class cIMySimQ : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0;
	virtual uint32_t GetFlagsX() = 0;    // +0x38
};
class cISC4BudgetSimulator : public cIGZUnknown
{
public:
	virtual void B03() = 0;
	virtual void B04() = 0;
	virtual void B05() = 0;
	virtual int64_t GetTotalFunds() = 0;                     // +0x18
	virtual void B07() = 0;
	virtual void B08() = 0;
	virtual void B09() = 0;
	virtual void B10() = 0;
	virtual void B11() = 0;
	virtual void B12() = 0;
	virtual void B13() = 0;
	virtual int64_t GetTotalMonthlyExpense() = 0;            // +0x38
	virtual void B15() = 0;
	virtual int64_t GetTotalMonthlyIncome() = 0;             // +0x40
	virtual void B17() = 0;
	virtual void B18() = 0;
	virtual int64_t GetTaxIncome() = 0;                      // +0x4C
	virtual void B20() = 0;
	virtual void B21() = 0;
	virtual void B22() = 0;
	virtual void B23() = 0;
	virtual void B24() = 0;
	virtual void B25() = 0;
	virtual void B26() = 0;
	virtual void B27() = 0;
	virtual cISC4DeptBudget *GetDepartmentBudget(uint32_t id) = 0;   // +0x70
	virtual void B29() = 0;
	virtual void B30() = 0;
	virtual void B31() = 0;
	virtual void B32() = 0;
	virtual void B33() = 0;
	virtual void B34() = 0;
	virtual void B35() = 0;
	virtual float GetTaxRate(uint32_t group) = 0;            // +0x90
	virtual void B37() = 0;
	virtual void B38() = 0;
	virtual void B39() = 0;
	virtual void B40() = 0;
	virtual int64_t GetTotalBorrowed() = 0;                  // +0xA4
	virtual int64_t GetCurrentBorrowingLimit() = 0;          // +0xA8
	virtual void B43() = 0;
	virtual void B44() = 0;
	virtual int64_t GetTotalMonthlyBondPayments() = 0;       // +0xB4
};
extern cISC4BudgetSimulator *gBudgetSim;   // 0x00B43D64
class cISC4NeighborsSimulator : public cIGZUnknown
{
public:
	virtual void N03() = 0;
	virtual void N04() = 0;
	virtual void N05() = 0;
	virtual void N06() = 0;
	virtual void N07() = 0;
	virtual void N08() = 0;
	virtual void N09() = 0;
	virtual void N10() = 0;
	virtual void N11() = 0;
	virtual void N12() = 0;
	virtual void N13() = 0;
	virtual void N14() = 0;
	virtual void N15() = 0;
	virtual void N16() = 0;
	virtual void N17() = 0;
	virtual void N18() = 0;
	virtual void N19() = 0;
	virtual void N20() = 0;
	virtual void N21() = 0;
	virtual void N22() = 0;
	virtual void N23() = 0;
	virtual void N24() = 0;
	virtual void N25() = 0;
	virtual void N26() = 0;
	virtual void N27() = 0;
	virtual void N28() = 0;
	virtual void N29() = 0;
	virtual void N30() = 0;
	virtual void N31() = 0;
	virtual int64_t GetTotalMonthlyNeighborDealIncome() = 0;    // +0x80
	virtual int64_t GetTotalMonthlyNeighborDealExpense() = 0;   // +0x84
};
extern cISC4NeighborsSimulator *gSvcB43D8C;   // 0x00B43D8C

// raw red-black tree node/header (STLport _Rb_tree layout), for iteration the original inlined
struct sRbNode
{
	char color;
	sRbNode *parent, *left, *right;
	int32_t key, value;
};
struct sRbMap
{
	sRbNode *head;
	uint32_t count;
};
inline sRbNode *RbInc(sRbNode *x)
{
	if (x->right != 0)
	{
		x = x->right;
		while (x->left != 0)
			x = x->left;
	}
	else
	{
		sRbNode *y = x->parent;
		while (x == y->right)
		{
			x = y;
			y = y->parent;
		}
		if (x->right != y)
			x = y;
	}
	return x;
}
// temporary key reference whose pointer the compiler knows is unchanged (const member)
template <class T> class cAdvKeyRef
{
public:
	cAdvKeyRef(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cAdvKeyRef()
	{
		if (p)
			p->Release();
	}
	T *const p;
};
inline const cAdvRef<cISC4Advice> &AdvKey(const cAdvKeyRef<cISC4Advice> &k)
{
	return *(const cAdvRef<cISC4Advice> *)&k;
}
class cSimSubB : public cIGZUnknown
{
public:
	virtual void R03() = 0;
	virtual void R04() = 0;
	virtual void R05() = 0;
	virtual void R06() = 0;
	virtual void R07() = 0;
	virtual void R08() = 0;
	virtual void R09() = 0;
	virtual void R10() = 0;
	virtual void R11() = 0;
	virtual void R12() = 0;
	virtual void R13() = 0;
	virtual void R14() = 0;
	virtual void R15() = 0;
	virtual void R16() = 0;
	virtual void R17() = 0;
	virtual void R18() = 0;
	virtual void R19() = 0;
	virtual void R20() = 0;
	virtual void R21() = 0;
	virtual void R22() = 0;
	virtual void R23() = 0;
	virtual void R24() = 0;
	virtual void R25() = 0;
	virtual void R26() = 0;
	virtual void R27() = 0;
	virtual void R28() = 0;
	virtual void R29() = 0;
	virtual void R30() = 0;
	virtual void R31() = 0;
	virtual void R32() = 0;
	virtual void R33() = 0;
	virtual void R34() = 0;
	virtual void R35() = 0;
	virtual void R36() = 0;
	virtual void R37() = 0;
	virtual void R38() = 0;
	virtual void R39() = 0;
	virtual void R40() = 0;
	virtual void R41() = 0;
	virtual void R42() = 0;
	virtual void R43() = 0;
	virtual void R44() = 0;
	virtual void R45() = 0;
	virtual void R46() = 0;
	virtual void R47() = 0;
	virtual void R48() = 0;
	virtual void R49() = 0;
	virtual void R50() = 0;
	virtual void R51() = 0;
	virtual void R52() = 0;
	virtual void R53() = 0;
	virtual void R54() = 0;
	virtual void R55() = 0;
	virtual void R56() = 0;
	virtual void R57() = 0;
	virtual void R58() = 0;
	virtual void R59() = 0;
	virtual void R60() = 0;
	virtual void R61() = 0;
	virtual void R62() = 0;
	virtual void R63() = 0;
	virtual void R64() = 0;
	virtual void R65() = 0;
	virtual void R66() = 0;
	virtual void R67() = 0;
	virtual void Q68() = 0;   // +0x110
};
class cSimSubA : public cIGZUnknown
{
public:
	virtual void R03() = 0;
	virtual void R04() = 0;
	virtual void R05() = 0;
	virtual void R06() = 0;
	virtual void R07() = 0;
	virtual void R08() = 0;
	virtual void R09() = 0;
	virtual void R10() = 0;
	virtual void R11() = 0;
	virtual cSimSubB *M12(void *out) = 0;   // +0x30
};
class cSimMgrS : public cIGZUnknown
{
public:
	virtual void P03() = 0;
	virtual void P04() = 0;
	virtual void P05() = 0;
	virtual void P06() = 0;
	virtual void P07() = 0;
	virtual void P08() = 0;
	virtual void P09() = 0;
	virtual void P10() = 0;
	virtual void P11() = 0;
	virtual void P12() = 0;
	virtual void P13() = 0;
	virtual void P14() = 0;
	virtual void P15() = 0;
	virtual void P16() = 0;
	virtual void P17() = 0;
	virtual void P18() = 0;
	virtual void P19() = 0;
	virtual void P20() = 0;
	virtual void P21() = 0;
	virtual void P22() = 0;
	virtual void P23() = 0;
	virtual void P24() = 0;
	virtual void P25() = 0;
	virtual void P26() = 0;
	virtual void P27() = 0;
	virtual void P28() = 0;
	virtual void P29() = 0;
	virtual void P30() = 0;
	virtual void P31() = 0;
	virtual void P32() = 0;
	virtual void P33() = 0;
	virtual void P34() = 0;
	virtual void P35() = 0;
	virtual void P36() = 0;
	virtual void P37() = 0;
	virtual void P38() = 0;
	virtual void P39() = 0;
	virtual void P40() = 0;
	virtual void P41() = 0;
	virtual void P42() = 0;
	virtual void P43() = 0;
	virtual void P44() = 0;
	virtual void P45() = 0;
	virtual void P46() = 0;
	virtual void P47() = 0;
	virtual void P48() = 0;
	virtual void P49() = 0;
	virtual void P50() = 0;
	virtual void P51() = 0;
	virtual void P52() = 0;
	virtual void P53() = 0;
	virtual void P54() = 0;
	virtual void P55() = 0;
	virtual void P56() = 0;
	virtual void P57() = 0;
	virtual void P58() = 0;
	virtual void P59() = 0;
	virtual void P60() = 0;
	virtual void P61() = 0;
	virtual void P62() = 0;
	virtual void P63() = 0;
	virtual void P64() = 0;
	virtual void P65() = 0;
	virtual void P66() = 0;
	virtual void P67() = 0;
	virtual void P68() = 0;
	virtual void P69() = 0;
	virtual void P70() = 0;
	virtual cSimSubA *P71() = 0;   // +0x11C
};
extern cSimMgrS *gSimMgrS;   // 0x00B43CEC
class cSimSubC : public cIGZUnknown
{
public:
	virtual void T03() = 0;
	virtual void T04() = 0;
	virtual void T05() = 0;
	virtual void T06() = 0;
	virtual void T07() = 0;
	virtual void T08() = 0;
	virtual void T09() = 0;
	virtual void T10() = 0;
	virtual void T11() = 0;
	virtual void T12() = 0;
	virtual void T13() = 0;
	virtual void T14() = 0;
	virtual void T15() = 0;
	virtual void T16() = 0;
	virtual void T17() = 0;
	virtual void T18() = 0;
	virtual void T19() = 0;
	virtual void T20() = 0;
	virtual void T21() = 0;
	virtual void T22() = 0;
	virtual void T23() = 0;
	virtual void T24() = 0;
	virtual void T25() = 0;
	virtual void T26() = 0;
	virtual void T27() = 0;
	virtual void T28() = 0;
	virtual void T29() = 0;
	virtual void T30() = 0;
	virtual void T31() = 0;
	virtual void T32() = 0;
	virtual void T33() = 0;
	virtual void T34() = 0;
	virtual void T35() = 0;
	virtual void T36() = 0;
	virtual void T37() = 0;
	virtual void M38(int32_t v) = 0;   // +0x98
};
class cSvcB43C94 : public cIGZUnknown
{
public:
	virtual void U03() = 0;
	virtual void U04() = 0;
	virtual void U05() = 0;
	virtual void U06() = 0;
	virtual void U07() = 0;
	virtual void U08() = 0;
	virtual void U09() = 0;
	virtual void U10() = 0;
	virtual void U11() = 0;
	virtual void U12() = 0;
	virtual void U13() = 0;
	virtual void U14() = 0;
	virtual void U15() = 0;
	virtual void U16() = 0;
	virtual void U17() = 0;
	virtual void U18() = 0;
	virtual void U19() = 0;
	virtual void U20() = 0;
	virtual void U21() = 0;
	virtual void U22() = 0;
	virtual void U23() = 0;
	virtual void U24() = 0;
	virtual void U25() = 0;
	virtual void U26() = 0;
	virtual void U27() = 0;
	virtual void U28() = 0;
	virtual void U29() = 0;
	virtual void U30() = 0;
	virtual void U31() = 0;
	virtual void U32() = 0;
	virtual void U33() = 0;
	virtual void U34() = 0;
	virtual void U35() = 0;
	virtual cSimSubC *M36() = 0;   // +0x90
};
extern cSvcB43C94 *gSvcB43C94;   // 0x00B43C94
class cSvcB43CDC : public cIGZUnknown
{
public:
	virtual void V03() = 0;
	virtual void V04() = 0;
	virtual void V05() = 0;
	virtual void V06() = 0;
	virtual void M07(void (__cdecl *fn)(), void *arg) = 0;   // +0x1C
};
extern cSvcB43CDC *gSvcB43CDC;   // 0x00B43CDC
void __cdecl UtilNDCallback();   // 0x00421880
class cSimMgrS2 : public cIGZUnknown
{
public:
	virtual void W03() = 0;
	virtual void W04() = 0;
	virtual void W05() = 0;
	virtual void W06() = 0;
	virtual void W07() = 0;
	virtual void W08() = 0;
	virtual void W09() = 0;
	virtual void W10() = 0;
	virtual void W11() = 0;
	virtual void W12() = 0;
	virtual void W13() = 0;
	virtual void W14() = 0;
	virtual void W15() = 0;
	virtual void W16() = 0;
	virtual void W17() = 0;
	virtual void W18() = 0;
	virtual void W19() = 0;
	virtual void W20() = 0;
	virtual void W21() = 0;
	virtual void W22() = 0;
	virtual void W23() = 0;
	virtual void W24() = 0;
	virtual void W25() = 0;
	virtual void W26() = 0;
	virtual void W27() = 0;
	virtual void W28() = 0;
	virtual void W29() = 0;
	virtual void W30() = 0;
	virtual void W31() = 0;
	virtual void W32() = 0;
	virtual void W33() = 0;
	virtual void W34() = 0;
	virtual void W35() = 0;
	virtual void W36() = 0;
	virtual void W37() = 0;
	virtual void W38() = 0;
	virtual void W39() = 0;
	virtual void W40() = 0;
	virtual void W41() = 0;
	virtual void W42() = 0;
	virtual void W43() = 0;
	virtual void W44() = 0;
	virtual void W45() = 0;
	virtual void W46() = 0;
	virtual void W47() = 0;
	virtual void W48() = 0;
	virtual void W49() = 0;
	virtual void W50() = 0;
	virtual void W51() = 0;
	virtual void W52() = 0;
	virtual void W53() = 0;
	virtual void W54() = 0;
	virtual void W55() = 0;
	virtual void W56() = 0;
	virtual void W57() = 0;
	virtual void W58() = 0;
	virtual void W59() = 0;
	virtual void W60() = 0;
	virtual void W61() = 0;
	virtual void W62() = 0;
	virtual void W63() = 0;
	virtual void W64() = 0;
	virtual void W65() = 0;
	virtual void W66() = 0;
	virtual void W67() = 0;
	virtual void W68() = 0;
	virtual void W69() = 0;
	virtual void W70() = 0;
	virtual void W71() = 0;
	virtual void W72() = 0;
	virtual void W73() = 0;
	virtual void W74() = 0;
	virtual void W75() = 0;
	virtual void W76() = 0;
	virtual void W77() = 0;
	virtual void W78() = 0;
	virtual void W79() = 0;
	virtual void W80() = 0;
	virtual void *M81(int32_t v) = 0;   // +0x144
};
extern cSimMgrS2 *gSimMgrS2;   // 0x00B43CEC

// ---- cSC4AdvisorUtility (vtable 0xA83B8C); member +0xC0 (bool)
class cSC4AdvisorUtility : public cSC4AdvisorBase
{
public:
	cSC4AdvisorUtility() : mC0(false) {}       // inline in the factory (0x00420DD0)
	virtual ~cSC4AdvisorUtility() {}           // scalar deleting destructor at 0x00420E20

	virtual bool Init(int32_t id);             // 0x004229C0
	virtual bool Shutdown();                   // 0x00422AA0
	virtual uint32_t GetGZCLSID();             // 0x00420D30
	virtual bool DoMessage(cIGZMessage2 *message);   // 0x00422770
	virtual void simulate_day_events();        // 0x00422B40
	virtual void update_variables();           // 0x004220A0

	void update_power_variables();             // 0x00421030 (inferred name)
	void update_neighbor_variables();          // 0x00421AB0 (inferred name)

protected:
	bool mC0;                                  // +0xC0
};

// created by class 0x6A26D049; only the used slot
class cISC4AdviceSubject : public cIGZUnknown    // iid 0x6A26D050
{
public:
	virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0; virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c(cIGZUnknown *subject) = 0;   // +0x1c
};

#pragma code_seg(".text$00422770")
bool cSC4AdvisorUtility::DoMessage(cIGZMessage2 *message)
{
	cRZMessage2Standard *standardMessage = reinterpret_cast<cRZMessage2Standard *>(message);
	cAdvSysI *advisorSystem = gAdvisorSys;
	switch (standardMessage->GetType())
	{
	case 0xCA358F85:
		advisorSystem->SetGlobalValue("g_power_strike", 1.0);
		gAdvisorSys->PushEvent(0xEA31A30A, 0);
		break;
	case 0x99EF1142:
	case 0x99EF1143:
	{
		cISC4SimpleOccupant *occupant = static_cast<cISC4SimpleOccupant *>(standardMessage->GetVoid1());
		if (occupant->GetType() == 0x278128A0 || occupant->GetType() == 0xC772BF98)
		{
			if (mBC == 0)
				PostAdvisorMessage(0, 0);
			mBC |= 3;
		}
		cSC4AdvisorBase::DoMessage(message);
		break;
	}
	case 0xCA358F9C:
		advisorSystem->SetGlobalValue("g_power_strike", 0.0);
		gAdvisorSys->PushEvent(0x2A31A30F, 0);
		break;
	case 0xEA418D8F:
	{
		if (mBC == 0)
			PostAdvisorMessage(0, 0);
		mBC |= 4;
		int32_t eventId;
		switch (standardMessage->GetData1())
		{
		case 3: eventId = 0x3A383059; break;
		case 4: eventId = 0x0A383053; break;
		case 5: eventId = 0xAA383052; break;
		case 6: eventId = 0x4A383049; break;
		default: return true;
		}
		cRZAutoRefCount<cISC4AdviceSubject> subject;
		GZCOM()->GetClassObject(0x6A26D049, 0x6A26D050, subject.AsPPVoid());
		subject->vfn_0x1c(standardMessage->GetIGZUnknown());
		PushEvent(eventId, subject);
		break;
	}
	case 0xCA8F3DB6:
		if (mBC & 3)
			update_power_variables();
		if (mBC & 4)
			update_neighbor_variables();
		cSC4AdvisorBase::DoMessage(message);
		break;
	default:
		return cSC4AdvisorBase::DoMessage(message);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
