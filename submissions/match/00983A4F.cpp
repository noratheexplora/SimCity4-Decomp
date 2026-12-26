// flags: o1
// cGZPersistBinaryReader: reads serialized resources from a binary stream
// (vtable 0x00ADA340). Unlike Scion's interface, every read takes a leading
// argument it does not use (by its position, presumably the field name the
// text readers and writers use). The current stream is the top of a stack of
// per-resource records. Layout follows Scion; methods Scion's sources
// reproduce exactly are linked from Scion and only declared here.
#include <deque>
#include <stack>
#include <vector>
#include <string>
#include <stddef.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZSerializable;
class cIGZPersistResource2;
class cIGZPersistReader;


class cIGZString : public cIGZUnknown
{
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();   // 0x00578390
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

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};

cIGZCOM *GZCOM();   // 0x0090DDF1

class cIGZPersistSerializable2 : public cIGZUnknown
{
public:
	virtual bool Read(cIGZPersistReader *reader) = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t bytes) = 0;
	virtual bool GetSint8(int8_t &out) = 0;
	virtual bool GetUint8(uint8_t &out) = 0;
	virtual bool GetSint16(int16_t &out) = 0;
	virtual bool GetUint16(uint16_t &out) = 0;
	virtual bool GetSint32(int32_t &out) = 0;
	virtual bool GetUint32(uint32_t &out) = 0;
	virtual bool GetSint64(int64_t &out) = 0;
	virtual bool GetUint64(uint64_t &out) = 0;
	virtual bool GetFloat32(float &out) = 0;
	virtual bool GetFloat64(double &out) = 0;
	virtual bool GetRZCharStr(char *buffer, uint32_t size) = 0;
	virtual bool GetGZStr(cIGZString &out) = 0;
	virtual bool GetGZSerializable(cIGZSerializable &out) = 0;
	virtual bool GetVoid(void *buffer, uint32_t size) = 0;
};

struct cGZPersistTypeInfo
{
	cRZAutoRefCount<cIGZString> name;
	uint32_t clsid;
	uint32_t data;
};

class cIGZPersistReader : public cIGZUnknown
{
public:
	virtual void ReadRoot(cIGZPersistResource2 *resource, cIGZIStream *stream) = 0;
	virtual bool ReadBool(char const *name) = 0;
	virtual int8_t ReadSint8(char const *name) = 0;
	virtual uint8_t ReadUint8(char const *name) = 0;
	virtual int16_t ReadSint16(char const *name) = 0;
	virtual uint16_t ReadUint16(char const *name) = 0;
	virtual int32_t ReadSint32(char const *name) = 0;
	virtual uint32_t ReadUint32(char const *name) = 0;
	virtual float ReadFloat32(char const *name) = 0;
	virtual double ReadFloat64(char const *name) = 0;
	virtual void ReadBoolArray(char const *name, bool *array, uint32_t length) = 0;
	virtual void ReadSint8Array(char const *name, int8_t *array, uint32_t length) = 0;
	virtual void ReadUint8Array(char const *name, uint8_t *array, uint32_t length) = 0;
	virtual void ReadSint16Array(char const *name, int16_t *array, uint32_t length) = 0;
	virtual void ReadUint16Array(char const *name, uint16_t *array, uint32_t length) = 0;
	virtual void ReadSint32Array(char const *name, int32_t *array, uint32_t length) = 0;
	virtual void ReadUint32Array(char const *name, uint32_t *array, uint32_t length) = 0;
	virtual void ReadFloat32Array(char const *name, float *array, uint32_t length) = 0;
	virtual void ReadFloat64Array(char const *name, double *array, uint32_t length) = 0;
	virtual void ReadString(char const *name, cIGZString *str) = 0;
	virtual void SkipBytes(char const *name, uint32_t length) = 0;
	virtual void ReadObject(char const *name, uint32_t iid, void **out) = 0;
	virtual void ReadObjectRef(char const *name, uint32_t iid, void **out) = 0;
	virtual cGZPersistTypeInfo ReadTypeInfo() = 0;
	virtual cIGZIStream *InputStream() = 0;
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2
{
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() const = 0;
};

class cIGZPersistResource2 : public cIGZPersistSerializableReferent
{
public:
	virtual void Slot4() = 0;
	virtual void Slot5() = 0;
	virtual void Slot6() = 0;
	virtual void Slot7() = 0;
	virtual cIGZPersistResource *Resource() = 0;   // +0x20 (inferred)
};

// (inferred) the resource manager, as far as ReadRoot() uses it
class cIGZPersistResourceManager139 : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t riid, void **ppv, uint32_t unknown1, cIGZUnknown *unknown2) = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void S6() = 0;
	virtual void S7() = 0;
	virtual bool RegisterResource(const cGZPersistResourceKey &key, cIGZPersistResource &resource) = 0;
	virtual bool UnregisterResource(const cGZPersistResourceKey &key) = 0;
	virtual bool HasRegisteredResource(const cGZPersistResourceKey &key) = 0;
};

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	T *operator->() const { return srv; }
protected:
	T *srv;
};

// one entry of the stack of resources being read
struct cResInfo139
{
	std::vector<cRZAutoRefCount<cIGZPersistResource2> > deps;                  // +0x00
	std::vector<cRZAutoRefCount<cIGZPersistSerializableReferent> > objs;       // +0x0C
	cRZAutoRefCount<cIGZIStream> stream;                                       // +0x18
	cResInfo139(cIGZIStream *s);   // 0x009831C8
};

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574

// (its constructor is out of line in the original, 0x00983D46)
typedef std::stack<cResInfo139> cResStack139;

class cGZPersistBinaryReader : public cIGZPersistReader
{
public:
	cGZPersistBinaryReader();
	virtual ~cGZPersistBinaryReader();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void ReadRoot(cIGZPersistResource2 *resource, cIGZIStream *stream);
	virtual bool ReadBool(char const *name);
	virtual int8_t ReadSint8(char const *name);
	virtual uint8_t ReadUint8(char const *name);
	virtual int16_t ReadSint16(char const *name);
	virtual uint16_t ReadUint16(char const *name);
	virtual int32_t ReadSint32(char const *name);
	virtual uint32_t ReadUint32(char const *name);
	virtual float ReadFloat32(char const *name);
	virtual double ReadFloat64(char const *name);
	virtual void ReadBoolArray(char const *name, bool *array, uint32_t length);
	virtual void ReadSint8Array(char const *name, int8_t *array, uint32_t length);
	virtual void ReadUint8Array(char const *name, uint8_t *array, uint32_t length);
	virtual void ReadSint16Array(char const *name, int16_t *array, uint32_t length);
	virtual void ReadUint16Array(char const *name, uint16_t *array, uint32_t length);
	virtual void ReadSint32Array(char const *name, int32_t *array, uint32_t length);
	virtual void ReadUint32Array(char const *name, uint32_t *array, uint32_t length);
	virtual void ReadFloat32Array(char const *name, float *array, uint32_t length);
	virtual void ReadFloat64Array(char const *name, double *array, uint32_t length);
	virtual void ReadString(char const *name, cIGZString *str);
	virtual void SkipBytes(char const *name, uint32_t length);
	virtual void ReadObject(char const *name, uint32_t iid, void **out);
	virtual void ReadObjectRef(char const *name, uint32_t iid, void **out);
	virtual cGZPersistTypeInfo ReadTypeInfo();
	virtual cIGZIStream *InputStream();

protected:
	int32_t refCount;                      // +0x04
	cResStack139 resources;                // +0x08
};



#pragma code_seg(".text$00983A4F")
void cGZPersistBinaryReader::ReadRoot(cIGZPersistResource2 *resource, cIGZIStream *stream)
{
	resources.push(cResInfo139(stream));
	cRZSysServPtrGame<cIGZPersistResourceManager139, 0x656B8EFC, 0x056B906E> mgr;
	bool registered = mgr->HasRegisteredResource(resource->Resource()->GetKey());
	if (!registered)
		mgr->RegisterResource(resource->Resource()->GetKey(), *resource->Resource());
	uint32_t count;
	InputStream()->GetUint32(count);
	for (uint32_t i = 0; i < count; i++)
	{
		cGZPersistResourceKey key = { 0, 0, 0 };
		cIGZIStream *in = InputStream();
		in->GetUint32(key.group);
		in->GetUint32(key.instance);
		in->GetUint32(key.type);
		cRZAutoRefCount<cIGZPersistResource2> dep;
		if (key.type)
		{
			if (!mgr->GetResource(key, 0x9B11BF70, dep.AsPPVoid(), 0, 0))
			{
				cRZString message;
				RZStringSprintf(&message, "Cannot load dependent resource with group ID = %xu, instance ID = %xu, type = %xu\n", key.group, key.instance, key.type);
			}
		}
		else
		{
			cRZString message;
			RZStringSprintf(&message, "Null dependent resource with group ID = %xu, instance ID = %xu, type = %xu\n", key.group, key.instance, key.type);
		}
		resources.top().deps.push_back(dep);
	}
	uint32_t objectCount;
	InputStream()->GetUint32(objectCount);
	resources.top().objs.push_back(resource);
	uint32_t clsid;
	InputStream()->GetUint32(clsid);
	for (uint32_t j = 1; j < objectCount; j++)
	{
		InputStream()->GetUint32(clsid);
		if (clsid)
		{
			cRZAutoRefCount<cIGZPersistSerializableReferent> object;
			GZCOM()->GetClassObject(clsid, 0xBB11A53E, object.AsPPVoid());
			resources.top().objs.push_back(object);
		}
		else
			resources.top().objs.push_back(cRZAutoRefCount<cIGZPersistSerializableReferent>());
	}
	for (uint32_t k = 0; k < objectCount; k++)
	{
		if (resources.top().objs[k])
			resources.top().objs[k]->Read(this);
	}
	if (!registered)
		mgr->UnregisterResource(resource->Resource()->GetKey());
	resources.pop();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
