// flags: o1
// File-backed record reader (inferred name f104FileRd_0097A435; "tFileRd" in older notes):
// a cGZPersistDBSerialRecord_0097A435 at +4 behind a file-record interface at +0, two
// embedded cRZFile objects (+0x48 reader, +0xC8 temp file) and a state dword
// at +0x148. Constructor 0x00979985, destructor 0x00979761, scalar deleting
// destructor 0x009799E5 (compiler generated), Open 0x0097A435.
// (cGZPersistDBSerialRecord_0097A435 declarations below copied from GZPersistDBRecord2.cpp)
// cGZPersistDBSerialRecord_0097A435: a database record read and written as a typed
// stream (primary vtable 0x00AD7CF0 in its subclasses). Multi-byte integers
// are stored little-endian unless the record was opened big-endian; floats
// are never swapped. The record is also a cRZOStream_0097A435 (+0x1C) and a cRZIStream_0097A435
// (+0x2C) and shares cGZPersistDBRecord_0097A435's reference count. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include <string>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cIGZString.h"


class cIGZVariant : public cIGZUnknown
{
};

class cIGZIStream_0097A435;
class cIGZOStream_0097A435;

class cIGZSerializable_0097A435 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_0097A435 &stream) = 0;
	virtual bool Read(cIGZIStream_0097A435 &stream) = 0;
};


uint64_t __stdcall RZSwap64_0097A435(uint64_t value);

class cIGZOStream_0097A435 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_0097A435(int8_t value) = 0;
	virtual bool SetUint8_0097A435(uint8_t value) = 0;
	virtual bool SetSint16_0097A435(int16_t value) = 0;
	virtual bool SetUint16_0097A435(uint16_t value) = 0;
	virtual bool SetSint32_0097A435(int32_t value) = 0;
	virtual bool SetUint32_0097A435(uint32_t value) = 0;
	virtual bool SetSint64_0097A435(int64_t value) = 0;
	virtual bool SetUint64_0097A435(uint64_t value) = 0;
	virtual bool SetFloat32_0097A435(float value) = 0;
	virtual bool SetFloat64_0097A435(double value) = 0;
	virtual bool SetRZCharStr_0097A435(const char *str) = 0;
	virtual bool SetGZStr_0097A435(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_0097A435(const cIGZSerializable_0097A435 &data) = 0;
	virtual bool SetVoid_0097A435(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData_0097A435(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData_0097A435() = 0;
};

class cIGZIStream_0097A435 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t bytes) = 0;
	virtual bool GetSint8_0097A435(int8_t &out) = 0;
	virtual bool GetUint8_0097A435(uint8_t &out) = 0;
	virtual bool GetSint16_0097A435(int16_t &out) = 0;
	virtual bool GetUint16_0097A435(uint16_t &out) = 0;
	virtual bool GetSint32_0097A435(int32_t &out) = 0;
	virtual bool GetUint32_0097A435(uint32_t &out) = 0;
	virtual bool GetSint64_0097A435(int64_t &out) = 0;
	virtual bool GetUint64_0097A435(uint64_t &out) = 0;
	virtual bool GetFloat32_0097A435(float &out) = 0;
	virtual bool GetFloat64_0097A435(double &out) = 0;
	virtual bool GetRZCharStr_0097A435(char *buffer, uint32_t size) = 0;
	virtual bool GetGZStr_0097A435(cIGZString &out) = 0;
	virtual bool GetGZSerializable_0097A435(cIGZSerializable_0097A435 &out) = 0;
	virtual bool GetVoid_0097A435(void *buffer, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData_0097A435(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData_0097A435() = 0;
};

class cRZOStream_0097A435 : public cIGZOStream_0097A435
{
public:
	cRZOStream_0097A435(bool useLittleEndian);
	virtual ~cRZOStream_0097A435();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool SetSint8_0097A435(int8_t value);
	virtual bool SetUint8_0097A435(uint8_t value);
	virtual bool SetSint16_0097A435(int16_t value);
	virtual bool SetUint16_0097A435(uint16_t value);
	virtual bool SetSint32_0097A435(int32_t value);
	virtual bool SetUint32_0097A435(uint32_t value);
	virtual bool SetSint64_0097A435(int64_t value);
	virtual bool SetUint64_0097A435(uint64_t value);
	virtual bool SetFloat32_0097A435(float value);
	virtual bool SetFloat64_0097A435(double value);
	virtual bool SetRZCharStr_0097A435(const char *str);
	virtual bool SetGZStr_0097A435(const cIGZString &str);
	virtual bool SetGZSerializable_0097A435(const cIGZSerializable_0097A435 &data);
	virtual void SetUserData_0097A435(cIGZVariant *data);
	virtual cIGZVariant *GetUserData_0097A435();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void EncodeStringLength_0097A435(uint32_t length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};

class cRZIStream_0097A435 : public cIGZIStream_0097A435
{
public:
	cRZIStream_0097A435(bool useLittleEndian);
	virtual ~cRZIStream_0097A435();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool GetSint8_0097A435(int8_t &out);
	virtual bool GetUint8_0097A435(uint8_t &out);
	virtual bool GetSint16_0097A435(int16_t &out);
	virtual bool GetUint16_0097A435(uint16_t &out);
	virtual bool GetSint32_0097A435(int32_t &out);
	virtual bool GetUint32_0097A435(uint32_t &out);
	virtual bool GetSint64_0097A435(int64_t &out);
	virtual bool GetUint64_0097A435(uint64_t &out);
	virtual bool GetFloat32_0097A435(float &out);
	virtual bool GetFloat64_0097A435(double &out);
	virtual bool GetRZCharStr_0097A435(char *buffer, uint32_t size);
	virtual bool GetGZStr_0097A435(cIGZString &out);
	virtual bool GetGZSerializable_0097A435(cIGZSerializable_0097A435 &out);
	virtual void SetUserData_0097A435(cIGZVariant *data);
	virtual cIGZVariant *GetUserData_0097A435();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void DecodeStringLength_0097A435(uint32_t &length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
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

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &k) : type(k.type), group(k.group), instance(k.instance) {}
};

class cIGZPersistDBSegment_0097A435 : public cIGZUnknown {};

class cIGZPersistDBRecord_0097A435 : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey_0097A435() = 0;
	virtual int32_t GetAccessFlags_0097A435() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid_0097A435(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid_0097A435(void const *data, uint32_t length) = 0;
	virtual uint32_t GetSize_0097A435() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097A435() = 0;
	virtual bool SeekAbsolute_0097A435(uint32_t position) = 0;
	virtual bool SeekRelative_0097A435(int32_t offset) = 0;
};

class cGZPersistDBRecord_0097A435 : public cIGZPersistDBRecord_0097A435
{
public:
	cGZPersistDBRecord_0097A435(cGZPersistResourceKey const &key, cIGZPersistDBSegment_0097A435 *segment);   // 0x00975C77
	cGZPersistDBRecord_0097A435(cIGZPersistDBSegment_0097A435 *segment);   // 0x00976192
	virtual ~cGZPersistDBRecord_0097A435();                      // 0x0097598D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cGZPersistResourceKey GetKey_0097A435();
	virtual int32_t GetAccessFlags_0097A435();
	virtual bool Close();

	virtual void SetKey_0097A435(cGZPersistResourceKey const &key);
	virtual void SetAccessFlags_0097A435(int32_t flags);

protected:
	uint16_t refCount;
	uint16_t accessFlags;
	cGZPersistResourceKey key;
	cIGZPersistDBSegment_0097A435 *segment;
};

class cIGZPersistDBSerialRecord_0097A435 : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord_0097A435 *AsIGZPersistDBRecord_0097A435() = 0;

	virtual bool GetFieldUint8_0097A435(uint8_t &value) = 0;
	virtual bool GetFieldUint8_0097A435(uint8_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint8_0097A435(int8_t &value) = 0;
	virtual bool GetFieldSint8_0097A435(int8_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint16_0097A435(uint16_t &value) = 0;
	virtual bool GetFieldUint16_0097A435(uint16_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint16_0097A435(int16_t &value) = 0;
	virtual bool GetFieldSint16_0097A435(int16_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint32_0097A435(uint32_t &value) = 0;
	virtual bool GetFieldUint32_0097A435(uint32_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint32_0097A435(int32_t &value) = 0;
	virtual bool GetFieldSint32_0097A435(int32_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint64_0097A435(uint64_t &value) = 0;
	virtual bool GetFieldUint64_0097A435(uint64_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint64_0097A435(int64_t &value) = 0;
	virtual bool GetFieldSint64_0097A435(int64_t *array, uint32_t length) = 0;
	virtual bool GetFieldFloat32_0097A435(float &value) = 0;
	virtual bool GetFieldFloat32_0097A435(float *array, uint32_t length) = 0;
	virtual bool GetFieldFloat64_0097A435(double &value) = 0;
	virtual bool GetFieldFloat64_0097A435(double *array, uint32_t length) = 0;
	virtual bool GetFieldString_0097A435(cIGZString &string) = 0;
	virtual bool GetFieldResKey_0097A435(cGZPersistResourceKey &key) = 0;
	virtual bool GetFieldVariant_0097A435(cIGZVariant **outPtr) = 0;
	virtual bool GetFieldVoid_0097A435(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8_0097A435(uint8_t value) = 0;
	virtual bool SetFieldUint8_0097A435(uint8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint8_0097A435(int8_t value) = 0;
	virtual bool SetFieldSint8_0097A435(int8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint16_0097A435(uint16_t value) = 0;
	virtual bool SetFieldUint16_0097A435(uint16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint16_0097A435(int16_t value) = 0;
	virtual bool SetFieldSint16_0097A435(int16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint32_0097A435(uint32_t value) = 0;
	virtual bool SetFieldUint32_0097A435(uint32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint32_0097A435(int32_t value) = 0;
	virtual bool SetFieldSint32_0097A435(int32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint64_0097A435(uint64_t value) = 0;
	virtual bool SetFieldUint64_0097A435(uint64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint64_0097A435(int64_t value) = 0;
	virtual bool SetFieldSint64_0097A435(int64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat32_0097A435(float value) = 0;
	virtual bool SetFieldFloat32_0097A435(float const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat64_0097A435(double value) = 0;
	virtual bool SetFieldFloat64_0097A435(double const *array, uint32_t length) = 0;
	virtual bool SetFieldString_0097A435(cIGZString const &string) = 0;
	virtual bool SetFieldResKey_0097A435(cGZPersistResourceKey const &key) = 0;
	virtual bool SetFieldVariant_0097A435(cIGZVariant const *variant) = 0;
	virtual bool SetFieldVoid_0097A435(void const *data, uint32_t length) = 0;

	virtual uint32_t GetSize_0097A435() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition_0097A435() = 0;
	virtual bool SeekAbsolute_0097A435(uint32_t position) = 0;
	virtual bool SeekRelative_0097A435(int32_t offset) = 0;
};

class cGZPersistDBSerialRecord_0097A435 :
	public cIGZPersistDBSerialRecord_0097A435,
	public cGZPersistDBRecord_0097A435,
	public cRZOStream_0097A435,
	public cRZIStream_0097A435
{
public:
	cGZPersistDBSerialRecord_0097A435(cGZPersistResourceKey const &key, cIGZPersistDBSegment_0097A435 *segment, bool useLittleEndian);   // 0x00975CB5
	cGZPersistDBSerialRecord_0097A435(cIGZPersistDBSegment_0097A435 *segment, bool useLittleEndian);   // 0x009761C4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBRecord_0097A435 *AsIGZPersistDBRecord_0097A435();
	virtual bool SetRZCharStr_0097A435(const char *str);   // 0x00976A6E (cRZOStream_0097A435 slot)
	virtual bool SetGZStr_0097A435(const cIGZString &str);     // 0x00975B6B
	virtual bool SetVoid_0097A435(const void *buffer, uint32_t size);   // 0x00975C10
	virtual bool GetGZStr_0097A435(cIGZString &out);           // 0x00975B9A
	virtual bool Skip(uint32_t bytes);                // 0x00975C34
	virtual bool GetError() const;                    // 0x0094A5EA
	virtual bool GetVoid_0097A435(void *buffer, uint32_t size);   // 0x00975C08

	virtual bool GetFieldUint8_0097A435(uint8_t &value);
	virtual bool GetFieldUint8_0097A435(uint8_t *array, uint32_t length);
	virtual bool GetFieldSint8_0097A435(int8_t &value);
	virtual bool GetFieldSint8_0097A435(int8_t *array, uint32_t length);
	virtual bool GetFieldUint16_0097A435(uint16_t &value);
	virtual bool GetFieldUint16_0097A435(uint16_t *array, uint32_t length);
	virtual bool GetFieldSint16_0097A435(int16_t &value);
	virtual bool GetFieldSint16_0097A435(int16_t *array, uint32_t length);
	virtual bool GetFieldUint32_0097A435(uint32_t &value);
	virtual bool GetFieldUint32_0097A435(uint32_t *array, uint32_t length);
	virtual bool GetFieldSint32_0097A435(int32_t &value);
	virtual bool GetFieldSint32_0097A435(int32_t *array, uint32_t length);
	virtual bool GetFieldUint64_0097A435(uint64_t &value);
	virtual bool GetFieldUint64_0097A435(uint64_t *array, uint32_t length);
	virtual bool GetFieldSint64_0097A435(int64_t &value);
	virtual bool GetFieldSint64_0097A435(int64_t *array, uint32_t length);
	virtual bool GetFieldFloat32_0097A435(float &value);
	virtual bool GetFieldFloat32_0097A435(float *array, uint32_t length);
	virtual bool GetFieldFloat64_0097A435(double &value);
	virtual bool GetFieldFloat64_0097A435(double *array, uint32_t length);
	virtual bool GetFieldString_0097A435(cIGZString &string);
	virtual bool GetFieldResKey_0097A435(cGZPersistResourceKey &key);
	virtual bool GetFieldVariant_0097A435(cIGZVariant **outPtr);
	virtual bool GetFieldVoid_0097A435(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8_0097A435(uint8_t value);
	virtual bool SetFieldUint8_0097A435(uint8_t const *array, uint32_t length);
	virtual bool SetFieldSint8_0097A435(int8_t value);
	virtual bool SetFieldSint8_0097A435(int8_t const *array, uint32_t length);
	virtual bool SetFieldUint16_0097A435(uint16_t value);
	virtual bool SetFieldUint16_0097A435(uint16_t const *array, uint32_t length);
	virtual bool SetFieldSint16_0097A435(int16_t value);
	virtual bool SetFieldSint16_0097A435(int16_t const *array, uint32_t length);
	virtual bool SetFieldUint32_0097A435(uint32_t value);
	virtual bool SetFieldUint32_0097A435(uint32_t const *array, uint32_t length);
	virtual bool SetFieldSint32_0097A435(int32_t value);
	virtual bool SetFieldSint32_0097A435(int32_t const *array, uint32_t length);
	virtual bool SetFieldUint64_0097A435(uint64_t value);
	virtual bool SetFieldUint64_0097A435(uint64_t const *array, uint32_t length);
	virtual bool SetFieldSint64_0097A435(int64_t value);
	virtual bool SetFieldSint64_0097A435(int64_t const *array, uint32_t length);
	virtual bool SetFieldFloat32_0097A435(float value);
	virtual bool SetFieldFloat32_0097A435(float const *array, uint32_t length);
	virtual bool SetFieldFloat64_0097A435(double value);
	virtual bool SetFieldFloat64_0097A435(double const *array, uint32_t length);
	virtual bool SetFieldString_0097A435(cIGZString const &string);
	virtual bool SetFieldResKey_0097A435(cGZPersistResourceKey const &key);
	virtual bool SetFieldVariant_0097A435(cIGZVariant const *variant);
	virtual bool SetFieldVoid_0097A435(void const *data, uint32_t length) = 0;

protected:
	bool useLittleEndian;   // +0x3C
};


class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
	virtual bool Flush() = 0;
	virtual bool Remove() = 0;
	virtual bool Rename(const cIGZString &newName) = 0;
	virtual bool Exists() = 0;
	virtual bool Copy(const cIGZString &srcName, bool overwrite) = 0;
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual const cIGZString &GetPath() const = 0;
	virtual const char *GetPathCStr() const = 0;
	virtual void SetPath(const cIGZString &path) = 0;
	virtual void SetPath(const char *path) = 0;
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags) = 0;
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize) = 0;
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
};

// cRZFile stand-in (only its constructor and destructor are bound here)
class f104File_0097A435 : public cIGZFile
{
public:
	f104File_0097A435();                     // 0x00918B96 (cRZFile default constructor)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();
	virtual bool Rename(const cIGZString &newName);
	virtual bool Exists();
	virtual bool Copy(const cIGZString &srcName, bool overwrite);
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite);
	virtual void GetPath(cIGZString &path) const;
	virtual const cIGZString &GetPath() const;
	virtual const char *GetPathCStr() const;
	virtual void SetPath(const cIGZString &path);
	virtual void SetPath(const char *path);
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags);
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize);
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual ~f104File_0097A435();            // 0x00918C70
	char data[0x7C];
};

extern uint32_t gSeekModes_0097A435[];   // 0x00AD8F84
bool __cdecl f104MakeTemp_0097A435(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
int __cdecl f104PathA_0097A435(cRZString &path, cIGZString *dest, bool flag);   // 0x0091A93D
int __cdecl f104PathB_0097A435(cRZString &path, cIGZString *dest);              // 0x00918417

// the file-record interface at +0 (vtable 0x00AD9270 in the reader); the
// methods shared with the record interfaces carry their names
class f104RdIface_0097A435
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetSize_0097A435() = 0;
	virtual bool GetFieldVoid_0097A435(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid_0097A435(const void *data, uint32_t length) = 0;
	virtual uint32_t V06_0097A435(uint32_t a, uint32_t b) = 0;
	virtual uint32_t V07_0097A435(uint32_t a, uint32_t b) = 0;
	virtual bool V08_0097A435(uint32_t *out) = 0;
	virtual bool V09_0097A435(uint32_t a, uint32_t b) = 0;
	virtual void Flush() = 0;
	virtual bool V11_0097A435(cIGZString **out) = 0;
	virtual bool V12_0097A435(cIGZString **out) = 0;
	virtual bool V13_0097A435(cIGZString **out) = 0;
	virtual bool V14(const cGZPersistResourceKey *loc, const cIGZString *path, int mode) = 0;
	virtual bool V15_0097A435() = 0;
	virtual bool V16_0097A435() = 0;
};

class f104FileRd_0097A435 : public f104RdIface_0097A435, public cGZPersistDBSerialRecord_0097A435
{
public:
	f104FileRd_0097A435(cIGZPersistDBSegment_0097A435 *segment);   // 0x00979985
	virtual ~f104FileRd_0097A435();                        // 0x00979761

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097948A
	virtual uint32_t AddRef();                                   // 0x009794AC
	virtual uint32_t Release();                                  // 0x009794B4
	virtual uint32_t GetSize_0097A435();                                  // 0x0097954B
	virtual bool GetFieldVoid_0097A435(void *data, uint32_t length);      // 0x0097956F
	virtual bool SetFieldVoid_0097A435(const void *data, uint32_t length);   // 0x0097959A
	virtual uint32_t V06_0097A435(uint32_t a, uint32_t b);                // 0x009795CC
	virtual uint32_t V07_0097A435(uint32_t a, uint32_t b);                // 0x009795FE
	virtual bool V08_0097A435(uint32_t *out);                             // 0x00979698
	virtual bool V09_0097A435(uint32_t a, uint32_t b);                    // 0x009796BC
	virtual void Flush();                                        // 0x00979630
	virtual bool V11_0097A435(cIGZString **out);                                          // 0x0097A558
	virtual bool V12_0097A435(cIGZString **out);                                          // 0x0097A59C
	virtual bool V13_0097A435(cIGZString **out);                                          // 0x0097A616
	virtual bool V14(const cGZPersistResourceKey *loc, const cIGZString *path, int mode);   // Open 0x0097A435
	virtual bool V15_0097A435();                                          // 0x009794BC
	virtual bool V16_0097A435();                                          // 0x009794FD

	virtual bool SetSize(uint32_t size);                         // 0x0093878E (stub)
	virtual cIGZPersistDBRecord_0097A435 *AsIGZPersistDBRecord_0097A435();         // 0x009797CA
	virtual bool GetRZCharStr_0097A435(char *buffer, uint32_t size);      // 0x0093877E (stub)
	virtual uint32_t GetPosition_0097A435();                              // 0x0097955D (this = +4)
	virtual bool SeekAbsolute_0097A435(uint32_t position);                // 0x00979648
	virtual bool SeekRelative_0097A435(int32_t offset);                   // 0x00979670

protected:
	bool isOpen;         // +0x44
	f104File_0097A435 reader;     // +0x48
	f104File_0097A435 temp;       // +0xC8
	uint32_t state;      // +0x148
};





#pragma code_seg(".text$0097A435")
bool f104FileRd_0097A435::V14(const cGZPersistResourceKey *loc, const cIGZString *path, int mode)
{
	state = mode;
	if (mode == 1)
		accessFlags = 1;
	else if (mode == 2 || mode == 3)
		accessFlags = 2;
	if (isOpen)
		return false;
	cIGZFile *f = &reader;
	f->SetPath(*path);
	f->SetBuffering(0x1000, 0x1000);
	if (state == 2)
	{
		cRZString tmp;
		if (!f104MakeTemp_0097A435(tmp, 0))
			return false;
		cIGZFile *t = &temp;
		t->SetPath(tmp);
		if (!t->Copy(*f, true))
			return false;
	}
	bool ok;
	switch (state)
	{
	case 1:
		ok = f->Open(1, 2, 1);
		break;
	case 2:
		ok = f->Open(2, 4, 1);
		break;
	case 3:
		ok = f->Open(2, 0, 1);
		break;
	default:
		V16_0097A435();
		return false;
	}
	if (!ok)
	{
		V16_0097A435();
		return false;
	}
	key.type = loc->type;
	key.group = loc->group;
	key.instance = loc->instance;
	isOpen = true;
	return true;
}






#pragma code_seg()
// submitted: e2-a; model claude-fable-5-2
