// flags: o1
// Reads a sound property map (key, typed value) from a stream; the writer is 0x0094017F. Names are inferred.
#include <new>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// ---- typed values (as SndValue.cpp, with a value constructor) ----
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

class cSndStringValue : public cSndValue
{
public:
	cSndStringValue(const cIGZString &text);   // 0x009407F4
	~cSndStringValue();                        // 0x0094002A
	virtual bool CopyFrom(const cSndValue *other);
	virtual bool Assign(const cSndValue &other);
	virtual cSndValue *CloneInto(void *buffer) const;
	virtual uint32_t GetType() const;
	virtual uint32_t GetSize() const;
	virtual uint32_t GetDataSize() const;
	virtual int Compare(const cSndValue &other) const;
	virtual int Compare2(const cSndValue &other) const;
private:
	cRZAutoRefCount<cIGZString> value;   // +0x04
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetUint8(uint8_t &value) = 0;     // +0x14
	virtual void vfn_0x18() = 0;
	virtual bool GetUint16(uint16_t &value) = 0;   // +0x1C
	virtual void vfn_0x20() = 0;
	virtual bool GetUint32(uint32_t &value) = 0;   // +0x24
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual bool GetFloat32(float &value) = 0;     // +0x30
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual bool GetGZString(cIGZString &value) = 0;   // +0x3C
};

class cISndPropertyMap : public cIGZUnknown
{
public:
	virtual bool SetValue(const uint32_t &key, const cSndValue &value) = 0;   // +0x0C
};

class cSndPropertyMapSerializer : public cIGZUnknown
{
public:
	virtual bool Load(cIGZIStream *stream, cISndPropertyMap *map);

private:
	uint32_t refCount;   // +0x04
	uint16_t version;    // +0x08
};

#pragma code_seg(".text$009409E0")
bool cSndPropertyMapSerializer::Load(cIGZIStream *stream, cISndPropertyMap *map)
{
	uint32_t signature, count;
	uint32_t key;
	if (!stream->GetUint32(signature))
		return false;
	if (signature != 0x2BEA4862)
		return false;
	if (!stream->GetUint16(version))
		return false;
	if (version > 1)
		return false;
	if (!stream->GetUint32(count))
		return false;
	while (count)
	{
		uint32_t type, storedKey;
		--count;
		if (!stream->GetUint32(type) || !stream->GetUint32(storedKey))
			return false;
		key = storedKey;
		switch (type)
		{
		case 0x0B8BEA18:
			{
				cRZString text;
				if (!stream->GetGZString(text))
					return false;
				map->SetValue(key, cSndStringValue(text));
			}
			break;
		case 0xABC78708:
			{
				float value;
				if (!stream->GetFloat32(value))
					return false;
				map->SetValue(key, tSndValue<float, 0xABC78708>(value));
			}
			break;
		case 0xCBA908E1:
			{
				uint8_t value;
				if (!stream->GetUint8(value))
					return false;
				map->SetValue(key, tSndValue<bool, 0xCBA908E1>(value != 0));
			}
			break;
		case 0xEB61E4F7:
			{
				uint32_t value;
				if (!stream->GetUint32(value))
					return false;
				map->SetValue(key, tSndValue<uint32_t, 0xEB61E4F7>(value));
			}
			break;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
