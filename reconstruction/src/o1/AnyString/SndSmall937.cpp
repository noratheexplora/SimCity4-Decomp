// flags: o1
// Small functions of the sound classes (stand-in classes; names inferred).
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};
#include "cRZAutoRefCount.h"
#include <new>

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

// ---- an id-to-value table ----
extern const uint32_t gSndTable50[0x50];   // 0x00B169F8

#pragma code_seg(".text$009377C9")
uint32_t LookupSndTable(uint32_t index)
{
	if (index < 0x50)
		return gSndTable50[index];
	return 0;
}

// ---- stand-ins for classes whose other members are not decompiled yet ----
typedef void (__cdecl *tSndNotify)(uint32_t a, uint32_t b);

class cSndNotifier
{
public:
	virtual ~cSndNotifier();
	void SetNotify(tSndNotify fn);
	void CallNotify(uint32_t a, uint32_t b);
private:
	char pad[0x88];
	tSndNotify notify;      // +0x8C
};

#pragma code_seg(".text$009377F8")
void cSndNotifier::SetNotify(tSndNotify fn)
{
	notify = fn;
}

#pragma code_seg(".text$00937805")
void cSndNotifier::CallNotify(uint32_t a, uint32_t b)
{
	notify(a, b);
}

class cSndRefObject
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unused3();
	virtual void Unused4();
	virtual void Destroy(bool freeMemory);   // slot 5
	virtual bool Reset();
	bool Slot42();
	bool SetFlag10(uint32_t value);
private:
	uint32_t unused4, unused8;
	int32_t refCount;       // +0x0C
	uint32_t flag10;
};

#pragma code_seg(".text$009378A5")
uint32_t cSndRefObject::Release()
{
	if (refCount <= 1)
	{
		Destroy(true);
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$009378C1")
bool cSndRefObject::SetFlag10(uint32_t value)
{
	flag10 = value;
	return true;
}

// ---- a small reference counted hook object (vtable 0x00AD53EC); each reference is
// also counted in the DLL's director ----
class cRZCOMDllDirector : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual uint32_t RemoveRef() = 0;   // slot 10
};
cRZCOMDllDirector *RZGetCOMDllDirector();   // 0x0087B212

class cISndHook : public cIGZUnknown
{
public:
	virtual bool Slot3(uint32_t a, uint32_t b) = 0;
	virtual bool Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e) = 0;
};

class cSndHook : public cISndHook
{
public:
	virtual ~cSndHook() {}
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(uint32_t a, uint32_t b);
private:
	uint32_t refCount;
};

#pragma code_seg(".text$0094C813")
bool cSndHook::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:
	case 0x22E85D8E:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0094C7CE")
uint32_t cSndHook::AddRef()
{
	RZGetCOMDllDirector()->AddRef();
	return ++refCount;
}

#pragma code_seg(".text$0094C7E5")
uint32_t cSndHook::Release()
{
	RZGetCOMDllDirector()->RemoveRef();
	if (refCount > 0)
		--refCount;
	if (refCount == 0)
	{
		delete this;
		return 0;
	}
	return refCount;
}

// ---- the string property value (vtable 0x00AD43D8; the base is the value base of
// dec/w3_sndvalue.cpp, vtable 0x00AD251C, but this one's clone returns nothing) ----
template <class T> class cSndRef
{
public:
	cSndRef() : p(0) {}
	cSndRef(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	__forceinline cSndRef(const cSndRef &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cSndRef()
	{
		if (p)
			p->Release();
	}
	cSndRef &operator=(T *q);   // 0x0094909A (out of line)
	__forceinline cSndRef &operator=(const cSndRef &o)
	{
		if (&o != this)
			*this = o.p;
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};

class cSndValueBase
{
public:
	virtual ~cSndValueBase() {}
	virtual bool CopyFrom(const cSndValueBase *other) = 0;
	virtual bool Assign(const cSndValueBase &other) = 0;
	virtual void CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValueBase &other) const = 0;
	virtual int Compare2(const cSndValueBase &other) const = 0;
};

#pragma code_seg(".text$0094002A")
class cSndStringValue : public cSndValueBase
{
public:
	cSndStringValue(const cSndStringValue &other);   // 0x00940627
	cSndStringValue(const cIGZString &text);
	cSndStringValue(const char *text);
	virtual bool CopyFrom(const cSndValueBase *other);
	virtual bool Assign(const cSndValueBase &other);
	virtual void CloneInto(void *buffer) const;
	virtual uint32_t GetType() const;
	virtual uint32_t GetSize() const;
	virtual uint32_t GetDataSize() const;
	virtual int Compare(const cSndValueBase &other) const;
	virtual int Compare2(const cSndValueBase &other) const;
private:
	cSndRef<cIGZString> value;   // +4
};
#pragma code_seg()

#pragma code_seg(".text$00940627")
cSndStringValue::cSndStringValue(const cSndStringValue &other) : value(other.value) {}
#pragma code_seg()

#pragma code_seg(".text$0094059B")
bool cSndStringValue::CopyFrom(const cSndValueBase *other)
{
	if (other && GetType() == other->GetType())
	{
		value = static_cast<const cSndStringValue *>(other)->value;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009405D9")
bool cSndStringValue::Assign(const cSndValueBase &other)
{
	if (other.GetType() == GetType())
	{
		value = static_cast<const cSndStringValue &>(other).value;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00940613")
void cSndStringValue::CloneInto(void *buffer) const
{
	if (buffer)
		new (buffer) cSndStringValue(*this);
}

#pragma code_seg(".text$00940649")
int cSndStringValue::Compare(const cSndValueBase &other) const
{
	return value->CompareTo(*static_cast<const cSndStringValue &>(other).value, true);
}

#pragma code_seg(".text$009407F4")
cSndStringValue::cSndStringValue(const cIGZString &text)
{
	value = new cRZString(text);
}

#pragma code_seg(".text$0094082E")
cSndStringValue::cSndStringValue(const char *text)
{
	value = new cRZString(text);
}

// ---- stand-ins for functions that use the sound log/lookup service ----
class cIResBlock : public cIGZUnknown
{
public:
	virtual char *GetBase() = 0;
};
class cISndInfoA : public cIGZUnknown
{
public:
	virtual void Slot3(uint32_t value) = 0;
};
class cISndMapped : public cIGZUnknown
{
public:
	virtual uint32_t Slot3() = 0;
};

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
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
	virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual cISndInfoA *Lookup(uint32_t id) = 0;   // +0x8C
};
typedef cRZSysServPtrGame<cIGZServiceBB1BD9A8, 0xBB1BD9A8, 0x1B2CE671> cSoundLogServicePtr;

class cSndHolder
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	bool SetInfo(uint32_t id, uint32_t value);
	char *GetResourceAddress(uint32_t id);
	bool SetObject(cIGZUnknown *object);
	uint32_t ForwardSlot3();
	bool ResetTrack();
	uint32_t Visit(uint32_t (__cdecl *callback)(void *));
private:
	char pad[0x0C];
	cIGZUnknown *child10;     // +0x10
	char pad2[0x2C];
	cSndRef<cISndMapped> object40;   // +0x40
};

#pragma code_seg(".text$00937972")
bool cSndHolder::SetInfo(uint32_t id, uint32_t value)
{
	cSoundLogServicePtr service;
	service->Lookup(id)->Slot3(value);
	return true;
}

#pragma code_seg(".text$00937961")
bool cSndHolder::SetObject(cIGZUnknown *object)
{
	object40 = (cISndMapped *)object;
	return true;
}

#pragma code_seg(".text$00937959")
uint32_t cSndHolder::ForwardSlot3()
{
	return object40->Slot3();
}

#pragma code_seg()
// @place 0094002A ??1cSndStringValue@@UAE@XZ
