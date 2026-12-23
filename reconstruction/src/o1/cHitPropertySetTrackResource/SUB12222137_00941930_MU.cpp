// flags: o1
// Fills a sound property map from the comma-separated text of a track resource (class name inferred).
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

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
	void LTrim_00941930();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim_00941930();    // 0x0090E887
	void Trim_00941930();     // 0x0090E8A6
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

// as in cHitTrackPlayer/SndValue.cpp
class cSndValue_00941930
{
public:
	virtual ~cSndValue_00941930() {}
	virtual bool CopyFrom_00941930(const cSndValue_00941930 *other) = 0;
	virtual bool Assign(const cSndValue_00941930 &other) = 0;
	virtual cSndValue_00941930 *CloneInto_00941930(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize_00941930() const = 0;
	virtual int Compare(const cSndValue_00941930 &other) const = 0;
	virtual int Compare2_00941930(const cSndValue_00941930 &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue_00941930 : public cSndValue_00941930
{
public:
	tSndValue_00941930() {}   // the binary stores no value before RZStringToULong_00941930() returns
	tSndValue_00941930(T v) : value(v) {}
	virtual bool CopyFrom_00941930(const cSndValue_00941930 *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_00941930 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_00941930 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_00941930 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_00941930 *CloneInto_00941930(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_00941930(*this);
		return (cSndValue_00941930 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize_00941930() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue_00941930 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_00941930 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2_00941930(const cSndValue_00941930 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_00941930 &>(other).value;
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

typedef tSndValue_00941930<uint32_t, 0xEB61E4F7> cSndUint32Value_00941930;
typedef tSndValue_00941930<float, 0xABC78708> cSndFloatValue_00941930;
// a property map (as in w3_snd206077d2.cpp)
class cIPropMap_00941930 : public cIGZUnknown
{
public:
	virtual bool Insert(const uint32_t &key, const cSndValue_00941930 &value) = 0;     // +0x0C
	virtual bool Remove(const uint32_t &key) = 0;                             // +0x10
	virtual void Clear() = 0;                                                // +0x14
	virtual bool First(uint32_t *key, cSndUint32Value_00941930 **entry) = 0;           // +0x18
	virtual bool Next_00941930(uint32_t *key, cSndUint32Value_00941930 **entry) = 0;            // +0x1C
	virtual bool Find(const uint32_t &key, cSndValue_00941930 &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cIGZStream_00941930 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00941930() = 0;
	virtual void vfn_0x10_00941930() = 0;
	virtual void vfn_0x14_00941930() = 0;
	virtual void vfn_0x18_00941930() = 0;
	virtual void vfn_0x1c_00941930() = 0;
	virtual void vfn_0x20_00941930() = 0;
	virtual void vfn_0x24_00941930() = 0;
	virtual void vfn_0x28_00941930() = 0;
	virtual void vfn_0x2c_00941930() = 0;
	virtual void vfn_0x30_00941930() = 0;
	virtual bool ReadU32(uint32_t *value) = 0;                  // +0x34
	virtual void vfn_0x38_00941930() = 0;
	virtual void vfn_0x3c_00941930() = 0;
	virtual void vfn_0x40_00941930() = 0;
	virtual void vfn_0x44_00941930() = 0;
	virtual void vfn_0x48_00941930() = 0;
	virtual void vfn_0x4c_00941930() = 0;
	virtual void vfn_0x50_00941930() = 0;
	virtual void vfn_0x54_00941930() = 0;
	virtual void vfn_0x58_00941930() = 0;
	virtual void vfn_0x5c_00941930() = 0;
	virtual void vfn_0x60_00941930() = 0;
	virtual void vfn_0x64_00941930() = 0;
	virtual void vfn_0x68_00941930() = 0;
	virtual bool Read(void *buffer, uint32_t size) = 0;         // +0x6C
	virtual void vfn_0x70_00941930() = 0;
	virtual void vfn_0x74_00941930() = 0;
	virtual void vfn_0x78_00941930() = 0;
	virtual void vfn_0x7c_00941930() = 0;
	virtual void vfn_0x80_00941930() = 0;
	virtual void vfn_0x84_00941930() = 0;
	virtual void vfn_0x88_00941930() = 0;
	virtual void vfn_0x8c_00941930() = 0;
	virtual void vfn_0x90_00941930() = 0;
	virtual void vfn_0x94_00941930() = 0;
	virtual void vfn_0x98_00941930() = 0;
	virtual void vfn_0x9c_00941930() = 0;
	virtual void vfn_0xa0_00941930() = 0;
	virtual void vfn_0xa4_00941930() = 0;
	virtual void vfn_0xa8_00941930() = 0;
	virtual void vfn_0xac_00941930() = 0;
	virtual void vfn_0xb0_00941930() = 0;
	virtual void vfn_0xb4_00941930() = 0;
	virtual void vfn_0xb8_00941930() = 0;
	virtual void vfn_0xbc_00941930() = 0;
	virtual void vfn_0xc0_00941930() = 0;
	virtual void vfn_0xc4_00941930() = 0;
	virtual void vfn_0xc8_00941930() = 0;
	virtual void vfn_0xcc_00941930() = 0;
	virtual uint32_t GetSize() = 0;                             // +0xD0
};

unsigned long RZStringToULong_00941930(const char *text);   // 0x0090FE93

// A property map filled from the text of a track resource (class name inferred).
class cSndPropLoaderD21_00941930 : public cIPropMap_00941930
{
public:
	bool Load(cIGZUnknown *resource, uint32_t, uint32_t);   // 0x00941930

	char pad_0x04[0x20];
	uint32_t typeId;                                        // +0x24
};
#define LOAD_PROPERTY_00941930(id) \
	token = text.SplitToken(","); \
	if (token.Strlen()) \
	{ \
		uint32_t key = id; \
		cSndUint32Value_00941930 value; \
		value.value = RZStringToULong_00941930(token.Data()); \
		Insert(key, value); \
	}

#pragma code_seg(".text$00941930")
bool cSndPropLoaderD21_00941930::Load(cIGZUnknown *resource, uint32_t, uint32_t)
{
	uint32_t header = 0;
	cRZString buffer;
	cRZAutoRefCount<cIGZStream_00941930> stream;
	if (resource->QueryInterface(0xC56B8F08, (void **)&stream.p))
	{
		uint32_t size = stream->GetSize();
		buffer.Resize(size);
		stream->ReadU32(&header);
		if (header == size - 4)
		{
			stream->ReadU32(&header);
			size -= 4;
		}
		stream->Read(buffer.begin(), size - 4);
	}
	const char *start = buffer.begin();
	uint32_t skip = 0;
	if (header == 0x544B4432)   // "2DKT"
	{
		header = *reinterpret_cast<const uint32_t *>(start + 4);
		skip = 8;
	}
	cRZString text(start + skip);
	cRZString token;
	text.SplitToken(",");
	token = text.SplitToken(",");
	uint32_t version = RZStringToULong_00941930(token.Data());
	cRZString name(text.SplitToken(","));
	void *nameInterface = 0;
	name.QueryInterface(0x089B7DC8, &nameInterface);
	token = text.SplitToken(",");
	if (token.Strlen())
	{
		uint32_t type = RZStringToULong_00941930(token.Data());
		if (type == typeId)
			return false;
		uint32_t key = 0xFFAEC905;
		cSndUint32Value_00941930 value(type);
		Insert(key, value);
	}
	LOAD_PROPERTY_00941930(0xFF5F15E1)
	LOAD_PROPERTY_00941930(0xFF4DCD0D)
	LOAD_PROPERTY_00941930(0xFF050A94)
	LOAD_PROPERTY_00941930(0xFFB0333D)
	if (version > 0)
	{
		LOAD_PROPERTY_00941930(0xFF706616)
	}
	token = text.SplitToken(",");
	uint32_t special = 0;
	if (token.Strlen())
	{
		special = RZStringToULong_00941930(token.Data());
		uint32_t key = 0xFFCC156F;
		cSndUint32Value_00941930 value(special);
		Insert(key, value);
	}
	LOAD_PROPERTY_00941930(0xFFCC3B29)
	uint32_t defaultValue = special ? 0x7DCDED3D : 0x7DCDED2D;
	token = text.SplitToken(",");
	if (token.Strlen())
	{
		uint32_t parsed = RZStringToULong_00941930(token.Data());
		if (parsed)
			defaultValue = parsed;
	}
	{
		uint32_t key = 0xFF891EAA;
		cSndUint32Value_00941930 value(defaultValue);
		Insert(key, value);
	}
	LOAD_PROPERTY_00941930(0xFFAE9DDB)
	LOAD_PROPERTY_00941930(0xFFF7B8DF)
	LOAD_PROPERTY_00941930(0xFF90AAC8)
	LOAD_PROPERTY_00941930(0xFF3C2160)
	LOAD_PROPERTY_00941930(0xFFD7EE4D)
	LOAD_PROPERTY_00941930(0xFF59FDD8)
	LOAD_PROPERTY_00941930(0xFF2D7CD1)
	LOAD_PROPERTY_00941930(0xFF0246FE)
	LOAD_PROPERTY_00941930(0xFFFF4E79)
	LOAD_PROPERTY_00941930(0xFF595FFD)
	LOAD_PROPERTY_00941930(0xFF8DCFD8)
	LOAD_PROPERTY_00941930(0xFF69510B)
	if (version > 1)
	{
		LOAD_PROPERTY_00941930(0xFF099DB2)
		LOAD_PROPERTY_00941930(0xFF53DBF3)
		LOAD_PROPERTY_00941930(0xFF3EC880)
		LOAD_PROPERTY_00941930(0xFF47F685)
		LOAD_PROPERTY_00941930(0xFFCAA344)
		LOAD_PROPERTY_00941930(0xFF303B1B)
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
