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

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;                // +0x10
	virtual void SetType(uint32_t type) = 0;
	virtual bool OpEq(const cIGZMessage2 &other) const = 0;
	virtual bool OpLess(const cIGZMessage2 &other) const = 0;
	virtual bool GetHasData1() const = 0;
	virtual uint32_t GetData1() const = 0;               // +0x24
};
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

class cAdvSysI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0;
	virtual void UnsubscribeFromEvent(int32_t evt, cISC4Advisor *advisor) = 0;   // +0x44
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
	std::multimap<int32_t, int32_t> m6c;     // +0x6C, event id -> index of the advice
	std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess> mPending;   // +0x78
	std::vector<sAdviceEntry> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};

#pragma code_seg(".text$0040D380")
uint32_t cSC4Advisor::GetGZCLSID()
{
	return 0xEAC937B4;
}

#pragma code_seg(".text$0040D390")
int32_t cSC4Advisor::GetID() const
{
	return mID;
}

#pragma code_seg(".text$0040D3B0")
void cSC4Advisor::SetName(const cIGZString &name)
{
	mName.Copy(name);
}

#pragma code_seg(".text$0040D3C0")
void cSC4Advisor::SetPersonalName(const cIGZString &name)
{
	mPersonalName.Copy(name);
}

#pragma code_seg(".text$0040D3D0")
void *cSC4Advisor::GetCurrentAdvices()
{
	return &mPending;
}

#pragma code_seg(".text$0040D3E0")
bool cSC4Advisor::SetHeadAnim(bool gender, int32_t anim)
{
	if (anim >= 0 && anim < GetHeadAnimCount(gender))
	{
		mHeadIndex = anim;
		mHeadGender = gender;
		return true;
	}
	mHeadIndex = -1;
	return false;
}

#pragma code_seg(".text$0040D430")
bool cSC4Advisor::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 0x452294AA:
		*outPtr = static_cast<cIGZMessageTarget *>(this);
		AddRef();
		return true;
	case 0xCA09F544:
		*outPtr = static_cast<cISC4Advisor *>(this);
		AddRef();
		return true;
	case 0xE4FDA3D4:
		*outPtr = static_cast<cIGZSerializable *>(this);
		AddRef();
		return true;
	}
	return cRZUnknown::QueryInterface(iid, outPtr);
}

#pragma code_seg(".text$0040D4B0")
uint32_t GetAdvisorInterfaceID()   // (inferred name) cISC4Advisor-related class id 0xCA09F543
{
	return 0xCA09F543;
}

#pragma code_seg(".text$0040D7A0")
cISC4Advice *cSC4Advisor::GetAdviceByGUID(int32_t guid)
{
	for (std::vector<sAdviceEntry>::iterator it = mAdvices.begin(); it != mAdvices.end(); ++it)
		if (it->advice->GetGUID() == guid)
			return it->advice;
	return 0;
}

#pragma code_seg(".text$0040D7E0")
cISC4Advice *cSC4Advisor::GetAdviceBySessionID(int32_t sessionID) const
{
	for (std::vector<sAdviceEntry>::const_iterator it = mAdvices.begin(); it != mAdvices.end(); ++it)
		if (it->advice->GetSessionID() == sessionID)
			return it->advice;
	return 0;
}

#pragma code_seg(".text$0040D820")
bool cSC4Advisor::Simulate(int32_t mode)
{
	if (mode == 0)
	{
		mDay = gDateService->GetCalendar()->GetDay();
		simulate_day();
	}
	else if (mode == 1)
	{
		++m58;
		simulate_month();
	}
	return true;
}

#pragma code_seg(".text$0040D870")
int32_t cSC4Advisor::GetHeadAnimCount(bool gender)
{
	if (gender)
		return mHeads0.size();
	return mHeads1.size();
}

#pragma code_seg(".text$0040D8A0")
bool cSC4Advisor::CommandWouldTrigger(uint32_t commandID)
{
	for (int n = (int)mAdvices.size(); n != 0;)
	{
		sAdviceEntry *e = &mAdvices[--n];
		if (!e->advice->CheckFlags(0x40) && (uint32_t)e->advice->GetCommandID() == commandID && e->advice->GetTrigger())
			return true;
	}
	return false;
}

#pragma code_seg(".text$0040D910")
void cSC4Advisor::PostAdvisorMessage(uint32_t a, uint32_t b)
{
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg)
		msg->AddRef();
	msg->SetType(0xCA8F3DB6);
	msg->SetData1(a);
	msg->SetData2(b);
	gMessageServer->GeneralMessagePostToTarget(msg, static_cast<cIGZMessageTarget *>(this));
	msg->Release();
}

#pragma code_seg(".text$0040DA10")
// (parameter order: DoMessage loads target between the pushes of type and post)
static void SendNotification(bool post, cIGZUnknown *target, uint32_t type, uint32_t data)
{
	cAdvRef<cIGZUnknown> self;
	if (target && !target->QueryInterface(1, self.AsPPVoid()))
		return;
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg)
		msg->AddRef();
	msg->SetType(type);
	msg->SetIGZUnknown(self);
	msg->SetData1(data);
	if (post)
		gMessageServer->MessagePost(msg, false);
	else
		gMessageServer->MessageSend(msg);
	msg->Release();
}

#pragma code_seg(".text$0040DF20")
void cSC4Advisor::OnAdviceActivation(sAdviceEntry *entry)
{
	entry->f4 = 0;
	entry->f8 = entry->advice->GetTimeOutInDays() + mDay;
	entry->advice->SetFlags(2, true);
	entry->advice->SetFlags(8, false);
	SendNotification(true, entry->advice, 0x8A09FA64, 0);
	int32_t cmd = entry->advice->GetCommandID();
	if (cmd)
		SendNotification(true, static_cast<cRZUnknown *>(this), 0x8A09FA6C, cmd);
}

#pragma code_seg(".text$0040DF90")
void cSC4Advisor::OnAdviceDeactivation(sAdviceEntry *entry)
{
	entry->advice->SetFlags(0x40A, false);
	if (entry->advice->CheckFlags(4))
		entry->f4 = 0x7FFFFFFF;
	else
		entry->f4 = entry->advice->GetFrequencyInDays() + mDay;
	entry->f8 = 0;
	entry->advice->SetEventSubject(0);
	SendNotification(false, entry->advice, 0x8A09FA65, 0);
}

#pragma code_seg(".text$0040D990")
bool cAdviceLess::operator()(const cAdvRef<cISC4Advice> &a, const cAdvRef<cISC4Advice> &b) const
{
	int32_t pa = a->GetPriority();
	int32_t pb = b->GetPriority();
	bool r;
	if (pa != pb)
		r = pa < pb;
	else
		r = a.p < b.p;
	return r;
}

#pragma code_seg(".text$0040E9B0")
bool cSC4Advisor::RetireAdvice(cISC4Advice *advice)
{
	if (advice && advice->CheckFlags(2))
	{
		std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess>::iterator it = mPending.find(advice);
		sAdviceEntry *entry = &mAdvices[it->second];
		mPending.erase(it);
		OnAdviceDeactivation(entry);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0040EEC0")
bool cSC4Advisor::PushEvent(int32_t guid, cIGZUnknown *subject)
{
	cAdvRef<cIGZUnknown> rc(subject);
	std::pair<int32_t, cAdvRef<cIGZUnknown> > p(guid, rc);
	mB0.push_back(p);
	return true;
}

#pragma code_seg(".text$0040E2E0")
bool cSC4Advisor::Write(cIGZOStream &out)
{
	out.SetUint16(3);
	out.SetSint32(m14);
	out.SetGZStr(mName);
	out.SetGZStr(mPersonalName);
	out.SetSint32(m58);
	out.SetSint32(mDay);
	out.SetSint32(mID);
	out.SetSint32(mCursor);
	int n = (int)mAdvices.size();
	out.SetSint32(n);
	for (int i = 0; i < n; ++i)
	{
		sAdviceEntry *e = &mAdvices[i];
		WriteObjectRef(&out, e->advice);
		out.SetSint32(e->f8);
		out.SetSint32(e->fc);
		out.SetSint32(e->f4);
		bool cur = e->advice->CheckFlags(2) != 0;
		out.SetSint8(cur);
		int32_t ev = e->advice->GetEventID();
		out.SetSint32(ev);
	}
	int count = 0;
	for (std::list<std::pair<int32_t, cAdvRef<cIGZUnknown> > >::iterator it = mB0.begin(); it != mB0.end(); ++it)
		++count;
	out.SetSint32(count);
	for (std::list<std::pair<int32_t, cAdvRef<cIGZUnknown> > >::iterator it = mB0.begin(); it != mB0.end(); ++it)
	{
		out.SetSint32(it->first);
		WriteObjectRef(&out, it->second);
	}
	return !out.GetError();
}

#pragma code_seg(".text$0040ED30")
bool cSC4Advisor::Shutdown()
{
	if (mB4)
	{
		gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0xEA917750);
		gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x8A917759);
		gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x4A91DD6E);
		gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x4A92ECEF);
		mB4 = false;
	}
	mDay = 0;
	m58 = 0;
	mPending.clear();
	SendNotification(false, static_cast<cRZUnknown *>(this), 0x8A09FA67, 0);
	uint32_t lastEvent = 0;
	cAdvSysI *system = gAdvisorSys;
	while (!m6c.empty())
	{
		uint32_t event = m6c.begin()->first;
		if (lastEvent != event)
		{
			lastEvent = event;
			system->UnsubscribeFromEvent(event, static_cast<cISC4Advisor *>(this));
		}
		m6c.erase(m6c.begin());
	}
	while (!mAdvices.empty())
	{
		mAdvices.back().advice->Shutdown();
		mAdvices.pop_back();
	}
	return true;
}

#pragma code_seg(".text$0040F460")
void cSC4Advisor::simulate_day()
{
	int32_t count = mAdvices.size();
	if (count == 0)
		return;
	for (int32_t n = (int32_t)(count * 0.033333335f + 1.0f); n != 0; --n)
	{
		if (mCursor >= count)
			mCursor = 0;
		sAdviceEntry *entry = &mAdvices[mCursor];
		if (!entry->advice->CheckFlags(2) && !entry->advice->CheckFlags(0x40) &&
			entry->f4 <= mDay && entry->fc < m58)
		{
			entry->fc = m58;
			if (entry->advice->GetTrigger())
			{
				mPending[entry->advice] = mCursor;
				OnAdviceActivation(entry);
			}
		}
		mCursor++;
	}
	std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess>::iterator it = mPending.begin();
	if (it != mPending.end())
	{
		// a do loop: with while or for cl also expands the second SendNotification, which the original calls
		do
		{
			std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess>::iterator cur = it++;
			sAdviceEntry *entry = &mAdvices[cur->second];
			if ((entry->f8 <= mDay && !entry->advice->CheckFlags(0x8000)) ||
				entry->advice->CheckFlags(8) ||
				(!entry->advice->CheckFlags(0x100) && !entry->advice->GetTrigger()))
			{
				mPending.erase(cur);
				OnAdviceDeactivation(entry);
			}
			else if (entry->advice->CheckFlags(0x10))
			{
				entry->advice->UpdateText();
				SendNotification(false, entry->advice, 0x8A09FA66, 0);
			}
		} while (it != mPending.end());
	}
	simulate_day_events();
}

#pragma code_seg(".text$0040FEA0")
cSC4Advisor::cSC4Advisor()
	: m14(0), mName(), mPersonalName(), m58(0), mDay(0), mID(0), mCursor(0), m68(0),
	  mHeadIndex(-1), mHeadGender(true), mB4(false)
{
}

#pragma code_seg(".text$0040F250")
cSC4Advisor::~cSC4Advisor()
{
}

#pragma code_seg(".text$004100D0")
cISC4Advisor *CreateAdvisor()
{
	return new cSC4Advisor;
}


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

#pragma code_seg(".text$0040FFF0")
cSC4AdvisorBase::cSC4AdvisorBase()
	: mB8(true), mB9(false), mBC(0)
{
}

#pragma code_seg(".text$0040FCC0")
cSC4AdvisorBase::~cSC4AdvisorBase()
{
}

#pragma code_seg(".text$00410DD0")
cISC4Advisor *CreateAdvisorBase()
{
	return new cSC4AdvisorBase;
}

#pragma code_seg(".text$00420130")
void cSC4AdvisorBase::simulate_month()
{
	update_variables();
}

#pragma code_seg(".text$00410E30")
bool cSC4AdvisorBase::Init(int32_t id)
{
	if (((sAdvisorIface *)((char *)this + 8))->InitBase(id))
	{
		mB8 = true;
		if (!mB9)
		{
			mB9 = true;
			gMessageServer->AddNotification(static_cast<cIGZMessageTarget *>(this), 0x99EF1142);
			gMessageServer->AddNotification(static_cast<cIGZMessageTarget *>(this), 0x99EF1143);
			gMessageServer->AddNotification(static_cast<cIGZMessageTarget *>(this), 0x26D31EC1);
			gMessageServer->AddNotification(static_cast<cIGZMessageTarget *>(this), 0xEA8AE29A);
			gMessageServer->AddNotification(static_cast<cIGZMessageTarget *>(this), 0xC2C09554);
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$00410F30")
bool PostMessageWithData(uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3, uint32_t data4, uint32_t data5);   // 0x005F98C0

bool cSC4Advisor::DoMessage(cIGZMessage2 *msg)
{
	// The first three vector loops are do loops: with for loops cl also expands ~cRZString (0x00414250) and SendNotification
	// outside the loops, where the original calls them.
	switch (msg->GetType())
	{
	case 0x4A92ECEF:
	{
		uint32_t guid = msg->GetData1();
		cISC4Advice *advice = 0;
		std::vector<sAdviceEntry>::iterator it = mAdvices.begin();
		if (it != mAdvices.end())
		{
			do
			{
				if (it->advice->GetGUID() == guid || it->advice->GetTextTitleGUID() == guid || it->advice->GetTextMessageGUID() == guid)
				{
					advice = it->advice;
					break;
				}
				++it;
			} while (it != mAdvices.end());
		}
		if (advice)
		{
			cRZString text;
			advice->UpdateText();
			text.reserve(0x800);
			text.append("------------------------------------------\n");
			text.Append(cRZString().Sprintf("-- Advice %08x -----------------------\n", advice->GetGUID()));
			text.append("\t\t\t*Trigger*==\n");
			text.Append(cRZString().Sprintf("\t%s\n", advice->GetTriggerString()->ToChar()));
			text.append("\t\t\t*Title*==\n");
			text.Append(cRZString().Sprintf("\t%s\n", advice->GetTextTitle()->ToChar()));
			text.append("\t\t\t*Message*==\n");
			text.Append(cRZString().Sprintf("\t%s\n\n", advice->GetTextMessage()->ToChar()));
		}
		break;
	}
	case 0x4A91DD6E:
	{
		uint32_t guid = msg->GetData1();
		std::vector<sAdviceEntry>::iterator it = mAdvices.begin();
		int32_t index;
		if (guid != mID)
		{
			cISC4Advice *advice = 0;
			if (it != mAdvices.end())
			{
				do
				{
					if (it->advice->GetGUID() == guid || it->advice->GetTextTitleGUID() == guid || it->advice->GetTextMessageGUID() == guid)
					{
						advice = it->advice;
						index = it - mAdvices.begin();
						break;
					}
					++it;
				} while (it != mAdvices.end());
			}
			if (advice && !advice->CheckFlags(2))
			{
				sAdviceEntry *entry = &mAdvices[index];
				if (!advice->CheckFlags(0x80) && advice->GetTriggerString()->Find(cRZString("=(0)"), 0, true) == -1)
				{
					advice->SetFlags(0x600, true);
					entry->fc = m58;
					entry->advice->SetEventSubject(0);
					mPending[entry->advice] = index;
					OnAdviceActivation(entry);
				}
			}
		}
		else
		{
			if (it != mAdvices.end())
			{
				do
				{
					cISC4Advice *advice = it->advice;
					index = it - mAdvices.begin();
					if (advice && !advice->CheckFlags(2))
					{
						sAdviceEntry *entry = &mAdvices[index];
						if (!advice->CheckFlags(0x80) && advice->GetTriggerString()->Find(cRZString("=(0)"), 0, true) == -1)
						{
							advice->SetFlags(0x400, true);
							entry->fc = m58;
							entry->advice->SetEventSubject(0);
							mPending[entry->advice] = index;
							OnAdviceActivation(entry);
						}
					}
					++it;
				} while (it != mAdvices.end());
			}
			PostMessageWithData(0xEA917750, 1, 0, 0, 0, 0);
		}
		break;
	}
	case 0xEA917750:
	{
		bool on = msg->GetData1() != 0;
		for (std::vector<sAdviceEntry>::iterator it = mAdvices.begin(); it != mAdvices.end(); ++it)
			it->advice->SetFlags(0x200, on);
	}
	// fall through
	case 0x8A917759:
	{
		std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess> pending(mPending);
		mPending.clear();
		SendNotification(false, static_cast<cRZUnknown *>(this), 0x8A09FA67, 0);
		mPending = pending;
		for (std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess>::iterator it = mPending.begin(); it != mPending.end(); ++it)
		{
			cISC4Advice *advice = it->first;
			advice->SetFlags(2, false);
			advice->SetFlags(2, true);
			SendNotification(false, advice, 0x8A09FA64, 0);
		}
		break;
	}
	}
	return true;
}

#pragma code_seg(".text$0040EF30")
bool cSC4AdvisorBase::Shutdown()
{
	if (((sAdvisorIface *)((char *)this + 8))->ShutdownBase())
	{
		if (mB9)
		{
			mB9 = false;
			gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x99EF1142);
			gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x99EF1143);
			gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0x26D31EC1);
			gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0xEA8AE29A);
			gMessageServer->RemoveNotification(static_cast<cIGZMessageTarget *>(this), 0xC2C09554);
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$0040FCE0")
void cSC4AdvisorBase::simulate_day()
{
	if (mB8)
	{
		update_variables();
		mB8 = false;
	}
	SimulateDayBase();
}

#pragma code_seg()

#pragma code_seg()
class cSC4AdvisorCitySituations_00413730 : public cSC4Advisor
{
public:
	virtual bool RetireAdvice(cISC4Advice *advice);
};
#pragma code_seg(".text$00413730")
bool cSC4AdvisorCitySituations_00413730::RetireAdvice(cISC4Advice *advice)
{
    if (advice && advice->CheckFlags(2))
    {
        std::map<cAdvRef<cISC4Advice>, int32_t, cAdviceLess>::iterator it = mPending.find(advice);
        if (it != mPending.end())
        {
            uint32_t idx = it->second;
            if (idx < mAdvices.size())
            {
                sAdviceEntry *entry = &mAdvices[idx];
                mPending.erase(it);
                OnAdviceDeactivation(entry);
            }
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSC4Advisor/SC4Advisor.cpp
// merge-vas: 00413730
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4Advisor/SC4Advisor.cpp
// merge-vas: 0040F460 00410F30 0040ED30
