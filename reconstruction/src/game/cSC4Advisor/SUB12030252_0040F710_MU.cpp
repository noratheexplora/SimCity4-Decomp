// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice_0040F710 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_0040F710 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_0040F710, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_0040F710 (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	cIGZString &CopyAssign_0040F710(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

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


class cIGZIStream_0040F710;
class cIGZOStream_0040F710;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_0040F710 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_0040F710(int8_t value) = 0;
	virtual bool SetUint8_0040F710(uint8_t value) = 0;
	virtual bool SetSint16_0040F710(int16_t value) = 0;
	virtual bool SetUint16_0040F710(uint16_t value) = 0;
	virtual bool SetSint32_0040F710(int32_t value) = 0;
	virtual bool SetUint32_0040F710(uint32_t value) = 0;
	virtual bool SetSint64_0040F710(int64_t value) = 0;
	virtual bool SetUint64_0040F710(uint64_t value) = 0;
	virtual bool SetFloat32_0040F710(float value) = 0;
	virtual bool SetFloat64_0040F710(double value) = 0;
	virtual bool SetRZCharStr_0040F710(const char *str) = 0;
	virtual bool SetGZStr_0040F710(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_0040F710(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_0040F710(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_0040F710 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_0040F710(int8_t &v) = 0;
	virtual bool GetUint8_0040F710(uint8_t &v) = 0;
	virtual bool GetSint16_0040F710(int16_t &v) = 0;
	virtual bool GetUint16_0040F710(uint16_t &v) = 0;
	virtual bool GetSint32_0040F710(int32_t &v) = 0;
	virtual bool GetUint32_0040F710(uint32_t &v) = 0;
	virtual bool GetSint64_0040F710(int64_t &v) = 0;
	virtual bool GetUint64_0040F710(uint64_t &v) = 0;
	virtual bool GetFloat32_0040F710(float &v) = 0;
	virtual bool GetFloat64_0040F710(double &v) = 0;
	virtual bool GetRZCharStr_0040F710(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_0040F710(cIGZString &s) = 0;
	virtual bool GetGZSerializable_0040F710(cIGZUnknown &s) = 0;
	virtual bool GetVoid_0040F710(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_0040F710 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_0040F710 &out) = 0;
	virtual bool Read(cIGZIStream_0040F710 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_0040F710
{
	int32_t a, b, c;
	sTextKey_0040F710() : a(0), b(0), c(0) {}
};

class cTextRefBase_0040F710 : public cRZString
{
public:
	cTextRefBase_0040F710();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase_0040F710(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey_0040F710(sTextKey_0040F710 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef_0040F710 : public cTextRefBase_0040F710
{
public:
	cTextRef_0040F710() {}
	cTextRef_0040F710(const char *s);     // 0x00417A30
	virtual cIGZString &operator=(const cIGZString &other) { return CopyAssign_0040F710(other); }
};

extern const char *gTitleKey_0040F710;    // 0x00B07C68
extern const char *gMessageKey_0040F710;  // 0x00B07C64

class cISC4AdviceSubject_0040F710;
// interface cISC4Advice_0040F710 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_0040F710 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone_0040F710(cISC4Advice_0040F710 **out) = 0;
	virtual int32_t GetMood_0040F710() = 0;
	virtual int32_t GetPriority_0040F710() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString *GetTriggerString_0040F710() = 0;
	virtual int32_t GetGUID_0040F710() = 0;
	virtual int32_t GetAdvisorID_0040F710() = 0;
	virtual int32_t SetAdvisorID_0040F710(int32_t id) = 0;
	virtual int32_t GetSessionID_0040F710() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;
	virtual bool CheckFlags(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays_0040F710() = 0;
	virtual int32_t GetTimeOutInDays() = 0;
	virtual cIGZString *GetTextTitle_0040F710() = 0;
	virtual int32_t GetTextTitleGUID_0040F710() = 0;
	virtual cIGZString *GetTextMessage_0040F710() = 0;
	virtual int32_t GetTextMessageGUID_0040F710() = 0;
	virtual bool DoLink_0040F710(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged_0040F710() = 0;
	virtual bool SetEventSubject(cISC4AdviceSubject_0040F710 *subject) = 0;
	virtual cISC4AdviceSubject_0040F710 *GetEventSubject_0040F710() = 0;
	virtual int32_t GetEventID_0040F710() = 0;
	virtual int32_t GetCommandID() = 0;
	virtual bool UpdateText_0040F710() = 0;
};


// ---- cSC4Advisor_0040F710 (Mac: cSC4Advisor_0040F710, 0x40D380-0x411000) and its derived class
// cSC4AdvisorBase (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor_0040F710 (0xA811B0), +0xC cIGZSerializable_0040F710
// (0xA81194), +0x10 cIGZMessageTarget_0040F710 (0xA81184), members from +0x14.
#include <map>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T> class cAdvRef_0040F710
{
public:
	cAdvRef_0040F710() : p(0) {}
	cAdvRef_0040F710(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef_0040F710(const cAdvRef_0040F710 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef_0040F710()
	{
		if (p)
			p->Release();
	}
	cAdvRef_0040F710 &operator=(const cAdvRef_0040F710 &o)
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

class cIGZMessage2_0040F710;
class cIGZMessageTarget_0040F710 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0040F710 *msg) = 0;
};

class cRZMessage2Standard_0040F710 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0040F710();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_0040F710() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq_0040F710(const cRZMessage2Standard_0040F710 &other) const;
	virtual bool OpLess_0040F710(const cRZMessage2Standard_0040F710 &other) const;
	virtual bool GetHasData1_0040F710() const;
	virtual uint32_t GetData1_0040F710() const;
	virtual void *GetVoid1_0040F710() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1_0040F710(void *data);
	virtual bool GetHasData2_0040F710() const;
	virtual uint32_t GetData2_0040F710() const;
	virtual void *GetVoid2_0040F710() const;
	virtual void SetData2_0040F710(uint32_t data);                // +0x40
	virtual void SetVoid2_0040F710(void *data);
	virtual bool GetHasData3_0040F710() const;
	virtual uint32_t GetData3_0040F710() const;
	virtual void *GetVoid3_0040F710() const;
	virtual void SetData3_0040F710(uint32_t data);
	virtual void SetVoid3_0040F710(void *data);
	virtual bool GetHasData4_0040F710() const;
	virtual uint32_t GetData4_0040F710() const;
	virtual void *GetVoid4_0040F710() const;
	virtual void SetData4_0040F710(uint32_t data);
	virtual void SetVoid4_0040F710(void *data);
	virtual bool GetHasString_0040F710() const;
	virtual bool GetString_0040F710(uint32_t iid, void **outPtr);
	virtual void SetString_0040F710(cIGZString *str);
	virtual bool GetHasIGZUnknown_0040F710() const;
	virtual cIGZUnknown *GetIGZUnknown_0040F710();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2_0040F710 : public cIGZUnknown
{
public:
	virtual bool MessageSend_0040F710(cRZMessage2Standard_0040F710 *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard_0040F710 *msg, bool pushFront) = 0;
	virtual bool AddNotification_0040F710(cIGZMessageTarget_0040F710 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_0040F710(cIGZMessageTarget_0040F710 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_0040F710(cRZMessage2Standard_0040F710 *msg, cIGZMessageTarget_0040F710 *target) = 0;
};
extern cIGZMessageServer2_0040F710 *gMessageServer_0040F710;   // 0x00B43CCC
void __cdecl WriteObjectRef_0040F710(cIGZOStream_0040F710 *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI_0040F710;
class cISC4Advisor_0040F710 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef_0040F710 *GetName_0040F710() const = 0;
	virtual void SetName_0040F710(const cIGZString &name) = 0;
	virtual cTextRef_0040F710 *GetPersonalName_0040F710() const = 0;
	virtual void SetPersonalName_0040F710(const cIGZString &name) = 0;
	virtual void *GetCurrentAdvices_0040F710() const = 0;
	virtual void *GetCurrentAdvices_0040F710() = 0;
	virtual cISC4Advice_0040F710 *GetAdviceByGUID_0040F710(int32_t guid) = 0;
	virtual cISC4Advice_0040F710 *GetAdviceBySessionID_0040F710(int32_t sessionID) const = 0;
	virtual bool Simulate_0040F710(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount_0040F710(bool gender) = 0;
	virtual bool SetHeadAnim_0040F710(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID_0040F710(int32_t index) = 0;
	virtual bool PushEvent_0040F710(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger_0040F710(uint32_t commandID) = 0;
	virtual bool RetireAdvice_0040F710(cISC4Advice_0040F710 *advice) = 0;

	bool InitBase_0040F710(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor_0040F710::Init, for calls)
	bool ShutdownBase_0040F710();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor_0040F710::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry_0040F710
{
	cAdvRef_0040F710<cISC4Advice_0040F710> advice;
	int32_t f4, f8, fc;
};

class cDateService_0040F710 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040F710() = 0; virtual void S06_0040F710() = 0;
	virtual class cICalendar_0040F710 *GetCalendar_0040F710() = 0;         // +0x1C
};
class cICalendar_0040F710 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040F710() = 0; virtual void S06_0040F710() = 0;
	virtual void S07_0040F710() = 0; virtual void S08() = 0; virtual void S09_0040F710() = 0; virtual void S10_0040F710() = 0;
	virtual void S11_0040F710() = 0; virtual void S12() = 0; virtual void S13_0040F710() = 0; virtual void S14_0040F710() = 0;
	virtual void S15_0040F710() = 0; virtual void S16() = 0; virtual void S17_0040F710() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0;
	virtual int32_t GetDay_0040F710() = 0;                   // +0x68
};
extern cDateService_0040F710 *gDateService_0040F710;   // 0x00B43D5C

class cAdvSysI_0040F710 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040F710() = 0; virtual void S06_0040F710() = 0;
	virtual void S07_0040F710() = 0; virtual void S08() = 0; virtual void S09_0040F710() = 0; virtual void S10_0040F710() = 0;
	virtual void S11_0040F710() = 0; virtual void S12() = 0; virtual void S13_0040F710() = 0; virtual void S14_0040F710() = 0;
	virtual void S15_0040F710() = 0; virtual void S16() = 0;
	virtual void UnsubscribeFromEvent_0040F710(int32_t evt, cISC4Advisor_0040F710 *advisor) = 0;   // +0x44
};
extern cAdvSysI_0040F710 *gAdvisorSys_0040F710;   // 0x00B207C0

struct cAdviceLess_0040F710
{
	bool operator()(const cAdvRef_0040F710<cISC4Advice_0040F710> &a, const cAdvRef_0040F710<cISC4Advice_0040F710> &b) const;   // 0x0040D990
};

class cSC4Advisor_0040F710 : public cRZUnknown, public cISC4Advisor_0040F710, public cIGZSerializable_0040F710, public cIGZMessageTarget_0040F710
{
public:
	cSC4Advisor_0040F710();                           // 0x0040FEA0
	virtual ~cSC4Advisor_0040F710();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef_0040F710 *GetName_0040F710() const;
	virtual void SetName_0040F710(const cIGZString &name);
	virtual cTextRef_0040F710 *GetPersonalName_0040F710() const;
	virtual void SetPersonalName_0040F710(const cIGZString &name);
	virtual void *GetCurrentAdvices_0040F710() const;
	virtual void *GetCurrentAdvices_0040F710();
	virtual cISC4Advice_0040F710 *GetAdviceByGUID_0040F710(int32_t guid);
	virtual cISC4Advice_0040F710 *GetAdviceBySessionID_0040F710(int32_t sessionID) const;
	virtual bool Simulate_0040F710(int32_t mode);
	virtual int32_t GetHeadAnimCount_0040F710(bool gender);
	virtual bool SetHeadAnim_0040F710(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID_0040F710(int32_t index);
	virtual bool PushEvent_0040F710(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger_0040F710(uint32_t commandID);
	virtual bool RetireAdvice_0040F710(cISC4Advice_0040F710 *advice);

	virtual bool Write(cIGZOStream_0040F710 &out);
	virtual bool Read(cIGZIStream_0040F710 &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2_0040F710 *msg);

	virtual void simulate_day_0040F710();             // Mac names
	virtual void simulate_day_events();
	virtual void simulate_month_0040F710();

	void PostAdvisorMessage_0040F710(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation_0040F710(sAdviceEntry_0040F710 *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation_0040F710(sAdviceEntry_0040F710 *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase_0040F710();
	__forceinline void OnActivate(sAdviceEntry_0040F710 *entry);                  // 0x0040F460 (non-virtual alias of simulate_day_0040F710, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef_0040F710 mName;                           // +0x18
	cTextRef_0040F710 mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::multimap<int32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef_0040F710<cISC4Advice_0040F710>, int32_t, cAdviceLess_0040F710> mPending;   // +0x78
	std::vector<sAdviceEntry_0040F710> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef_0040F710<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};
__forceinline void SendNote_0040F710(cIGZUnknown *target, uint32_t type, uint32_t data)
{
	cAdvRef_0040F710<cIGZUnknown> self;
	if (target && !target->QueryInterface(1, self.AsPPVoid()))
		return;
	cRZMessage2Standard_0040F710 *msg = new cRZMessage2Standard_0040F710;
	if (msg)
		msg->AddRef();
	msg->SetType(type);
	msg->SetIGZUnknown(self);
	msg->SetData1(data);
	gMessageServer_0040F710->MessagePost(msg, false);
	msg->Release();
}

__forceinline void cSC4Advisor_0040F710::OnActivate(sAdviceEntry_0040F710 *entry)
{
	entry->f4 = 0;
	entry->f8 = entry->advice->GetTimeOutInDays() + mDay;
	entry->advice->SetFlags(2, true);
	entry->advice->SetFlags(8, false);
	SendNote_0040F710(entry->advice, 0x8A09FA64, 0);
	int32_t cmd = entry->advice->GetCommandID();
	if (cmd)
		SendNote_0040F710(static_cast<cRZUnknown *>(this), 0x8A09FA6C, cmd);
}

#pragma code_seg(".text$0040F710")
void cSC4Advisor_0040F710::simulate_day_events()
{
	int n = (int)mB0.size();
	while (n)
	{
		std::pair<int32_t, cAdvRef_0040F710<cIGZUnknown> > &ev = mB0.front();
		std::multimap<int32_t, int32_t>::iterator it = m6c.lower_bound(ev.first);
		std::multimap<int32_t, int32_t>::iterator end = m6c.upper_bound(ev.first);
		for (; it != end; ++it)
		{
			int32_t idx = (*it).second;
			sAdviceEntry_0040F710 *e = &mAdvices[idx];
			if (!e->advice->CheckFlags(2))
			{
				e->fc = m58;
				e->advice->SetEventSubject((cISC4AdviceSubject_0040F710 *)(cIGZUnknown *)ev.second);
				if (e->advice->GetTrigger())
				{
					mPending[e->advice] = idx;
					OnActivate(e);
				}
			}
			else
			{
				e->advice->SetFlags(0x10, true);
				if (e->advice->GetTrigger())
					e->advice->SetEventSubject((cISC4AdviceSubject_0040F710 *)(cIGZUnknown *)ev.second);
			}
		}
		mB0.pop_front();
		--n;
	}
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
