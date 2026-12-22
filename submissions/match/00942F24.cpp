// flags: o1
// Sound resource factory: creates the property map of a resource type. Names are inferred.
#include <new>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};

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
	cSndStringValue(const char *text);   // 0x0094082E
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

class cISndPropertyMap : public cIGZUnknown
{
public:
	virtual bool SetValue(const uint32_t &key, const cSndValue &value) = 0;   // +0x0C
};

class cSndHitListMap : public cISndPropertyMap   // types 0xEBFEE345 and 0xEBFEE349
{
public:
	cSndHitListMap(const cGZPersistResourceKey &key);   // 0x009396D8
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue &value);
	uint8_t pad_0x04[0x24];
};

class cSndKeyedTrack : public cISndPropertyMap   // type 0xA3CD96CF
{
public:
	cSndKeyedTrack(const cGZPersistResourceKey &key);   // 0x009402A1
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue &value);
	uint8_t pad_0x04[0x110];
};

class cSndPropertyMap28 : public cISndPropertyMap   // type 0x7B1ACFCD
{
public:
	cSndPropertyMap28(const cGZPersistResourceKey &key);   // 0x0094048B
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue &value);
	uint8_t pad_0x04[0x24];
};

class cSndTrackMap : public cISndPropertyMap   // types 0x0B8D821A and 0x0B9EB87E
{
public:
	cSndTrackMap(const cGZPersistResourceKey &key);   // 0x00939750
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue &value);
	uint8_t pad_0x04[0x24];
};

class cHitResourceFactory : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c(void *source, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2);
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2);
};

#pragma code_seg(".text$00942F24")
bool cHitResourceFactory::CreateInstance(uint32_t type, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2)
{
	cGZPersistResourceKey key(type, 0, 0);
	switch (type)
	{
	case 0xEBFEE345:
	case 0xEBFEE349:
		{
			cRZAutoRefCount<cSndHitListMap> map(new cSndHitListMap(key));
			return map->QueryInterface(iid, object);
		}
	case 0xA3CD96CF:
		{
			cRZAutoRefCount<cSndKeyedTrack> map(new cSndKeyedTrack(key));
			return map->QueryInterface(iid, object);
		}
	case 0x7B1ACFCD:
		{
			cRZAutoRefCount<cSndPropertyMap28> map(new cSndPropertyMap28(key));
			return map->QueryInterface(iid, object);
		}
	case 0x0B8D821A:
	case 0x0B9EB87E:
		{
			cRZAutoRefCount<cSndTrackMap> map(new cSndTrackMap(key));
			map->SetValue(0xFF4C97BE, tSndValue<uint32_t, 0xEB61E4F7>(0xAB903A1B));
			map->SetValue(0xFF1CDF6A, cSndStringValue("Track"));
			return map->QueryInterface(iid, object);
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
