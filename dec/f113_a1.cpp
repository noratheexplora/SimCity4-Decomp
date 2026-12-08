// flags: o1
// The 12-byte binary property-store serializer (vtable 0x00AD40F8; names
// inferred): QueryInterface 0x93FFE8, Release 0x93FFD4, AddRef 0x968B60,
// Load 0x9409E0, Save 0x94017F, deleting destructor 0x94000D; plus the
// creation helpers ReadObj 0x9408A5 and MakeObj 0x940973 that pick this
// class or the text one (cCmdF101) by the stream's type tag.
#include <string.h>
#include <string>
#include <new>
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

class cSndStringValue : public cSndValueBase
{
public:
	cSndStringValue(const cSndStringValue &other);
	cSndStringValue(const cIGZString &text);
	cSndStringValue(const char *text);
	~cSndStringValue();   // 0x0094002A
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

// ---- typed values (copy of SndValue.cpp's template, with a value constructor) ----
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

// ---- stream faces (slot numbers from the vtable offsets) ----
class cIIn113 : public cIGZUnknown
{
public:
	virtual void r3() = 0; virtual void r4() = 0;
	virtual bool ReadBool(char *v) = 0;       // +0x14
	virtual void r6() = 0;
	virtual bool ReadU16(uint16_t *v) = 0;    // +0x1C
	virtual void r8() = 0;
	virtual bool ReadU32(uint32_t *v) = 0;    // +0x24
	virtual void r10() = 0; virtual void r11() = 0;
	virtual bool ReadFloat(float *v) = 0;     // +0x30
	virtual void r13() = 0; virtual void r14() = 0;
	virtual bool ReadStr(cRZString *s) = 0;   // +0x3C
};

class cIOut113 : public cIGZUnknown
{
public:
	virtual void p3() = 0; virtual void p4() = 0;
	virtual bool WriteBool(bool v) = 0;   // 5, +0x14
	virtual void p6() = 0;
	virtual bool WriteU16(uint16_t v) = 0;   // 7, +0x1C
	virtual void p8() = 0;
	virtual bool WriteU32(uint32_t v) = 0;   // 9, +0x24
	virtual void p10() = 0; virtual void p11() = 0;
	virtual bool WriteFloat(float v) = 0;   // 12, +0x30
	virtual void p13() = 0; virtual void p14() = 0;
	virtual bool WriteStr(cIGZString *s) = 0;   // 15, +0x3C
};

class cIVal113
{
public:
	virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
	virtual uint32_t GetType() = 0;   // 4, +0x10
	uint32_t field4;
};
struct cStrRef113
{
	cIGZString *p;
	operator cIGZString *() const { return p; }
};
class cStrVal113
{
public:
	virtual void d() {}
	cStrRef113 value;
};

class cIColl113
{
public:
	virtual void c0() = 0; virtual void c1() = 0; virtual void c2() = 0; virtual void c3() = 0;
	virtual uint32_t C4() = 0;   // +0x10
	virtual void c5() = 0;
	virtual bool Begin(uint32_t *key, cIVal113 **it) = 0;   // 6, +0x18
	virtual bool Next(uint32_t *key, cIVal113 **it) = 0;   // 7, +0x1C
	virtual void c8() = 0; virtual void c9() = 0;
	virtual uint32_t C10() = 0;   // +0x28
};

// the destination store: slot 3 stores a value under a key
class cIDest113 : public cIGZUnknown
{
public:
	virtual bool SetValue(uint32_t *key, const cSndValueBase &value) = 0;   // +0xC
};

class __declspec(novtable) cIF113
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Load(cIIn113 *stream, cIDest113 *dest) = 0;
	virtual bool Save(cIOut113 *out, cIColl113 *coll, uint32_t c) = 0;
	virtual ~cIF113() {}
};

class cSmall113 : public cIF113
{
public:
	cSmall113() : refs(0), w(0) {}
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIIn113 *stream, cIDest113 *dest);
	virtual bool Save(cIOut113 *out, cIColl113 *coll, uint32_t c);
	virtual ~cSmall113() {}
	int refs;
	uint16_t w;
};

#pragma code_seg(".text$0093FFE8")
bool cSmall113::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1 || iid == 0xEBE701F3)
	{
		*out = this;
		AddRef();
		return true;
	}
	return false;
}
#pragma code_seg(".text$0093FFD4")
uint32_t cSmall113::Release()
{
	if (--refs > 0)
		return refs;
	delete this;
	return 0;
}
#pragma code_seg(".text$0094017F")
bool cSmall113::Save(cIOut113 *out, cIColl113 *coll, uint32_t c)
{
	uint32_t key;
	cIVal113 *it;
	if (!coll->Begin(&key, &it))
		return false;
	if (!out->WriteU32(0x2BEA4862))
		return false;
	if (!out->WriteU16(1))
		return false;
	if (!out->WriteU32(coll->C10()))
		return false;
	do
	{
		if (!out->WriteU32(it->GetType()))
			return false;
		if (!out->WriteU32(key))
			return false;
		bool ok;
		switch (it->GetType())
		{
		case 0x0B8BEA18:
			ok = out->WriteStr(((cStrVal113 *)(void *)it)->value);
			break;
		case 0xABC78708:
			ok = out->WriteFloat(*(float *)&it->field4);
			break;
		case 0xCBA908E1:
			{
				bool b = *(bool *)&it->field4;
				ok = out->WriteBool(b);
			}
			break;
		case 0xEB61E4F7:
			ok = out->WriteU32(it->field4);
			break;
		default:
			return false;
		}
		if (!ok)
			return false;
	} while (coll->Next(&key, &it));
	return true;
}

#pragma code_seg(".text$009409E0")
bool cSmall113::Load(cIIn113 *s, cIDest113 *dest)
{
	uint32_t tag, count;
	uint32_t key;
	if (s->ReadU32(&tag) && tag == 0x2BEA4862 && s->ReadU16(&w) && w <= 1 && s->ReadU32(&count))
	{
		while (count)
		{
			uint32_t type, k;
			--count;
			if (!s->ReadU32(&type) || !s->ReadU32(&k))
				return false;
			key = k;
			switch (type)
			{
			case 0x0B8BEA18:
				{
					cRZString str;
					if (!s->ReadStr(&str))
						return false;
					dest->SetValue(&key, cSndStringValue(str));
				}
				break;
			case 0xABC78708:
				{
					float f;
					if (!s->ReadFloat(&f))
						return false;
					tSndValue<float, 0xABC78708> v(f);
					dest->SetValue(&key, *(const cSndValueBase *)&v);
				}
				break;
			case 0xCBA908E1:
				{
					char c;
					if (!s->ReadBool(&c))
						return false;
					tSndValue<bool, 0xCBA908E1> v(c != 0);
					dest->SetValue(&key, *(const cSndValueBase *)&v);
				}
				break;
			case 0xEB61E4F7:
				{
					uint32_t u;
					if (!s->ReadU32(&u))
						return false;
					tSndValue<uint32_t, 0xEB61E4F7> v(u);
					dest->SetValue(&key, *(const cSndValueBase *)&v);
				}
				break;
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg(".text$0094000D")
// deleting destructor: generated from the class (see ~cSmall113)

// the text one: only its constructor is needed here (0x009406CB)
class cCmdF101 : public cIF113
{
public:
	cCmdF101();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIIn113 *stream, cIDest113 *dest);
	virtual bool Save(cIOut113 *out, cIColl113 *coll, uint32_t c);
	virtual ~cCmdF101();
	char data[0x50];
};

// the stream's sized face: a seek at +0xDC
class cISized113 : public cIGZUnknown
{
public:
	virtual void Z3() = 0; virtual void Z4() = 0; virtual void Z5() = 0; virtual void Z6() = 0; virtual void Z7() = 0; virtual void Z8() = 0; virtual void Z9() = 0; virtual void Z10() = 0; virtual void Z11() = 0; virtual void Z12() = 0; virtual void Z13() = 0; virtual void Z14() = 0; virtual void Z15() = 0; virtual void Z16() = 0; virtual void Z17() = 0; virtual void Z18() = 0; virtual void Z19() = 0; virtual void Z20() = 0; virtual void Z21() = 0; virtual void Z22() = 0; virtual void Z23() = 0; virtual void Z24() = 0; virtual void Z25() = 0; virtual void Z26() = 0; virtual void Z27() = 0; virtual void Z28() = 0; virtual void Z29() = 0; virtual void Z30() = 0; virtual void Z31() = 0; virtual void Z32() = 0; virtual void Z33() = 0; virtual void Z34() = 0; virtual void Z35() = 0; virtual void Z36() = 0; virtual void Z37() = 0; virtual void Z38() = 0; virtual void Z39() = 0; virtual void Z40() = 0; virtual void Z41() = 0; virtual void Z42() = 0; virtual void Z43() = 0; virtual void Z44() = 0; virtual void Z45() = 0; virtual void Z46() = 0; virtual void Z47() = 0; virtual void Z48() = 0; virtual void Z49() = 0; virtual void Z50() = 0; virtual void Z51() = 0; virtual void Z52() = 0; virtual void Z53() = 0; virtual void Z54() = 0;
	virtual bool Seek(uint32_t pos) = 0;   // +0xDC
};

struct cHolder113
{
	cIF113 *p;
	cHolder113() : p(0) {}
	void Set(cIF113 *q);   // 0x0094909A
};

struct cHelperF101
{
	uint32_t x, y;
	bool ReadObj(cIGZUnknown *stream, uint32_t arg);   // 0x009408A5
	bool MakeObj(uint32_t a, uint32_t b, bool text);   // 0x00940973
};

#pragma code_seg(".text$009408A5")
bool cHelperF101::ReadObj(cIGZUnknown *stream, uint32_t arg)
{
	cRZAutoRefCount<cISized113> sized;
	uint32_t type;
	if (!stream->QueryInterface(0xC56B8F08, sized.AsPPVoid()))
		return false;
	if (!static_cast<cIIn113 *>(stream)->ReadU32(&type))
		return false;
	if (!sized->Seek(0))
		return false;
	cHolder113 holder;
	if (type == 0x2BEA4862 || type == 0xCBE750E0)
		holder.Set(new cSmall113);
	else
		holder.Set(new cCmdF101);
	cIF113 *obj = holder.p;
	bool ok = obj->Load(static_cast<cIIn113 *>(stream), (cIDest113 *)arg);
	obj->Release();
	return ok;
}

#pragma code_seg(".text$00940973")
bool cHelperF101::MakeObj(uint32_t a, uint32_t b, bool text)
{
	cHolder113 holder;
	if (text)
		holder.Set(new cSmall113);
	else
		holder.Set(new cCmdF101);
	bool ok = holder.p->Save((cIOut113 *)a, (cIColl113 *)b, 0);
	holder.p->Release();
	return ok;
}
#pragma code_seg()
