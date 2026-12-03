// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice_00415A00_00415A00 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_00415A00_00415A00 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_00415A00_00415A00, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_00415A00_00415A00 (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV_00415A00_00415A00
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString_00415A00_00415A00 : public cIGZUnknownNV_00415A00_00415A00
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_00415A00_00415A00 *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_00415A00_00415A00 &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_00415A00_00415A00 &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_00415A00_00415A00 &operator=(const cIGZString_00415A00_00415A00 &other) = 0;
	virtual void Copy(const cIGZString_00415A00_00415A00 &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_00415A00_00415A00 &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_00415A00_00415A00 &Append(const cIGZString_00415A00_00415A00 &src) = 0;
	virtual cIGZString_00415A00_00415A00 &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_00415A00_00415A00 &Insert(uint32_t position, const cIGZString_00415A00_00415A00 &src) = 0;
	virtual cIGZString_00415A00_00415A00 &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_00415A00_00415A00 &Replace(uint32_t position, const cIGZString_00415A00_00415A00 &src) = 0;
	virtual cIGZString_00415A00_00415A00 &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_00415A00_00415A00 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_00415A00_00415A00 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString_00415A00_00415A00 &Sprintf(const char *format, ...) = 0;
};


// --- cRZString_00415A00_00415A00 (work/w2_rzstring_v5.h)
class cRZString_00415A00_00415A00 : public cIGZString_00415A00_00415A00, public std::string
{
public:
	cRZString_00415A00_00415A00() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_00415A00_00415A00(const cRZString_00415A00_00415A00 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString_00415A00_00415A00(const char *src) : std::string(src), refCount(0) {}
	cRZString_00415A00_00415A00(const char *src, uint32_t length);
	cRZString_00415A00_00415A00(const cIGZString_00415A00_00415A00 &src);
	cRZString_00415A00_00415A00(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_00415A00_00415A00(const std::string &src);
	cRZString_00415A00_00415A00 &operator=(const cRZString_00415A00_00415A00 &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString_00415A00_00415A00() {}

	void MakeLower();
	cIGZString_00415A00_00415A00 &CopyAssign_00415A00(const cIGZString_00415A00_00415A00 &other);   // 0x0090E230 (non-virtual alias of operator=)

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_00415A00_00415A00 *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_00415A00_00415A00 &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_00415A00_00415A00 &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_00415A00_00415A00 &operator=(const cIGZString_00415A00_00415A00 &other);
	virtual void Copy(const cIGZString_00415A00_00415A00 &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_00415A00_00415A00 &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_00415A00_00415A00 &Append(const cIGZString_00415A00_00415A00 &src);
	virtual cIGZString_00415A00_00415A00 &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_00415A00_00415A00 &Insert(uint32_t position, const cIGZString_00415A00_00415A00 &src);
	virtual cIGZString_00415A00_00415A00 &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_00415A00_00415A00 &Replace(uint32_t position, const cIGZString_00415A00_00415A00 &src);
	virtual cIGZString_00415A00_00415A00 &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_00415A00_00415A00 &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_00415A00_00415A00 &needle, uint32_t position, bool caseSensitive) const;
	virtual cIGZString_00415A00_00415A00 &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


class cIGZIStream_00415A00_00415A00;
class cIGZOStream_00415A00_00415A00;

class cIGZCOM_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM_00415A00_00415A00 *GZCOM();

class cIGZOStream_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_00415A00(int8_t value) = 0;
	virtual bool SetUint8_00415A00(uint8_t value) = 0;
	virtual bool SetSint16_00415A00(int16_t value) = 0;
	virtual bool SetUint16_00415A00(uint16_t value) = 0;
	virtual bool SetSint32_00415A00(int32_t value) = 0;
	virtual bool SetUint32_00415A00(uint32_t value) = 0;
	virtual bool SetSint64_00415A00(int64_t value) = 0;
	virtual bool SetUint64_00415A00(uint64_t value) = 0;
	virtual bool SetFloat32_00415A00(float value) = 0;
	virtual bool SetFloat64_00415A00(double value) = 0;
	virtual bool SetRZCharStr_00415A00(const char *str) = 0;
	virtual bool SetGZStr_00415A00(const cIGZString_00415A00_00415A00 &str) = 0;
	virtual bool SetGZSerializable_00415A00(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_00415A00(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_00415A00(int8_t &v) = 0;
	virtual bool GetUint8_00415A00(uint8_t &v) = 0;
	virtual bool GetSint16_00415A00(int16_t &v) = 0;
	virtual bool GetUint16_00415A00(uint16_t &v) = 0;
	virtual bool GetSint32_00415A00(int32_t &v) = 0;
	virtual bool GetUint32_00415A00(uint32_t &v) = 0;
	virtual bool GetSint64_00415A00(int64_t &v) = 0;
	virtual bool GetUint64_00415A00(uint64_t &v) = 0;
	virtual bool GetFloat32_00415A00(float &v) = 0;
	virtual bool GetFloat64_00415A00(double &v) = 0;
	virtual bool GetRZCharStr_00415A00(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_00415A00(cIGZString_00415A00_00415A00 &s) = 0;
	virtual bool GetGZSerializable_00415A00(cIGZUnknown &s) = 0;
	virtual bool GetVoid_00415A00(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_00415A00_00415A00 &out) = 0;
	virtual bool Read(cIGZIStream_00415A00_00415A00 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString_00415A00_00415A00 plus a three-word key (class derived_00415A00 from cRZString_00415A00_00415A00,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_00415A00_00415A00
{
	int32_t a, b, c;
	sTextKey_00415A00_00415A00() : a(0), b(0), c(0) {}
};

class cTextRefBase_00415A00_00415A00 : public cRZString_00415A00_00415A00
{
public:
	cTextRefBase_00415A00_00415A00();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase_00415A00_00415A00(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey_00415A00(sTextKey_00415A00_00415A00 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef_00415A00_00415A00 : public cTextRefBase_00415A00_00415A00
{
public:
	cTextRef_00415A00_00415A00() {}
	cTextRef_00415A00_00415A00(const char *s);     // 0x00417A30
	virtual cIGZString_00415A00_00415A00 &operator=(const cIGZString_00415A00_00415A00 &other) { return CopyAssign_00415A00(other); }
};

extern const char *gTitleKey_00415A00;    // 0x00B07C68
extern const char *gMessageKey_00415A00;  // 0x00B07C64

class cISC4AdviceSubject_00415A00_00415A00;
// interface cISC4Advice_00415A00_00415A00 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone_00415A00(cISC4Advice_00415A00_00415A00 **out) = 0;
	virtual int32_t GetMood_00415A00() = 0;
	virtual int32_t GetPriority_00415A00() = 0;
	virtual bool GetTrigger_00415A00() = 0;
	virtual cIGZString_00415A00_00415A00 *GetTriggerString_00415A00() = 0;
	virtual int32_t GetGUID_00415A00() = 0;
	virtual int32_t GetAdvisorID_00415A00() = 0;
	virtual int32_t SetAdvisorID_00415A00(int32_t id) = 0;
	virtual int32_t GetSessionID_00415A00() = 0;
	virtual bool SetFlags_00415A00(int32_t flags, bool on) = 0;
	virtual bool CheckFlags_00415A00(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays_00415A00() = 0;
	virtual int32_t GetTimeOutInDays_00415A00() = 0;
	virtual cIGZString_00415A00_00415A00 *GetTextTitle_00415A00() = 0;
	virtual int32_t GetTextTitleGUID_00415A00() = 0;
	virtual cIGZString_00415A00_00415A00 *GetTextMessage_00415A00() = 0;
	virtual int32_t GetTextMessageGUID_00415A00() = 0;
	virtual bool DoLink_00415A00(const cIGZString_00415A00_00415A00 &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged_00415A00() = 0;
	virtual bool SetEventSubject_00415A00(cISC4AdviceSubject_00415A00_00415A00 *subject) = 0;
	virtual cISC4AdviceSubject_00415A00_00415A00 *GetEventSubject_00415A00() = 0;
	virtual int32_t GetEventID_00415A00() = 0;
	virtual int32_t GetCommandID_00415A00() = 0;
	virtual bool UpdateText_00415A00() = 0;
};


// ---- cSC4Advisor_00415A00_00415A00 (Mac: cSC4Advisor_00415A00_00415A00, 0x40D380-0x411000) and its derived_00415A00 class
// cSC4AdvisorBase_00415A00_00415A00 (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor_00415A00_00415A00 (0xA811B0), +0xC cIGZSerializable_00415A00_00415A00
// (0xA81194), +0x10 cIGZMessageTarget_00415A00_00415A00 (0xA81184), members from +0x14.
#include <map>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T_00415A00_00415A00> class cAdvRef_00415A00_00415A00
{
public:
	cAdvRef_00415A00_00415A00() : p(0) {}
	cAdvRef_00415A00_00415A00(T_00415A00_00415A00 *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef_00415A00_00415A00(const cAdvRef_00415A00_00415A00 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef_00415A00_00415A00()
	{
		if (p)
			p->Release();
	}
	cAdvRef_00415A00_00415A00 &operator=(const cAdvRef_00415A00_00415A00 &o)
	{
		if (&o != this)
		{
			T_00415A00_00415A00 *q = o.p;
			T_00415A00_00415A00 *old = p;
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
	T_00415A00_00415A00 *operator->() const { return p; }
	operator T_00415A00_00415A00 *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T_00415A00_00415A00 *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T_00415A00_00415A00 *p;
};

class cIGZMessage2_00415A00_00415A00;
class cIGZMessageTarget_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_00415A00_00415A00 *msg) = 0;
};

class cRZMessage2Standard_00415A00_00415A00 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00415A00_00415A00();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00415A00() const;
	virtual void SetType_00415A00(uint32_t type);                 // +0x14
	virtual bool OpEq_00415A00(const cRZMessage2Standard_00415A00_00415A00 &other) const;
	virtual bool OpLess_00415A00(const cRZMessage2Standard_00415A00_00415A00 &other) const;
	virtual bool GetHasData1_00415A00() const;
	virtual uint32_t GetData1_00415A00() const;
	virtual void *GetVoid1_00415A00() const;
	virtual void SetData1_00415A00(uint32_t data);                // +0x2C
	virtual void SetVoid1_00415A00(void *data);
	virtual bool GetHasData2_00415A00() const;
	virtual uint32_t GetData2_00415A00() const;
	virtual void *GetVoid2_00415A00() const;
	virtual void SetData2_00415A00(uint32_t data);                // +0x40
	virtual void SetVoid2_00415A00(void *data);
	virtual bool GetHasData3_00415A00() const;
	virtual uint32_t GetData3_00415A00() const;
	virtual void *GetVoid3_00415A00() const;
	virtual void SetData3_00415A00(uint32_t data);
	virtual void SetVoid3_00415A00(void *data);
	virtual bool GetHasData4_00415A00() const;
	virtual uint32_t GetData4_00415A00() const;
	virtual void *GetVoid4_00415A00() const;
	virtual void SetData4_00415A00(uint32_t data);
	virtual void SetVoid4_00415A00(void *data);
	virtual bool GetHasString_00415A00() const;
	virtual bool GetString_00415A00(uint32_t iid, void **outPtr);
	virtual void SetString_00415A00(cIGZString_00415A00_00415A00 *str);
	virtual bool GetHasIGZUnknown_00415A00() const;
	virtual cIGZUnknown *GetIGZUnknown_00415A00();
	virtual void SetIGZUnknown_00415A00(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00415A00(cRZMessage2Standard_00415A00_00415A00 *msg) = 0;
	virtual bool MessagePost_00415A00(cRZMessage2Standard_00415A00_00415A00 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00415A00(cIGZMessageTarget_00415A00_00415A00 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00415A00(cIGZMessageTarget_00415A00_00415A00 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00415A00(cRZMessage2Standard_00415A00_00415A00 *msg, cIGZMessageTarget_00415A00_00415A00 *target) = 0;
};
extern cIGZMessageServer2_00415A00_00415A00 *gMessageServer_00415A00;   // 0x00B43CCC
void __cdecl WriteObjectRef_00415A00(cIGZOStream_00415A00_00415A00 *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI_00415A00_00415A00;
class cISC4Advisor_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef_00415A00_00415A00 *GetName_00415A00() const = 0;
	virtual void SetName_00415A00(const cIGZString_00415A00_00415A00 &name) = 0;
	virtual cTextRef_00415A00_00415A00 *GetPersonalName_00415A00() const = 0;
	virtual void SetPersonalName_00415A00(const cIGZString_00415A00_00415A00 &name) = 0;
	virtual void *GetCurrentAdvices_00415A00() const = 0;
	virtual void *GetCurrentAdvices_00415A00() = 0;
	virtual cISC4Advice_00415A00_00415A00 *GetAdviceByGUID_00415A00(int32_t guid) = 0;
	virtual cISC4Advice_00415A00_00415A00 *GetAdviceBySessionID_00415A00(int32_t sessionID) const = 0;
	virtual bool Simulate_00415A00(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount_00415A00(bool gender) = 0;
	virtual bool SetHeadAnim_00415A00(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID_00415A00(int32_t index) = 0;
	virtual bool PushEvent_00415A00(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger_00415A00(uint32_t commandID) = 0;
	virtual bool RetireAdvice_00415A00(cISC4Advice_00415A00_00415A00 *advice) = 0;

	bool InitBase_00415A00(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor_00415A00_00415A00::Init, for calls)
	bool ShutdownBase_00415A00();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor_00415A00_00415A00::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry_00415A00_00415A00
{
	cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> advice;
	int32_t f4, f8, fc;
};

class cDateService_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void S06_00415A00() = 0;
	virtual class cICalendar_00415A00_00415A00 *GetCalendar_00415A00() = 0;         // +0x1C
};
class cICalendar_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void S06_00415A00() = 0;
	virtual void S07_00415A00() = 0; virtual void S08() = 0; virtual void S09_00415A00() = 0; virtual void S10_00415A00() = 0;
	virtual void S11_00415A00() = 0; virtual void S12() = 0; virtual void S13_00415A00() = 0; virtual void S14_00415A00() = 0;
	virtual void S15_00415A00() = 0; virtual void S16() = 0; virtual void S17_00415A00() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0;
	virtual int32_t GetDay_00415A00() = 0;                   // +0x68
};
extern cDateService_00415A00_00415A00 *gDateService_00415A00;   // 0x00B43D5C
class cISC4AdviceSubjectX_00415A00_00415A00;
class cAdvSysI_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor_00415A00(cISC4Advisor_00415A00_00415A00 *a) = 0;
	virtual bool RemoveAdvisor_00415A00(int32_t id) = 0;
	virtual cISC4Advisor_00415A00_00415A00 *GetAdvisor_00415A00(int32_t id) = 0;
	virtual void *GetAdvisors_00415A00() = 0;
	virtual intptr_t GetRandom_00415A00() = 0;
	virtual void *GetScriptingContext_00415A00() = 0;
	virtual bool DoLink_00415A00(const cIGZString_00415A00_00415A00 &s) = 0;
	virtual bool SetGlobalValue_00415A00(const char *name, double value) = 0;                      // +0x34
	virtual bool SetGlobalValue_00415A00(const char *name, cIGZString_00415A00_00415A00 *value) = 0;
	virtual bool SetLocalValue_00415A00(const char *name, double value, void *subject) = 0;
	virtual bool PushEvent_00415A00(int32_t evt, void *subject) = 0;
	virtual bool SubscribeToEvent_00415A00(int32_t evt, cISC4Advisor_00415A00_00415A00 *advisor) = 0;
	virtual bool UnsubscribeFromEvent_00415A00(int32_t evt, cISC4Advisor_00415A00_00415A00 *advisor) = 0;   // +0x44
};
extern cAdvSysI_00415A00_00415A00 *gAdvisorSys_00415A00;   // 0x00B207C0

struct cAdviceLess_00415A00_00415A00
{
	bool operator()(const cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> &a, const cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> &b) const;   // 0x0040D990
};

class cSC4Advisor_00415A00_00415A00 : public cRZUnknown, public cISC4Advisor_00415A00_00415A00, public cIGZSerializable_00415A00_00415A00, public cIGZMessageTarget_00415A00_00415A00
{
public:
	cSC4Advisor_00415A00_00415A00();                           // 0x0040FEA0
	virtual ~cSC4Advisor_00415A00_00415A00();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef_00415A00_00415A00 *GetName_00415A00() const;
	virtual void SetName_00415A00(const cIGZString_00415A00_00415A00 &name);
	virtual cTextRef_00415A00_00415A00 *GetPersonalName_00415A00() const;
	virtual void SetPersonalName_00415A00(const cIGZString_00415A00_00415A00 &name);
	virtual void *GetCurrentAdvices_00415A00() const;
	virtual void *GetCurrentAdvices_00415A00();
	virtual cISC4Advice_00415A00_00415A00 *GetAdviceByGUID_00415A00(int32_t guid);
	virtual cISC4Advice_00415A00_00415A00 *GetAdviceBySessionID_00415A00(int32_t sessionID) const;
	virtual bool Simulate_00415A00(int32_t mode);
	virtual int32_t GetHeadAnimCount_00415A00(bool gender);
	virtual bool SetHeadAnim_00415A00(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID_00415A00(int32_t index);
	virtual bool PushEvent_00415A00(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger_00415A00(uint32_t commandID);
	virtual bool RetireAdvice_00415A00(cISC4Advice_00415A00_00415A00 *advice);

	virtual bool Write(cIGZOStream_00415A00_00415A00 &out);
	virtual bool Read(cIGZIStream_00415A00_00415A00 &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2_00415A00_00415A00 *msg);

	virtual void simulate_day_00415A00();             // Mac names
	virtual void simulate_day_events_00415A00();
	virtual void simulate_month_00415A00();

	void PostAdvisorMessage_00415A00(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation_00415A00(sAdviceEntry_00415A00_00415A00 *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation_00415A00(sAdviceEntry_00415A00_00415A00 *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase_00415A00();                  // 0x0040F460 (non-virtual alias of simulate_day_00415A00, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef_00415A00_00415A00 mName;                           // +0x18
	cTextRef_00415A00_00415A00 mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::map<uint32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00>, int32_t, cAdviceLess_00415A00_00415A00> mPending;   // +0x78
	std::vector<sAdviceEntry_00415A00_00415A00> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef_00415A00_00415A00<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};



// (stand-in for the cISC4Advisor_00415A00_00415A00 sub-object, to call cSC4Advisor_00415A00_00415A00's secondary-vtable
// functions with the adjusted this pointer, as the original's qualified calls do)
struct sAdvisorIface_00415A00_00415A00
{
	bool InitBase_00415A00(int32_t id);               // 0x00410100
	bool ShutdownBase_00415A00();                     // 0x0040ED30
};

// the derived_00415A00 advisor class (Mac name: cSC4AdvisorBase_00415A00_00415A00; vtable 0xA812CC)
class cSC4AdvisorBase_00415A00_00415A00 : public cSC4Advisor_00415A00_00415A00
{
public:
	cSC4AdvisorBase_00415A00_00415A00();                       // 0x0040FFF0
	virtual ~cSC4AdvisorBase_00415A00_00415A00();              // 0x0040FCC0

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool DoMessage(cIGZMessage2_00415A00_00415A00 *msg);
	virtual void simulate_day_00415A00();
	virtual void simulate_month_00415A00();
	virtual void update_variables_00415A00();

protected:
	bool mB8;                                 // +0xB8
	bool mB9;                                 // +0xB9
	int32_t mBC;                              // +0xBC
};

// ---- stand-in service interfaces (only the used slots)
class cIGZMessage2Std_00415A00_00415A00 : public cRZMessage2Standard_00415A00_00415A00 {};
class cISC4SimpleOccupant_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void *AsPropertyHolder_00415A00() = 0;
	virtual int32_t GetType_00415A00() = 0;                      // +0x1C
	virtual void S08() = 0; virtual void S09_00415A00() = 0; virtual void S10_00415A00() = 0; virtual void S11_00415A00() = 0;
	virtual void S12() = 0; virtual void S13_00415A00() = 0; virtual void S14_00415A00() = 0; virtual void S15_00415A00() = 0;
	virtual void S16() = 0; virtual void S17_00415A00() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual void S20() = 0; virtual void S21() = 0;
	virtual bool IsOccupantGroup_00415A00(uint32_t group) = 0;   // +0x58
};
struct sBuf3_00415A00_00415A00
{
	int32_t a, b, c;
};
class cISC4BuildingOccS_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void *M4_00415A00(sBuf3_00415A00_00415A00 *b) = 0;   // +0x10
};
class cISC4DeptBudget_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void S06_00415A00() = 0;
	virtual void S07_00415A00() = 0; virtual void S08() = 0; virtual void S09_00415A00() = 0;
	virtual float *GetFundingPercentage_00415A00() = 0;          // +0x28
};
class cSvcB43D68_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void S06_00415A00() = 0;
	virtual void S07_00415A00() = 0; virtual void S08() = 0; virtual void S09_00415A00() = 0; virtual void S10_00415A00() = 0;
	virtual void S11_00415A00() = 0; virtual void S12() = 0; virtual void S13_00415A00() = 0;
	virtual bool M14_00415A00(void *x) = 0;   // +0x38
};
extern cSvcB43D68_00415A00_00415A00 *gSvcB43D68_00415A00;   // 0x00B43D68
class cISC4CivicSimI_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0;
	virtual const unsigned char *GetStatus_00415A00(int guid) = 0;   // +0x18
};
extern cISC4CivicSimI_00415A00_00415A00 *gCivicSim_00415A00;       // 0x00B43DB4
// property-holder bool getter (0x005FD390)
bool __cdecl GetPropBool_00415A00(void *holder, uint32_t id, bool *out);
// reference-counted pointer whose AsPPVoid is the shared out-of-line function at 0x004F20A0
template <class T_00415A00_00415A00> class cAutoRefX_00415A00_00415A00
{
public:
	cAutoRefX_00415A00_00415A00() : p(0) {}
	~cAutoRefX_00415A00_00415A00()
	{
		if (p)
			p->Release();
	}
	void **AsPPVoid();                       // 0x004F20A0
	T_00415A00_00415A00 *operator->() const { return p; }
	T_00415A00_00415A00 *p;
};
class cIMySimQ_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00415A00() = 0; virtual void S06_00415A00() = 0;
	virtual void S07_00415A00() = 0; virtual void S08() = 0; virtual void S09_00415A00() = 0; virtual void S10_00415A00() = 0;
	virtual void S11_00415A00() = 0; virtual void S12() = 0; virtual void S13_00415A00() = 0;
	virtual uint32_t GetFlagsX_00415A00() = 0;    // +0x38
};
class cISC4BudgetSimS_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void B03_00415A00() = 0;
	virtual void B04_00415A00() = 0;
	virtual void B05_00415A00() = 0;
	virtual int64_t GetTotalFunds_00415A00() = 0;                     // +0x18
	virtual void B07_00415A00() = 0;
	virtual void B08_00415A00() = 0;
	virtual void B09_00415A00() = 0;
	virtual void B10_00415A00() = 0;
	virtual void B11_00415A00() = 0;
	virtual void B12_00415A00() = 0;
	virtual void B13_00415A00() = 0;
	virtual int64_t GetTotalMonthlyExpense_00415A00() = 0;            // +0x38
	virtual void B15_00415A00() = 0;
	virtual int64_t GetTotalMonthlyIncome_00415A00() = 0;             // +0x40
	virtual void B17_00415A00() = 0;
	virtual void B18_00415A00() = 0;
	virtual int64_t GetTaxIncome_00415A00() = 0;                      // +0x4C
	virtual void B20_00415A00() = 0;
	virtual void B21_00415A00() = 0;
	virtual void B22_00415A00() = 0;
	virtual void B23_00415A00() = 0;
	virtual void B24_00415A00() = 0;
	virtual void B25_00415A00() = 0;
	virtual void B26_00415A00() = 0;
	virtual void B27_00415A00() = 0;
	virtual cISC4DeptBudget_00415A00_00415A00 *GetDepartmentBudget_00415A00(uint32_t id) = 0;   // +0x70
	virtual void B29_00415A00() = 0;
	virtual void B30_00415A00() = 0;
	virtual void B31_00415A00() = 0;
	virtual void B32_00415A00() = 0;
	virtual void B33_00415A00() = 0;
	virtual void B34_00415A00() = 0;
	virtual void B35_00415A00() = 0;
	virtual float GetTaxRate_00415A00(uint32_t group) = 0;            // +0x90
	virtual void B37_00415A00() = 0;
	virtual void B38_00415A00() = 0;
	virtual void B39_00415A00() = 0;
	virtual void B40_00415A00() = 0;
	virtual int64_t GetTotalBorrowed_00415A00() = 0;                  // +0xA4
	virtual int64_t GetCurrentBorrowingLimit_00415A00() = 0;          // +0xA8
	virtual void B43_00415A00() = 0;
	virtual void B44_00415A00() = 0;
	virtual int64_t GetTotalMonthlyBondPayments_00415A00() = 0;       // +0xB4
};
extern cISC4BudgetSimS_00415A00_00415A00 *gBudgetSim_00415A00;   // 0x00B43D64
class cSvcB43D8C_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void N03_00415A00() = 0;
	virtual void N04_00415A00() = 0;
	virtual void N05_00415A00() = 0;
	virtual void N06_00415A00() = 0;
	virtual void N07_00415A00() = 0;
	virtual void N08_00415A00() = 0;
	virtual void N09_00415A00() = 0;
	virtual void N10_00415A00() = 0;
	virtual void N11_00415A00() = 0;
	virtual void N12_00415A00() = 0;
	virtual void N13_00415A00() = 0;
	virtual void N14_00415A00() = 0;
	virtual void N15_00415A00() = 0;
	virtual void N16_00415A00() = 0;
	virtual void N17_00415A00() = 0;
	virtual void N18_00415A00() = 0;
	virtual void N19_00415A00() = 0;
	virtual void N20_00415A00() = 0;
	virtual void N21_00415A00() = 0;
	virtual void N22_00415A00() = 0;
	virtual void N23_00415A00() = 0;
	virtual void N24_00415A00() = 0;
	virtual void N25_00415A00() = 0;
	virtual void N26_00415A00() = 0;
	virtual void N27_00415A00() = 0;
	virtual void N28_00415A00() = 0;
	virtual void N29_00415A00() = 0;
	virtual void N30_00415A00() = 0;
	virtual void N31_00415A00() = 0;
	virtual int64_t GetNDIncome_00415A00() = 0;    // +0x80
	virtual int64_t GetNDExpense_00415A00() = 0;   // +0x84
};
extern cSvcB43D8C_00415A00_00415A00 *gSvcB43D8C_00415A00;   // 0x00B43D8C

// raw red-black tree node/header (STLport _Rb_tree layout), for iteration the original inlined
struct sRbNode_00415A00_00415A00
{
	char color;
	sRbNode_00415A00_00415A00 *parent, *left, *right;
	int32_t key, value;
};
struct sRbMap_00415A00_00415A00
{
	sRbNode_00415A00_00415A00 *head;
	uint32_t count;
};
inline sRbNode_00415A00_00415A00 *RbInc_00415A00(sRbNode_00415A00_00415A00 *x)
{
	if (x->right != 0)
	{
		x = x->right;
		while (x->left != 0)
			x = x->left;
	}
	else
	{
		sRbNode_00415A00_00415A00 *y = x->parent;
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
template <class T_00415A00_00415A00> class cAdvKeyRef_00415A00_00415A00
{
public:
	cAdvKeyRef_00415A00_00415A00(T_00415A00_00415A00 *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cAdvKeyRef_00415A00_00415A00()
	{
		if (p)
			p->Release();
	}
	T_00415A00_00415A00 *const p;
};
inline const cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> &AdvKey_00415A00(const cAdvKeyRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> &k)
{
	return *(const cAdvRef_00415A00_00415A00<cISC4Advice_00415A00_00415A00> *)&k;
}
class cSimSubB_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void R03_00415A00() = 0;
	virtual void R04_00415A00() = 0;
	virtual void R05_00415A00() = 0;
	virtual void R06_00415A00() = 0;
	virtual void R07_00415A00() = 0;
	virtual void R08_00415A00() = 0;
	virtual void R09_00415A00() = 0;
	virtual void R10_00415A00() = 0;
	virtual void R11_00415A00() = 0;
	virtual void R12_00415A00() = 0;
	virtual void R13_00415A00() = 0;
	virtual void R14_00415A00() = 0;
	virtual void R15_00415A00() = 0;
	virtual void R16_00415A00() = 0;
	virtual void R17_00415A00() = 0;
	virtual void R18_00415A00() = 0;
	virtual void R19_00415A00() = 0;
	virtual void R20_00415A00() = 0;
	virtual void R21_00415A00() = 0;
	virtual void R22_00415A00() = 0;
	virtual void R23_00415A00() = 0;
	virtual void R24_00415A00() = 0;
	virtual void R25_00415A00() = 0;
	virtual void R26_00415A00() = 0;
	virtual void R27_00415A00() = 0;
	virtual void R28_00415A00() = 0;
	virtual void R29_00415A00() = 0;
	virtual void R30_00415A00() = 0;
	virtual void R31_00415A00() = 0;
	virtual void R32_00415A00() = 0;
	virtual void R33_00415A00() = 0;
	virtual void R34_00415A00() = 0;
	virtual void R35_00415A00() = 0;
	virtual void R36_00415A00() = 0;
	virtual void R37_00415A00() = 0;
	virtual void R38_00415A00() = 0;
	virtual void R39_00415A00() = 0;
	virtual void R40_00415A00() = 0;
	virtual void R41_00415A00() = 0;
	virtual void R42_00415A00() = 0;
	virtual void R43_00415A00() = 0;
	virtual void R44_00415A00() = 0;
	virtual void R45_00415A00() = 0;
	virtual void R46_00415A00() = 0;
	virtual void R47_00415A00() = 0;
	virtual void R48_00415A00() = 0;
	virtual void R49_00415A00() = 0;
	virtual void R50_00415A00() = 0;
	virtual void R51_00415A00() = 0;
	virtual void R52_00415A00() = 0;
	virtual void R53_00415A00() = 0;
	virtual void R54_00415A00() = 0;
	virtual void R55_00415A00() = 0;
	virtual void R56_00415A00() = 0;
	virtual void R57_00415A00() = 0;
	virtual void R58_00415A00() = 0;
	virtual void R59_00415A00() = 0;
	virtual void R60_00415A00() = 0;
	virtual void R61_00415A00() = 0;
	virtual void R62_00415A00() = 0;
	virtual void R63_00415A00() = 0;
	virtual void R64_00415A00() = 0;
	virtual void R65_00415A00() = 0;
	virtual void R66_00415A00() = 0;
	virtual void R67_00415A00() = 0;
	virtual void Q68_00415A00() = 0;   // +0x110
};
class cSimSubA_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void R03_00415A00() = 0;
	virtual void R04_00415A00() = 0;
	virtual void R05_00415A00() = 0;
	virtual void R06_00415A00() = 0;
	virtual void R07_00415A00() = 0;
	virtual void R08_00415A00() = 0;
	virtual void R09_00415A00() = 0;
	virtual void R10_00415A00() = 0;
	virtual void R11_00415A00() = 0;
	virtual cSimSubB_00415A00_00415A00 *M12_00415A00(void *out) = 0;   // +0x30
};
class cSimMgrS_00415A00_00415A00 : public cIGZUnknown
{
public:
	virtual void P03_00415A00() = 0;
	virtual void P04_00415A00() = 0;
	virtual void P05_00415A00() = 0;
	virtual void P06_00415A00() = 0;
	virtual void P07_00415A00() = 0;
	virtual void P08_00415A00() = 0;
	virtual void P09_00415A00() = 0;
	virtual void P10_00415A00() = 0;
	virtual void P11_00415A00() = 0;
	virtual void P12_00415A00() = 0;
	virtual void P13_00415A00() = 0;
	virtual void P14_00415A00() = 0;
	virtual void P15_00415A00() = 0;
	virtual void P16_00415A00() = 0;
	virtual void P17_00415A00() = 0;
	virtual void P18_00415A00() = 0;
	virtual void P19_00415A00() = 0;
	virtual void P20_00415A00() = 0;
	virtual void P21_00415A00() = 0;
	virtual void P22_00415A00() = 0;
	virtual void P23_00415A00() = 0;
	virtual void P24_00415A00() = 0;
	virtual void P25_00415A00() = 0;
	virtual void P26_00415A00() = 0;
	virtual void P27_00415A00() = 0;
	virtual void P28_00415A00() = 0;
	virtual void P29_00415A00() = 0;
	virtual void P30_00415A00() = 0;
	virtual void P31_00415A00() = 0;
	virtual void P32_00415A00() = 0;
	virtual void P33_00415A00() = 0;
	virtual void P34_00415A00() = 0;
	virtual void P35_00415A00() = 0;
	virtual void P36_00415A00() = 0;
	virtual void P37_00415A00() = 0;
	virtual void P38_00415A00() = 0;
	virtual void P39_00415A00() = 0;
	virtual void P40_00415A00() = 0;
	virtual void P41_00415A00() = 0;
	virtual void P42_00415A00() = 0;
	virtual void P43_00415A00() = 0;
	virtual void P44_00415A00() = 0;
	virtual void P45_00415A00() = 0;
	virtual void P46_00415A00() = 0;
	virtual void P47_00415A00() = 0;
	virtual void P48_00415A00() = 0;
	virtual void P49_00415A00() = 0;
	virtual void P50_00415A00() = 0;
	virtual void P51_00415A00() = 0;
	virtual void P52_00415A00() = 0;
	virtual void P53_00415A00() = 0;
	virtual void P54_00415A00() = 0;
	virtual void P55_00415A00() = 0;
	virtual void P56_00415A00() = 0;
	virtual void P57_00415A00() = 0;
	virtual void P58_00415A00() = 0;
	virtual void P59_00415A00() = 0;
	virtual void P60_00415A00() = 0;
	virtual void P61_00415A00() = 0;
	virtual void P62_00415A00() = 0;
	virtual void P63_00415A00() = 0;
	virtual void P64_00415A00() = 0;
	virtual void P65_00415A00() = 0;
	virtual void P66_00415A00() = 0;
	virtual void P67_00415A00() = 0;
	virtual void P68_00415A00() = 0;
	virtual void P69_00415A00() = 0;
	virtual void P70_00415A00() = 0;
	virtual cSimSubA_00415A00_00415A00 *P71_00415A00() = 0;   // +0x11C
};
extern cSimMgrS_00415A00_00415A00 *gSimMgrS_00415A00;   // 0x00B43CEC

// ---- cSC4AdvisorHQ_00415A00_00415A00 (vtable 0xA81FDC); member +0xC0 (bool)
extern std::vector<int32_t> gHQVec0_00415A00;    // 0x00B207E8
extern std::vector<int32_t> gHQVec1_00415A00;    // 0x00B207F4
extern std::vector<int32_t> gHQVec2_00415A00;    // 0x00B20800
extern std::vector<int32_t> gHQVec3_00415A00;    // 0x00B2080C
extern std::vector<int32_t> gHQVec4_00415A00;    // 0x00B20818
extern std::vector<int32_t> gHQVec5_00415A00;    // 0x00B20824
extern std::vector<int32_t> gHQVec6_00415A00;    // 0x00B20830
extern std::vector<int32_t> gHQVec7_00415A00;    // 0x00B2083C
extern std::vector<int32_t> gHQVec8_00415A00;    // 0x00B20848
extern std::vector<int32_t> gHQVec9_00415A00;    // 0x00B20854

extern const int32_t gHQA_00415A00[];   // 0x00A81F10 (static data arrays of the vectors' initial contents)

class cSC4AdvisorHQ_00415A00_00415A00 : public cSC4AdvisorBase_00415A00_00415A00
{
public:
	cSC4AdvisorHQ_00415A00_00415A00() : mC0_00415A00(false) {}            // inline in the factory (0x00413D40)
	virtual ~cSC4AdvisorHQ_00415A00_00415A00() {}                // scalar deleting destructor at 0x00413D90

	virtual bool Init(int32_t id);             // 0x00415A00
	virtual bool Shutdown();                   // 0x00413EE0
	virtual uint32_t GetGZCLSID();             // 0x00413D30
	virtual bool DoMessage(cIGZMessage2_00415A00_00415A00 *msg); // 0x00415960
	virtual void update_variables_00415A00();           // 0x00415480
	void update_occupant_variables_00415A00();          // 0x00414290
protected:
	bool mC0_00415A00;                                  // +0xC0
};





#pragma code_seg(".text$00415A00")
bool cSC4AdvisorHQ_00415A00_00415A00::Init(int32_t id)
{
	if (cSC4AdvisorBase_00415A00_00415A00::Init(id))
	{
		mB8 = true;
		if (!mC0_00415A00)
		{
			mC0_00415A00 = true;
			gHQVec0_00415A00.insert(gHQVec0_00415A00.end(), gHQA_00415A00 + 0, gHQA_00415A00 + 1);
			gHQVec1_00415A00.insert(gHQVec1_00415A00.end(), gHQA_00415A00 + 1, gHQA_00415A00 + 2);
			gHQVec2_00415A00.insert(gHQVec2_00415A00.end(), gHQA_00415A00 + 2, gHQA_00415A00 + 3);
			gHQVec4_00415A00.insert(gHQVec4_00415A00.end(), gHQA_00415A00 + 7, gHQA_00415A00 + 13);
			gHQVec3_00415A00.insert(gHQVec3_00415A00.end(), gHQA_00415A00 + 3, gHQA_00415A00 + 7);
			gHQVec5_00415A00.insert(gHQVec5_00415A00.end(), gHQA_00415A00 + 13, gHQA_00415A00 + 14);
			gHQVec6_00415A00.insert(gHQVec6_00415A00.end(), gHQA_00415A00 + 14, gHQA_00415A00 + 15);
			gHQVec7_00415A00.insert(gHQVec7_00415A00.end(), gHQA_00415A00 + 15, gHQA_00415A00 + 16);
			gHQVec8_00415A00.insert(gHQVec8_00415A00.end(), gHQA_00415A00 + 16, gHQA_00415A00 + 17);
			gHQVec9_00415A00.insert(gHQVec9_00415A00.end(), gHQA_00415A00 + 17, gHQA_00415A00 + 19);
		}
		return true;
	}
	return false;
}

#pragma code_seg()
