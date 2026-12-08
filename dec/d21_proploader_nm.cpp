// flags: o1
// NM 00941930 property-map loader (class name inferred): parses a comma-separated track resource (optional "2DKT" header) into
// properties 0xFF... via Insert (vtable +0xC); returns false when the resource type equals the map's typeId; draft
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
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
	void LTrim();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim();    // 0x0090E887
	void Trim();     // 0x0090E8A6
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C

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

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
// (copies a plain string into a cRZString)
void RZCharStringToRZString(const std::string &text, cRZString &result);   // 0x0090FBE5
void RZBinaryToHex(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary(const char *hex, uint32_t length, void *data);      // 0x0090FF33

// (as in w3_sndvalue.cpp)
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
	tSndValue() : value(0) {}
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

typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;
typedef tSndValue<float, 0xABC78708> cSndFloatValue;
// a property map (as in w3_snd206077d2.cpp)
class cIPropMap : public cIGZUnknown
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue &value) = 0;     // +0x0C
	virtual bool Remove(const uint32_t &key) = 0;                             // +0x10
	virtual void Clear() = 0;                                                // +0x14
	virtual bool First(uint32_t *key, cSndUint32Value **entry) = 0;           // +0x18
	virtual bool Next(uint32_t *key, cSndUint32Value **entry) = 0;            // +0x1C
	virtual bool Find(const uint32_t &key, cSndValue &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cIStreamD21 : public cIGZUnknown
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
	virtual bool ReadU32(uint32_t *out) = 0;   // +0x34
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
	virtual bool Read(void *buffer, uint32_t size) = 0;   // +0x6C
	virtual void Unused28() = 0;
	virtual void Unused29() = 0;
	virtual void Unused30() = 0;
	virtual void Unused31() = 0;
	virtual void Unused32() = 0;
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
	virtual void Unused43() = 0;
	virtual void Unused44() = 0;
	virtual void Unused45() = 0;
	virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual void Unused48() = 0;
	virtual void Unused49() = 0;
	virtual void Unused50() = 0;
	virtual void Unused51() = 0;
	virtual uint32_t GetSize() = 0;   // +0xD0
};

unsigned long RZStringToULong(const char *text);   // 0x0090FE93

// (inferred: a property map filled from the comma-separated text of a track resource; field +0x24 is the
// resource type id, +0xC of the vtable inserts a property)
class cSndPropLoaderD21 : public cIPropMap
{
public:
	char pad04[0x20];
	uint32_t typeId;   // +0x24
	bool Load(cIGZUnknown *resource, uint32_t unused1, uint32_t unused2);   // 0x00941930
};

#define LOAD_PROP(id) \
	tok = text.SplitToken(","); \
	if (tok.Strlen()) \
	{ \
		uint32_t key = id; \
		cSndUint32Value value(RZStringToULong(tok.Data())); \
		Insert(key, value); \
	}

#pragma code_seg(".text$00941930")
bool cSndPropLoaderD21::Load(cIGZUnknown *resource, uint32_t, uint32_t)
{
	cRZString buffer;
	uint32_t header = 0;
	cIStreamD21 *stream = 0;
	if (resource->QueryInterface(0xC56B8F08, (void **)&stream))
	{
		uint32_t size = stream->GetSize();
		buffer.Resize(size);
		stream->ReadU32(&header);
		uint32_t payload = size - 4;
		if (header == payload)
		{
			stream->ReadU32(&header);
			size = payload;
		}
		stream->Read((void *)buffer.Data(), size - 4);
	}
	const char *base = buffer.Data();
	uint32_t skip = 0;
	if (header == 0x544B4432)
	{
		header = *(const uint32_t *)(base + 4);
		skip = 8;
	}
	cRZString text(base + skip);
	cRZString tok;
	text.SplitToken(",");
	tok = text.SplitToken(",");
	uint32_t count = RZStringToULong(tok.Data());
	cRZString item(text.SplitToken(","));
	void *unusedInterface = 0;
	item.QueryInterface(0x089B7DC8, &unusedInterface);
	tok = text.SplitToken(",");
	if (tok.Strlen())
	{
		uint32_t type = RZStringToULong(tok.Data());
		if (type == typeId)
		{
			if (stream)
				stream->Release();
			return false;
		}
		uint32_t key = 0xFFAEC905;
		cSndUint32Value value(type);
		Insert(key, value);
	}
	LOAD_PROP(0xFF5F15E1)
	LOAD_PROP(0xFF4DCD0D)
	LOAD_PROP(0xFF050A94)
	LOAD_PROP(0xFFB0333D)
	if (count > 0)
	{
		LOAD_PROP(0xFF706616)
	}
	uint32_t special = 0;
	tok = text.SplitToken(",");
	if (tok.Strlen())
	{
		special = RZStringToULong(tok.Data());
		uint32_t key = 0xFFCC156F;
		cSndUint32Value value(special);
		Insert(key, value);
	}
	LOAD_PROP(0xFFCC3B29)
	uint32_t defaultValue = special ? 0x7DCDED3D : 0x7DCDED2D;
	tok = text.SplitToken(",");
	if (tok.Strlen())
	{
		uint32_t parsed = RZStringToULong(tok.Data());
		if (parsed)
			defaultValue = parsed;
	}
	{
		uint32_t key = 0xFF891EAA;
		cSndUint32Value value(defaultValue);
		Insert(key, value);
	}
	LOAD_PROP(0xFFAE9DDB)
	LOAD_PROP(0xFFF7B8DF)
	LOAD_PROP(0xFF90AAC8)
	LOAD_PROP(0xFF3C2160)
	LOAD_PROP(0xFFD7EE4D)
	LOAD_PROP(0xFF59FDD8)
	LOAD_PROP(0xFF2D7CD1)
	LOAD_PROP(0xFF0246FE)
	LOAD_PROP(0xFFFF4E79)
	LOAD_PROP(0xFF595FFD)
	LOAD_PROP(0xFF8DCFD8)
	LOAD_PROP(0xFF69510B)
	if (count > 1)
	{
		LOAD_PROP(0xFF099DB2)
		LOAD_PROP(0xFF53DBF3)
		LOAD_PROP(0xFF3EC880)
		LOAD_PROP(0xFF47F685)
		LOAD_PROP(0xFFCAA344)
		LOAD_PROP(0xFF303B1B)
	}
	if (stream)
		stream->Release();
	return true;
}
#pragma code_seg()
