// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice_0040F3A0 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_0040F3A0 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_0040F3A0, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_0040F3A0 (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV_0040F3A0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString_0040F3A0 : public cIGZUnknownNV_0040F3A0
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_0040F3A0 *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_0040F3A0 &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_0040F3A0 &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_0040F3A0 &operator=(const cIGZString_0040F3A0 &other) = 0;
	virtual void Copy(const cIGZString_0040F3A0 &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_0040F3A0 &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040F3A0 &Append(const cIGZString_0040F3A0 &src) = 0;
	virtual cIGZString_0040F3A0 &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040F3A0 &Insert(uint32_t position, const cIGZString_0040F3A0 &src) = 0;
	virtual cIGZString_0040F3A0 &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_0040F3A0 &Replace(uint32_t position, const cIGZString_0040F3A0 &src) = 0;
	virtual cIGZString_0040F3A0 &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_0040F3A0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_0040F3A0 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString_0040F3A0 &Sprintf(const char *format, ...) = 0;
};


// --- cRZString_0040F3A0 (work/w2_rzstring_v5.h)
class cRZString_0040F3A0 : public cIGZString_0040F3A0, public std::string
{
public:
	cRZString_0040F3A0() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_0040F3A0(const cRZString_0040F3A0 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString_0040F3A0(const char *src) : std::string(src), refCount(0) {}
	cRZString_0040F3A0(const char *src, uint32_t length);
	cRZString_0040F3A0(const cIGZString_0040F3A0 &src);
	cRZString_0040F3A0(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_0040F3A0(const std::string &src);
	cRZString_0040F3A0 &operator=(const cRZString_0040F3A0 &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString_0040F3A0() {}

	void MakeLower();
	cIGZString_0040F3A0 &CopyAssign(const cIGZString_0040F3A0 &other);   // 0x0090E230 (non-virtual alias of operator=)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_0040F3A0 *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_0040F3A0 &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_0040F3A0 &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_0040F3A0 &operator=(const cIGZString_0040F3A0 &other);
	virtual void Copy(const cIGZString_0040F3A0 &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_0040F3A0 &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_0040F3A0 &Append(const cIGZString_0040F3A0 &src);
	virtual cIGZString_0040F3A0 &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_0040F3A0 &Insert(uint32_t position, const cIGZString_0040F3A0 &src);
	virtual cIGZString_0040F3A0 &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_0040F3A0 &Replace(uint32_t position, const cIGZString_0040F3A0 &src);
	virtual cIGZString_0040F3A0 &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_0040F3A0 &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_0040F3A0 &needle, uint32_t position, bool caseSensitive) const;
	virtual cIGZString_0040F3A0 &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


class cIGZIStream_0040F3A0;
class cIGZOStream_0040F3A0;

class cIGZCOM_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM_0040F3A0 *GZCOM();

class cIGZOStream_0040F3A0 : public cIGZUnknown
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
	virtual bool SetGZStr(const cIGZString_0040F3A0 &str) = 0;
	virtual bool SetGZSerializable(const cIGZUnknown &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_0040F3A0 : public cIGZUnknown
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
	virtual bool GetGZStr(cIGZString_0040F3A0 &s) = 0;
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_0040F3A0 &out) = 0;
	virtual bool Read(cIGZIStream_0040F3A0 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString_0040F3A0 plus a three-word key (class derived_0040F3A0 from cRZString_0040F3A0,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_0040F3A0
{
	int32_t a, b, c;
	sTextKey_0040F3A0() : a(0), b(0), c(0) {}
};

class cTextRefBase_0040F3A0 : public cRZString_0040F3A0
{
public:
	cTextRefBase_0040F3A0();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase_0040F3A0(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey(sTextKey_0040F3A0 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef_0040F3A0 : public cTextRefBase_0040F3A0
{
public:
	cTextRef_0040F3A0() {}
	cTextRef_0040F3A0(const char *s);     // 0x00417A30
	virtual cIGZString_0040F3A0 &operator=(const cIGZString_0040F3A0 &other) { return CopyAssign(other); }
};

extern const char *gTitleKey;    // 0x00B07C68
extern const char *gMessageKey;  // 0x00B07C64

class cISC4AdviceSubject_0040F3A0;
// interface cISC4Advice_0040F3A0 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone(cISC4Advice_0040F3A0 **out) = 0;
	virtual int32_t GetMood() = 0;
	virtual int32_t GetPriority() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString_0040F3A0 *GetTriggerString() = 0;
	virtual int32_t GetGUID() = 0;
	virtual int32_t GetAdvisorID() = 0;
	virtual int32_t SetAdvisorID(int32_t id) = 0;
	virtual int32_t GetSessionID() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;
	virtual bool CheckFlags(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays() = 0;
	virtual int32_t GetTimeOutInDays() = 0;
	virtual cIGZString_0040F3A0 *GetTextTitle() = 0;
	virtual int32_t GetTextTitleGUID() = 0;
	virtual cIGZString_0040F3A0 *GetTextMessage() = 0;
	virtual int32_t GetTextMessageGUID() = 0;
	virtual bool DoLink(const cIGZString_0040F3A0 &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged() = 0;
	virtual bool SetEventSubject(cISC4AdviceSubject_0040F3A0 *subject) = 0;
	virtual cISC4AdviceSubject_0040F3A0 *GetEventSubject() = 0;
	virtual int32_t GetEventID() = 0;
	virtual int32_t GetCommandID() = 0;
	virtual bool UpdateText() = 0;
};


// ---- cSC4Advisor_0040F3A0 (Mac: cSC4Advisor_0040F3A0, 0x40D380-0x411000) and its derived_0040F3A0 class
// cSC4AdvisorBase (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor_0040F3A0 (0xA811B0), +0xC cIGZSerializable_0040F3A0
// (0xA81194), +0x10 cIGZMessageTarget_0040F3A0 (0xA81184), members from +0x14.
#include <map>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T_0040F3A0> class cAdvRef_0040F3A0
{
public:
	cAdvRef_0040F3A0() : p(0) {}
	cAdvRef_0040F3A0(T_0040F3A0 *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef_0040F3A0(const cAdvRef_0040F3A0 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef_0040F3A0()
	{
		if (p)
			p->Release();
	}
	cAdvRef_0040F3A0 &operator=(const cAdvRef_0040F3A0 &o)
	{
		if (&o != this)
		{
			T_0040F3A0 *q = o.p;
			T_0040F3A0 *old = p;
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
	T_0040F3A0 *operator->() const { return p; }
	operator T_0040F3A0 *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T_0040F3A0 *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T_0040F3A0 *p;
};

class cIGZMessage2_0040F3A0;
class cIGZMessageTarget_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0040F3A0 *msg) = 0;
};

class cRZMessage2Standard_0040F3A0 : public cIGZUnknown
{
public:
	cRZMessage2Standard_0040F3A0();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard_0040F3A0 &other) const;
	virtual bool OpLess(const cRZMessage2Standard_0040F3A0 &other) const;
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
	virtual void SetString(cIGZString_0040F3A0 *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_0040F3A0 *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard_0040F3A0 *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget_0040F3A0 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget_0040F3A0 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard_0040F3A0 *msg, cIGZMessageTarget_0040F3A0 *target) = 0;
};
extern cIGZMessageServer2_0040F3A0 *gMessageServer;   // 0x00B43CCC
void __cdecl WriteObjectRef(cIGZOStream_0040F3A0 *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI_0040F3A0;
class cISC4Advisor_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef_0040F3A0 *GetName() const = 0;
	virtual void SetName(const cIGZString_0040F3A0 &name) = 0;
	virtual cTextRef_0040F3A0 *GetPersonalName() const = 0;
	virtual void SetPersonalName(const cIGZString_0040F3A0 &name) = 0;
	virtual void *GetCurrentAdvices() const = 0;
	virtual void *GetCurrentAdvices() = 0;
	virtual cISC4Advice_0040F3A0 *GetAdviceByGUID(int32_t guid) = 0;
	virtual cISC4Advice_0040F3A0 *GetAdviceBySessionID(int32_t sessionID) const = 0;
	virtual bool Simulate(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount(bool gender) = 0;
	virtual bool SetHeadAnim(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID(int32_t index) = 0;
	virtual bool PushEvent(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger(uint32_t commandID) = 0;
	virtual bool RetireAdvice(cISC4Advice_0040F3A0 *advice) = 0;

	bool InitBase(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor_0040F3A0::Init, for calls)
	bool ShutdownBase();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor_0040F3A0::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry_0040F3A0
{
	cAdvRef_0040F3A0<cISC4Advice_0040F3A0> advice;
	int32_t f4, f8, fc;
};

class cDateService_0040F3A0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual class cICalendar_0040F3A0 *GetCalendar() = 0;         // +0x1C
};
class cICalendar_0040F3A0 : public cIGZUnknown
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
extern cDateService_0040F3A0 *gDateService;   // 0x00B43D5C

class cAdvSysI_0040F3A0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0;
	virtual void UnsubscribeFromEvent(int32_t evt, cISC4Advisor_0040F3A0 *advisor) = 0;   // +0x44
};
extern cAdvSysI_0040F3A0 *gAdvisorSys;   // 0x00B207C0

struct cAdviceLess_0040F3A0
{
	bool operator()(const cAdvRef_0040F3A0<cISC4Advice_0040F3A0> &a, const cAdvRef_0040F3A0<cISC4Advice_0040F3A0> &b) const;   // 0x0040D990
};

class cSC4Advisor_0040F3A0 : public cRZUnknown, public cISC4Advisor_0040F3A0, public cIGZSerializable_0040F3A0, public cIGZMessageTarget_0040F3A0
{
public:
	cSC4Advisor_0040F3A0();                           // 0x0040FEA0
	virtual ~cSC4Advisor_0040F3A0();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef_0040F3A0 *GetName() const;
	virtual void SetName(const cIGZString_0040F3A0 &name);
	virtual cTextRef_0040F3A0 *GetPersonalName() const;
	virtual void SetPersonalName(const cIGZString_0040F3A0 &name);
	virtual void *GetCurrentAdvices() const;
	virtual void *GetCurrentAdvices();
	virtual cISC4Advice_0040F3A0 *GetAdviceByGUID(int32_t guid);
	virtual cISC4Advice_0040F3A0 *GetAdviceBySessionID(int32_t sessionID) const;
	virtual bool Simulate(int32_t mode);
	virtual int32_t GetHeadAnimCount(bool gender);
	virtual bool SetHeadAnim(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID(int32_t index);
	virtual bool PushEvent(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger(uint32_t commandID);
	virtual bool RetireAdvice(cISC4Advice_0040F3A0 *advice);

	virtual bool Write(cIGZOStream_0040F3A0 &out);
	virtual bool Read(cIGZIStream_0040F3A0 &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2_0040F3A0 *msg);

	virtual void simulate_day();             // Mac names
	virtual void simulate_day_events();
	virtual void simulate_month();

	void PostAdvisorMessage(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation(sAdviceEntry_0040F3A0 *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation(sAdviceEntry_0040F3A0 *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase();                  // 0x0040F460 (non-virtual alias of simulate_day, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef_0040F3A0 mName;                           // +0x18
	cTextRef_0040F3A0 mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::multimap<int32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef_0040F3A0<cISC4Advice_0040F3A0>, int32_t, cAdviceLess_0040F3A0> mPending;   // +0x78
	std::vector<sAdviceEntry_0040F3A0> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef_0040F3A0<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};

class cISCLua_0040F3A0 : public cIGZUnknown
{
public:
	virtual bool Open(int) = 0;
	virtual void Close() = 0;
	virtual void* AsIGZLua5() = 0;
	virtual int32_t GetTop() = 0;
	virtual void SetTop(int32_t) = 0;
	virtual void PushValue(int32_t) = 0;
	virtual void Remove(int32_t) = 0;
	virtual void Insert(int32_t) = 0;
	virtual void Pop(int32_t) = 0;
	virtual int Type(int32_t) = 0;
	virtual const char* TypeName(int) = 0;
	virtual bool IsNumber(int32_t) = 0;
	virtual bool IsString(int32_t) = 0;
	virtual bool IsCFunction(int32_t) = 0;
	virtual int32_t Tag(int32_t) = 0;
	virtual bool IsBoolean(int32_t) = 0;
	virtual bool Equal(int32_t, int32_t) = 0;
	virtual bool LessThan(int32_t, int32_t) = 0;
	virtual uint32_t ToUint32(int32_t) = 0;
	virtual int32_t ToSint32(int32_t) = 0;
	virtual double ToNumber(int32_t) = 0;
	virtual const char* ToString(int32_t) = 0;
	virtual uint32_t Strlen(int32_t) = 0;
	virtual void* ToCFunction(int32_t) = 0;
	virtual void* ToUserData(int32_t) = 0;
	virtual int32_t ToUserTag(int32_t) = 0;
	virtual bool ToBoolean(int32_t) = 0;
	virtual void PushNil() = 0;
	virtual void PushNumber(double) = 0;
	virtual void PushLString(char const*, uint32_t) = 0;
	virtual void PushString(char const*) = 0;
	virtual void PushCClosure(void* fn, int32_t nargs) = 0;
	virtual void PushUserTag(void*, int32_t) = 0;
	virtual void PushBoolean(bool) = 0;
	virtual void GetGlobal(char const*) = 0;
	virtual void GetTable(int32_t) = 0;
	virtual void RawGet(int32_t) = 0;
	virtual void RawGetI(int32_t, int32_t) = 0;
	virtual void GetGlobals() = 0;
	virtual void GetTagMethod(int32_t, char const*) = 0;
	virtual void GetRef(int32_t) = 0;
	virtual int32_t NewTable() = 0;
	virtual void SetGlobal(char const*) = 0;
	virtual void SetTable(int32_t) = 0;
	virtual void RawSet(int32_t) = 0;
	virtual void RawSetI(int32_t, int32_t) = 0;
	virtual void SetTagMethod(int32_t, char const*) = 0;
	virtual int32_t Ref(int32_t) = 0;
	virtual int32_t CallProtected(int32_t nargs, int32_t nresults) = 0;
	virtual void RawCall(int32_t nargs, int32_t nresults) = 0;
	virtual void DoFile(char const*) = 0;
	virtual void DoString(char const*) = 0;
	virtual void DoBuffer(char const*, int32_t, char const*) = 0;
	virtual int32_t GetGCCount() = 0;
	virtual int32_t GetGCThreshold() = 0;
	virtual void SetGCThreshold(int32_t) = 0;
	virtual int32_t NewTag() = 0;
	virtual int32_t CopyTagMethods(int32_t, int32_t) = 0;
	virtual void SetTag(int32_t) = 0;
	virtual void Unref(int32_t) = 0;
	virtual int32_t Next(int32_t) = 0;
	virtual int32_t GetN(int32_t) = 0;
	virtual void Error(char const*) = 0;
	virtual void Concat(int32_t) = 0;
	virtual void* NewUserData(uint32_t) = 0;
	virtual void Register(void*, char const*) = 0;
	virtual void PushUserData(void*, int32_t) = 0;
	virtual void CloneTag(int32_t) = 0;
	virtual bool IsFunction(int32_t) = 0;
	virtual bool IsTable(int32_t) = 0;
	virtual bool IsUserData(int32_t) = 0;
	virtual bool IsNil(int32_t) = 0;
	virtual uint32_t ToDataRegistryEntryID(void*, int32_t) = 0;
	virtual void* ToDataRegistryNode(void*, int32_t) = 0;
	virtual void* ToDataRegistryValue(void*, int32_t) = 0;
};

class cISC4AdvisorSystemX_0040F3A0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0;
	virtual cISCLua_0040F3A0 *GetScriptingContext() = 0;             // +0x28
};
void __cdecl ReadObjectRef(cIGZIStream_0040F3A0 *in, uint32_t iid, void *outPtr, int flags);   // 0x005D9730
extern cISC4AdvisorSystemX_0040F3A0 *gAdvisorSystemX;   // 0x00B207C0
extern const char *gHeadTableName;             // 0x00B07C98

// Table reader (Mac-less; names inferred): +0 lua stack top, +4 stack index, +8 Lua wrapper,
// +0xC valid flag, +0x10 a cRZString_0040F3A0 holding the last string read.
struct sLuaStr_0040F3A0
{
	const void *vptr;
	std::string str;
	uint32_t refCount;
};

class cLuaTableReader_0040F3A0
{
public:
	cLuaTableReader_0040F3A0(cISCLua_0040F3A0 *lua, const char *globalName, int index);   // 0x004084E0
	__forceinline ~cLuaTableReader_0040F3A0() {}
	int GetInt(int index);                    // 0x0040D330
	int mTop;
	int mTable;
	cISCLua_0040F3A0 *mLua;
	bool mValid;
	sLuaStr_0040F3A0 mString;
};



#pragma code_seg(".text$0040F3A0")
int32_t cSC4Advisor_0040F3A0::GetHeadAnimID(int32_t index)
{
	std::vector<int32_t> &heads = mHeadGender ? mHeads0 : mHeads1;
	if (mHeadIndex >= 0 && (uint32_t)mHeadIndex < heads.size())
	{
		cISCLua_0040F3A0 *lua = gAdvisorSystemX->GetScriptingContext();
		cLuaTableReader_0040F3A0 reader(lua, gHeadTableName, heads[mHeadIndex]);
		if (reader.mValid)
		{
			int value = reader.GetInt(index);
			reader.mLua->SetTop(reader.mTop);
			return value;
		}
	}
	return 0;
}




#pragma code_seg()
