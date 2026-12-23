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
class cSndValue_00942F24
{
public:
	virtual ~cSndValue_00942F24() {}
	virtual bool CopyFrom_00942F24(const cSndValue_00942F24 *other) = 0;
	virtual bool Assign(const cSndValue_00942F24 &other) = 0;
	virtual cSndValue_00942F24 *CloneInto_00942F24(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize_00942F24() const = 0;
	virtual uint32_t GetDataSize_00942F24() const = 0;
	virtual int Compare(const cSndValue_00942F24 &other) const = 0;
	virtual int Compare2_00942F24(const cSndValue_00942F24 &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue_00942F24 : public cSndValue_00942F24
{
public:
	tSndValue_00942F24(T v) : value(v) {}
	virtual bool CopyFrom_00942F24(const cSndValue_00942F24 *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_00942F24 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_00942F24 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_00942F24 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_00942F24 *CloneInto_00942F24(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_00942F24(*this);
		return (cSndValue_00942F24 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize_00942F24() const { return sizeof(*this); }
	virtual uint32_t GetDataSize_00942F24() const { return GetSize_00942F24() - 4; }
	virtual int Compare(const cSndValue_00942F24 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_00942F24 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2_00942F24(const cSndValue_00942F24 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_00942F24 &>(other).value;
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

class cSndStringValue_00942F24 : public cSndValue_00942F24
{
public:
	cSndStringValue_00942F24(const char *text);   // 0x0094082E
	~cSndStringValue_00942F24();                        // 0x0094002A
	virtual bool CopyFrom_00942F24(const cSndValue_00942F24 *other);
	virtual bool Assign(const cSndValue_00942F24 &other);
	virtual cSndValue_00942F24 *CloneInto_00942F24(void *buffer) const;
	virtual uint32_t GetType() const;
	virtual uint32_t GetSize_00942F24() const;
	virtual uint32_t GetDataSize_00942F24() const;
	virtual int Compare(const cSndValue_00942F24 &other) const;
	virtual int Compare2_00942F24(const cSndValue_00942F24 &other) const;
private:
	cRZAutoRefCount<cIGZString> value;   // +0x04
};

class cISndPropertyMap_00942F24 : public cIGZUnknown
{
public:
	virtual bool SetValue(const uint32_t &key, const cSndValue_00942F24 &value) = 0;   // +0x0C
};

class cSndHitListMap_00942F24 : public cISndPropertyMap_00942F24   // types 0xEBFEE345 and 0xEBFEE349
{
public:
	cSndHitListMap_00942F24(const cGZPersistResourceKey &key);   // 0x009396D8
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue_00942F24 &value);
	uint8_t pad_0x04[0x24];
};

class cSndKeyedTrack_00942F24 : public cISndPropertyMap_00942F24   // type 0xA3CD96CF
{
public:
	cSndKeyedTrack_00942F24(const cGZPersistResourceKey &key);   // 0x009402A1
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue_00942F24 &value);
	uint8_t pad_0x04[0x110];
};

class cSndPropertyMap28_00942F24 : public cISndPropertyMap_00942F24   // type 0x7B1ACFCD
{
public:
	cSndPropertyMap28_00942F24(const cGZPersistResourceKey &key);   // 0x0094048B
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue_00942F24 &value);
	uint8_t pad_0x04[0x24];
};

class cSndTrackMap_00942F24 : public cISndPropertyMap_00942F24   // types 0x0B8D821A and 0x0B9EB87E
{
public:
	cSndTrackMap_00942F24(const cGZPersistResourceKey &key);   // 0x00939750
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool SetValue(const uint32_t &key, const cSndValue_00942F24 &value);
	uint8_t pad_0x04[0x24];
};

class cHitResourceFactory_00942F24 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c_00942F24(void *source, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2);
	virtual bool CreateInstance(uint32_t type, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2);
};

#pragma code_seg(".text$00942F24")
bool cHitResourceFactory_00942F24::CreateInstance(uint32_t type, uint32_t iid, void **object, uint32_t unused1, uint32_t unused2)
{
	cGZPersistResourceKey key(type, 0, 0);
	switch (type)
	{
	case 0xEBFEE345:
	case 0xEBFEE349:
		{
			cRZAutoRefCount<cSndHitListMap_00942F24> map(new cSndHitListMap_00942F24(key));
			return map->QueryInterface(iid, object);
		}
	case 0xA3CD96CF:
		{
			cRZAutoRefCount<cSndKeyedTrack_00942F24> map(new cSndKeyedTrack_00942F24(key));
			return map->QueryInterface(iid, object);
		}
	case 0x7B1ACFCD:
		{
			cRZAutoRefCount<cSndPropertyMap28_00942F24> map(new cSndPropertyMap28_00942F24(key));
			return map->QueryInterface(iid, object);
		}
	case 0x0B8D821A:
	case 0x0B9EB87E:
		{
			cRZAutoRefCount<cSndTrackMap_00942F24> map(new cSndTrackMap_00942F24(key));
			map->SetValue(0xFF4C97BE, tSndValue_00942F24<uint32_t, 0xEB61E4F7>(0xAB903A1B));
			map->SetValue(0xFF1CDF6A, cSndStringValue_00942F24("Track"));
			return map->QueryInterface(iid, object);
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
