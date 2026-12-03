// flags: o1
// cGZPersistBinaryReader: reads serialized resources from a binary stream
// (vtable 0x00ADA340). Unlike Scion's interface, every read takes a leading
// argument it does not use (by its position, presumably the field name the
// text readers and writers use). The current stream is the top of a stack of
// per-resource records. Layout follows Scion; methods Scion's sources
// reproduce exactly are linked from Scion and only declared here.
#include <deque>
#include <vector>
#include <stddef.h>
#include "gzcom.h"

class cIGZSerializable;
class cIGZPersistResource2;
class cIGZPersistReader;

// (as Scion's: the copy constructor adds a reference)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(cRZAutoRefCount const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q);   // 0x0094909A (out of line)
	T *operator->() const { return p; }
	T &operator*() const { return *p; }
	operator T *() const { return p; }
	void **AsPPVoid() { return (void **)&p; }

	T *p;
};

class cIGZString : public cIGZUnknown
{
};

class cRZString : public cIGZString
{
public:
	cRZString();   // 0x00578390
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x14 - 4];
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

class cGZPersistBinaryReader : public cIGZPersistReader
{
public:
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
	struct cResourceInfo
	{
		std::vector<cIGZUnknown *> objects;
		std::vector<cIGZUnknown *> references;
		cIGZIStream *stream;
		cIGZUnknown *resource;
	};

	int32_t refCount;                      // +0x04
	std::deque<cResourceInfo> resources;   // +0x08
};

#pragma code_seg(".text$009819C8")
bool cGZPersistBinaryReader::QueryInterface(uint32_t iid, void **outPtr)
{
	if (outPtr == NULL)
		return false;
	switch (iid)
	{
	case 1:
		*outPtr = this;
		AddRef();
		return true;
	case 0xFB0C4344:
		*outPtr = this;
		AddRef();
		return true;
	default:
		return false;
	}
}
#pragma code_seg()
