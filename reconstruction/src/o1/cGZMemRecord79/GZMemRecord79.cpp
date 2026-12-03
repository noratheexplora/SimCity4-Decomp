// flags: o1
#include <string.h>
#include "gzcom.h"

class cIGZString;
class cIGZVariant;
class cIGZSerializable;
class cIGZOStream;
class cIGZIStream;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment : public cIGZUnknown
{
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

// (each pair is declared value first; MSVC lays overload groups out in reverse)
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;
	virtual bool GetFieldUint8(uint8_t &value) = 0;
	virtual bool GetFieldUint8(uint8_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint8(int8_t &value) = 0;
	virtual bool GetFieldSint8(int8_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;
	virtual bool GetFieldUint16(uint16_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;
	virtual bool GetFieldSint16(int16_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;
	virtual bool GetFieldUint32(uint32_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint32(int32_t &value) = 0;
	virtual bool GetFieldSint32(int32_t *values, uint32_t count) = 0;
	virtual bool GetFieldUint64(uint64_t &value) = 0;
	virtual bool GetFieldUint64(uint64_t *values, uint32_t count) = 0;
	virtual bool GetFieldSint64(int64_t &value) = 0;
	virtual bool GetFieldSint64(int64_t *values, uint32_t count) = 0;
	virtual bool GetFieldFloat32(float &value) = 0;
	virtual bool GetFieldFloat32(float *values, uint32_t count) = 0;
	virtual bool GetFieldFloat64(double &value) = 0;
	virtual bool GetFieldFloat64(double *values, uint32_t count) = 0;
	virtual bool GetFieldString(cIGZString &value) = 0;
	virtual bool GetFieldResKey(cGZPersistResourceKey &value) = 0;
	virtual bool GetFieldVariant(cIGZVariant **value) = 0;
	virtual bool GetFieldVoid(void *data, uint32_t size) = 0;
	virtual bool SetFieldUint8(uint8_t value) = 0;
	virtual bool SetFieldUint8(const uint8_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint8(int8_t value) = 0;
	virtual bool SetFieldSint8(const int8_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint16(uint16_t value) = 0;
	virtual bool SetFieldUint16(const uint16_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint16(int16_t value) = 0;
	virtual bool SetFieldSint16(const int16_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint32(uint32_t value) = 0;
	virtual bool SetFieldUint32(const uint32_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint32(int32_t value) = 0;
	virtual bool SetFieldSint32(const int32_t *values, uint32_t count) = 0;
	virtual bool SetFieldUint64(uint64_t value) = 0;
	virtual bool SetFieldUint64(const uint64_t *values, uint32_t count) = 0;
	virtual bool SetFieldSint64(int64_t value) = 0;
	virtual bool SetFieldSint64(const int64_t *values, uint32_t count) = 0;
	virtual bool SetFieldFloat32(float value) = 0;
	virtual bool SetFieldFloat32(const float *values, uint32_t count) = 0;
	virtual bool SetFieldFloat64(double value) = 0;
	virtual bool SetFieldFloat64(const double *values, uint32_t count) = 0;
	virtual bool SetFieldString(const cIGZString &value) = 0;
	virtual bool SetFieldResKey(const cGZPersistResourceKey &value) = 0;
	virtual bool SetFieldVariant(const cIGZVariant *value) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t size) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *value) = 0;
	virtual bool SetGZStr(const cIGZString &value) = 0;
	virtual bool SetGZSerializable(const cIGZSerializable &value) = 0;
	virtual bool SetVoid(const void *data, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t bytes) = 0;
	virtual bool GetSint8(int8_t &value) = 0;
	virtual bool GetUint8(uint8_t &value) = 0;
	virtual bool GetSint16(int16_t &value) = 0;
	virtual bool GetUint16(uint16_t &value) = 0;
	virtual bool GetSint32(int32_t &value) = 0;
	virtual bool GetUint32(uint32_t &value) = 0;
	virtual bool GetSint64(int64_t &value) = 0;
	virtual bool GetUint64(uint64_t &value) = 0;
	virtual bool GetFloat32(float &value) = 0;
	virtual bool GetFloat64(double &value) = 0;
	virtual bool GetRZCharStr(char *value, uint32_t size) = 0;
	virtual bool GetGZStr(cIGZString &value) = 0;
	virtual bool GetGZSerializable(cIGZSerializable &value) = 0;
	virtual bool GetVoid(void *data, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData() = 0;
};

class cGZPersistDBRecordBase : public cIGZPersistDBRecord
{
public:
	virtual cGZPersistResourceKey GetKey();
	virtual int GetAccessFlags();
	virtual ~cGZPersistDBRecordBase();
	virtual void SetKey(const cGZPersistResourceKey &key);
	virtual void SetAccessFlags(int flags);
protected:
	uint16_t refCount;               // +0x08 of the record
	uint16_t accessFlags;            // +0x0A
	cGZPersistResourceKey key;       // +0x0C
	cIGZPersistDBSegment *segment;   // +0x18
};

class cRZOStreamBase : public cIGZOStream
{
public:
	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(int64_t value);
	virtual bool SetUint64(uint64_t value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);
	virtual bool SetGZSerializable(const cIGZSerializable &value);
	virtual void SetUserData(cIGZVariant *data);
	virtual cIGZVariant *GetUserData();
	virtual ~cRZOStreamBase();
	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();
protected:
	uint32_t streamData[3];
};

class cRZIStreamBase : public cIGZIStream
{
public:
	virtual bool GetSint8(int8_t &value);
	virtual bool GetUint8(uint8_t &value);
	virtual bool GetSint16(int16_t &value);
	virtual bool GetUint16(uint16_t &value);
	virtual bool GetSint32(int32_t &value);
	virtual bool GetUint32(uint32_t &value);
	virtual bool GetSint64(int64_t &value);
	virtual bool GetUint64(uint64_t &value);
	virtual bool GetFloat32(float &value);
	virtual bool GetFloat64(double &value);
	virtual bool GetGZSerializable(cIGZSerializable &value);
	virtual void SetUserData(cIGZVariant *data);
	virtual cIGZVariant *GetUserData();
	virtual ~cRZIStreamBase();
	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();
protected:
	uint32_t streamData[3];
};

class cGZPersistDBSerialRecordBase :
	public cIGZPersistDBSerialRecord,
	public cGZPersistDBRecordBase,
	public cRZOStreamBase,
	public cRZIStreamBase
{
public:
	cGZPersistDBSerialRecordBase(cIGZPersistDBSegment *segment, bool useLittleEndian);   // 0x009761C4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord();
	virtual bool GetFieldUint8(uint8_t &value);
	virtual bool GetFieldUint8(uint8_t *values, uint32_t count);
	virtual bool GetFieldSint8(int8_t &value);
	virtual bool GetFieldSint8(int8_t *values, uint32_t count);
	virtual bool GetFieldUint16(uint16_t &value);
	virtual bool GetFieldUint16(uint16_t *values, uint32_t count);
	virtual bool GetFieldSint16(int16_t &value);
	virtual bool GetFieldSint16(int16_t *values, uint32_t count);
	virtual bool GetFieldUint32(uint32_t &value);
	virtual bool GetFieldUint32(uint32_t *values, uint32_t count);
	virtual bool GetFieldSint32(int32_t &value);
	virtual bool GetFieldSint32(int32_t *values, uint32_t count);
	virtual bool GetFieldUint64(uint64_t &value);
	virtual bool GetFieldUint64(uint64_t *values, uint32_t count);
	virtual bool GetFieldSint64(int64_t &value);
	virtual bool GetFieldSint64(int64_t *values, uint32_t count);
	virtual bool GetFieldFloat32(float &value);
	virtual bool GetFieldFloat32(float *values, uint32_t count);
	virtual bool GetFieldFloat64(double &value);
	virtual bool GetFieldFloat64(double *values, uint32_t count);
	virtual bool GetFieldString(cIGZString &value);
	virtual bool GetFieldResKey(cGZPersistResourceKey &value);
	virtual bool GetFieldVariant(cIGZVariant **value);
	virtual bool SetFieldUint8(uint8_t value);
	virtual bool SetFieldUint8(const uint8_t *values, uint32_t count);
	virtual bool SetFieldSint8(int8_t value);
	virtual bool SetFieldSint8(const int8_t *values, uint32_t count);
	virtual bool SetFieldUint16(uint16_t value);
	virtual bool SetFieldUint16(const uint16_t *values, uint32_t count);
	virtual bool SetFieldSint16(int16_t value);
	virtual bool SetFieldSint16(const int16_t *values, uint32_t count);
	virtual bool SetFieldUint32(uint32_t value);
	virtual bool SetFieldUint32(const uint32_t *values, uint32_t count);
	virtual bool SetFieldSint32(int32_t value);
	virtual bool SetFieldSint32(const int32_t *values, uint32_t count);
	virtual bool SetFieldUint64(uint64_t value);
	virtual bool SetFieldUint64(const uint64_t *values, uint32_t count);
	virtual bool SetFieldSint64(int64_t value);
	virtual bool SetFieldSint64(const int64_t *values, uint32_t count);
	virtual bool SetFieldFloat32(float value);
	virtual bool SetFieldFloat32(const float *values, uint32_t count);
	virtual bool SetFieldFloat64(double value);
	virtual bool SetFieldFloat64(const double *values, uint32_t count);
	virtual bool SetFieldString(const cIGZString &value);
	virtual bool SetFieldResKey(const cGZPersistResourceKey &value);
	virtual bool SetFieldVariant(const cIGZVariant *value);
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);
	virtual bool GetFieldVoid(void *data, uint32_t size, uint32_t unknown);
	virtual bool SetFieldVoid(const void *data, uint32_t size, uint32_t unknown);
	virtual cIGZOStream &operator<<(const char *value);
	virtual cIGZOStream &operator<<(const cIGZString &value);
	virtual cIGZIStream &operator>>(cIGZString &value);

	virtual bool Close();
	virtual ~cGZPersistDBSerialRecordBase();   // 0x0096D7D4

	virtual void Flush();
	virtual bool SetRZCharStr(const char *value);
	virtual bool SetGZStr(const cIGZString &value);
	virtual bool SetVoid(const void *data, uint32_t size);
	virtual bool GetError() const;
	virtual bool Skip(uint32_t bytes);
	virtual bool GetRZCharStr(char *value, uint32_t size);
	virtual bool GetGZStr(cIGZString &value);
	virtual bool GetVoid(void *data, uint32_t size);


protected:
	uint32_t unknown3C;              // +0x3C
};

// In-memory read-only record over a bitmap image (inferred): data +0x40,
// size +0x44, position +0x48.
class cGZMemRecord79 : public cGZPersistDBSerialRecordBase
{
public:
	cGZMemRecord79();                  // 0x0097CCFF
	virtual ~cGZMemRecord79();         // 0x0097CD49

	virtual bool GetFieldVoid(void *data, uint32_t size);          // 0x0097CE38
	virtual bool SetFieldVoid(const void *data, uint32_t size);    // 0x0093877E
	virtual uint32_t GetSize();                                    // 0x0097CE27
	virtual bool SetSize(uint32_t size);                           // 0x0093878E
	virtual uint32_t GetPosition();                                // 0x0097CE34
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);

	virtual bool OpenBitmap(void *handle, uint16_t flags);         // 0x0097CD7C
	virtual bool GetSizeOut(uint32_t *out);                        // 0x0097CD36
	virtual bool Advance(uint32_t n);                              // 0x0097CE74

protected:
	void *data;       // +0x40
	uint32_t size;    // +0x44
	uint32_t pos;     // +0x48
};

void __cdecl operator delete(void *);

#pragma code_seg(".text$0097CCFF")
cGZMemRecord79::cGZMemRecord79() : cGZPersistDBSerialRecordBase(0, true)
{
	data = 0;
	size = 0;
	pos = 0;
}

#pragma code_seg(".text$0097CD49")
cGZMemRecord79::~cGZMemRecord79()
{
	operator delete(data);
	data = 0;
}
#pragma code_seg()
