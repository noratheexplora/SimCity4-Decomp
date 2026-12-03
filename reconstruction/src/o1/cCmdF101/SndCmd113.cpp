// flags: o1
// cCmdF101 (the text/XML property value parser, 0x54 bytes; names inferred, see
// SndCmd101.cpp for its constructor and destructor): Load 0x00941679 (the
// stream parse) and B4 0x00940C5B (the end-of-element handler of the text
// event interface at +4: converts the collected strings to a typed value
// and stores it into the output store). Load returns char (the original
// keeps the result in a compiler temporary shared with the fill value).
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
	operator const cSndValueBase &() const { return *(const cSndValueBase *)this; }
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


unsigned long RZHexToULong(const char *hex);             // 0x0090FCEF
unsigned long RZStringToULong(const char *s);            // 0x0090FE93
double RZStringToDoubleA(const char *s);                 // 0x0090FC5B

// the destination store (slot 3 stores a value under a key)
class cIDestF113 : public cIGZUnknown
{
public:
	virtual bool SetValue(uint32_t *key, const cSndValueBase &value) = 0;   // +0xC
};
// a browser string seen through its virtual slots (ToChar +0x14, CompareTo +0x30)
class cStrF113
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual const char *ToChar() const = 0;
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
};

struct cBStrF101
{
	uint32_t d[5];
	cBStrF101();    // 0x00578390
	~cBStrF101();   // 0x00414250
};

class __declspec(novtable) cIF101A
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual char Load(cIGZUnknown *stream, uint32_t arg) = 0;
	virtual void S4() = 0;
	virtual ~cIF101A() {}
};

class cIF101B
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void B3() = 0;
	virtual bool B4(const char *name) = 0;
	virtual void B5() = 0;
	virtual void B6() = 0;
	virtual void B7() = 0;
};

// the parser object (slot 3 parses, slot 8 sets the handler)
class cIParserF101 : public cIGZUnknown
{
public:
	virtual bool Parse(const char *text, uint32_t size, bool final) = 0;   // +0xC
	virtual void P4() = 0; virtual void P5() = 0; virtual void P6() = 0; virtual void P7() = 0;
	virtual bool SetHandler(cIF101B *handler) = 0;   // +0x20
};
class cISvcF101 : public cIGZUnknown
{
public:
	virtual bool GetObject(uint32_t clsid, uint32_t iid, void **out) = 0;   // +0xC
};
cISvcF101 *GetSvcF101();   // 0x0090DDF1

// the input stream: QueryInterface for the sized face, read at +0x44
class cIStreamF101 : public cIGZUnknown
{
public:
	virtual void T3() = 0; virtual void T4() = 0; virtual void T5() = 0; virtual void T6() = 0; virtual void T7() = 0; virtual void T8() = 0; virtual void T9() = 0; virtual void T10() = 0; virtual void T11() = 0; virtual void T12() = 0; virtual void T13() = 0; virtual void T14() = 0; virtual void T15() = 0; virtual void T16() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;   // +0x44
};
class cISizedF101 : public cIGZUnknown
{
public:
	virtual void Z3() = 0; virtual void Z4() = 0; virtual void Z5() = 0; virtual void Z6() = 0; virtual void Z7() = 0; virtual void Z8() = 0; virtual void Z9() = 0; virtual void Z10() = 0; virtual void Z11() = 0; virtual void Z12() = 0; virtual void Z13() = 0; virtual void Z14() = 0; virtual void Z15() = 0; virtual void Z16() = 0; virtual void Z17() = 0; virtual void Z18() = 0; virtual void Z19() = 0; virtual void Z20() = 0; virtual void Z21() = 0; virtual void Z22() = 0; virtual void Z23() = 0; virtual void Z24() = 0; virtual void Z25() = 0; virtual void Z26() = 0; virtual void Z27() = 0; virtual void Z28() = 0; virtual void Z29() = 0; virtual void Z30() = 0; virtual void Z31() = 0; virtual void Z32() = 0; virtual void Z33() = 0; virtual void Z34() = 0; virtual void Z35() = 0; virtual void Z36() = 0; virtual void Z37() = 0; virtual void Z38() = 0; virtual void Z39() = 0; virtual void Z40() = 0; virtual void Z41() = 0; virtual void Z42() = 0; virtual void Z43() = 0; virtual void Z44() = 0; virtual void Z45() = 0; virtual void Z46() = 0; virtual void Z47() = 0; virtual void Z48() = 0; virtual void Z49() = 0; virtual void Z50() = 0; virtual void Z51() = 0;
	virtual uint32_t GetSize() = 0;   // +0xD0
};

// a vector of bytes (game-code copies)
struct cAllocF101 { cAllocF101() {} };
struct cByteVecF101
{
	char *b, *e, *c;
	cByteVecF101(const cAllocF101 &a = cAllocF101());  // 0x0045BB10
	~cByteVecF101();                                   // 0x00676DA0
	void Resize(uint32_t n, const char &fill = char());   // 0x0045C530
};

// the text-event half (the object starts at the secondary vtable, so B4 works on
// offsets from there) and the full object
class cHandlerF113 : public cIF101B
{
public:
	virtual bool B4(const char *name);
	int refs;
	int depth;
	bool flag;
	cBStrF101 s1, s2, s3;
	cIDestF113 *out;
};

class cCmdF101 : public cIF101A, public cHandlerF113
{
public:
	cCmdF101();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual char Load(cIGZUnknown *stream, uint32_t arg);
	virtual void S4();
	virtual ~cCmdF101();
	virtual void B3();
	virtual void B5();
	virtual void B6();
	virtual void B7();
};

#pragma code_seg(".text$00940C5B")
bool cHandlerF113::B4(const char *name)
{
	if (--depth == 0)
		return true;
	uint32_t id = RZHexToULong(((cStrF113 *)&s1)->ToChar());
	switch (RZHexToULong((const char *)s2.d[1]))
	{
	case 0x0B8BEA18:
		out->SetValue(&id, cSndStringValue(*(cIGZString *)&s3));
		break;
	case 0xCBA908E1:
		out->SetValue(&id, tSndValue<bool, 0xCBA908E1>(((cStrF113 *)&s3)->CompareTo(cRZString("true"), true) == 0));
		break;
	case 0xEB61E4F7:
		out->SetValue(&id, tSndValue<uint32_t, 0xEB61E4F7>(RZStringToULong((const char *)s3.d[1])));
		break;
	case 0x0C264712:
		out->SetValue(&id, tSndValue<int32_t, 0x0C264712>(RZStringToULong((const char *)s3.d[1])));
		break;
	case 0xABC78708:
		out->SetValue(&id, tSndValue<float, 0xABC78708>((float)RZStringToDoubleA((const char *)s3.d[1])));
		break;
	default:
		return false;
	}
	return true;
}

#pragma code_seg(".text$00941679")
char cCmdF101::Load(cIGZUnknown *stream, uint32_t arg)
{
	cRZAutoRefCount<cIParserF101> parser;
	GetSvcF101()->GetObject(0x6B6B01D1, 0x6B6B01CD, parser.AsPPVoid());
	if (!parser)
		return false;
	if (!parser->SetHandler(this))
		return false;
	cRZAutoRefCount<cISizedF101> sized;
	if (!stream->QueryInterface(0xC56B8F08, sized.AsPPVoid()))
		return false;
	cByteVecF101 buf;
	uint32_t n = sized->GetSize();
	buf.Resize(n);
	if (!static_cast<cIStreamF101 *>(stream)->Read(buf.b, buf.e - buf.b))
		return false;
	out = (cIDestF113 *)arg;
	return parser->Parse(buf.b, buf.e - buf.b, true);
}
#pragma code_seg()
