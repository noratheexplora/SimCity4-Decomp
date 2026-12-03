// flags: o1
// cGZPersistBinaryReader: reads serialized resources from a binary stream
// (vtable 0x00ADA340). Unlike Scion's interface, every read takes a leading
// argument it does not use (by its position, presumably the field name the
// text readers and writers use). The current stream is the top of a stack of
// per-resource records. Layout follows Scion; methods Scion's sources
// reproduce exactly are linked from Scion and only declared here.
#include <deque>
#include <vector>
#include <string>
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
	cRZAutoRefCount(T *q);   // 0x0096E773 (out of line)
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

class __declspec(novtable) cIGZPersistReader : public cIGZUnknown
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

// (the stack's constructor is out of line in the original, 0x00983D46)
struct cResStack139 : public std::deque<cResInfo139>
{
	cResStack139();
};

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



template void std::deque<cResInfo139>::push_back(const cResInfo139 &);
template void std::deque<cResInfo139>::pop_back();
template cResInfo139 &std::deque<cResInfo139>::back();

#pragma code_seg(".text$009831C8")
cResInfo139::cResInfo139(cIGZIStream *s) : stream(s)
{
}


#pragma code_seg(".text$00983A41")
cGZPersistBinaryReader::~cGZPersistBinaryReader()
{
}

#pragma code_seg(".text$00983D46")
cResStack139::cResStack139()
{
}

#pragma code_seg(".text$00983D5B")
cGZPersistBinaryReader::cGZPersistBinaryReader() :
	refCount(0)
{
}

#pragma code_seg()

// @place 0098296C ?_M_create_nodes@?$_Deque_base@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@IAEXPAPAUcResInfo139@@0@Z
// @place 00981AB6 ?_M_increment@?$_Deque_iterator_base@UcResInfo139@@@_STL@@QAEXXZ
// @place 0098294B ?_M_decrement@?$_Deque_iterator_base@UcResInfo139@@@_STL@@QAEXXZ
// @place 00982B59 ??0?$vector@V?$cRZAutoRefCount@VcIGZPersistResource2@@@@V?$allocator@V?$cRZAutoRefCount@VcIGZPersistResource2@@@@@_STL@@@_STL@@QAE@ABV01@@Z
// @place 00982B59 ??0?$vector@V?$cRZAutoRefCount@VcIGZPersistSerializableReferent@@@@V?$allocator@V?$cRZAutoRefCount@VcIGZPersistSerializableReferent@@@@@_STL@@@_STL@@QAE@ABV01@@Z
// @place 0098319B ??0cResInfo139@@QAE@ABU0@@Z
// @place 009831F0 ??1cResInfo139@@QAE@XZ
// @place 009833AB ??$__destroy_aux@U?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@_STL@@@_STL@@YAXU?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@0@0ABU__false_type@0@@Z
// @place 00983349 ?_M_push_back_aux_v@?$deque@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@IAEXABUcResInfo139@@@Z
// @place 00983972 ?_M_pop_back_aux@?$deque@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@IAEXXZ
// @place 009839A3 ??$__destroy@U?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@_STL@@UcResInfo139@@@_STL@@YAXU?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@0@0PAUcResInfo139@@@Z
// @place 00983940 ?push_back@?$deque@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@QAEXABUcResInfo139@@@Z
// @place 009839D0 ?pop_back@?$deque@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@QAEXXZ
// @place 009839EA ??$_Destroy@U?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@_STL@@@_STL@@YAXU?$_Deque_iterator@UcResInfo139@@U?$_Nonconst_traits@UcResInfo139@@@_STL@@@0@0@Z
// @place 00983A13 ??1?$deque@UcResInfo139@@V?$allocator@UcResInfo139@@@_STL@@@_STL@@QAE@XZ
