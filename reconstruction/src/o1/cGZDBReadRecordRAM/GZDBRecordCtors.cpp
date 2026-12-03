// flags: o1
// Constructors and destructors of the packed-file database records (their
// other methods are in w3_records.cpp). Constructing a record emits its four
// vtables, so the base classes are declared here slot for slot as the
// original vtables have them: the serial record interface (63 slots with the
// serial record's own additions), the cIGZPersistDBRecord base at +0x04 (16),
// and the output and input stream bases at +0x1C and +0x2C (24 each). The
// bases carry names of their own ("...Base") so that the inherited slots are
// bound to the original's code by address.
#include <vector>
#include <string.h>
#include "cRZString.h"

typedef void *HANDLE;
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);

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
	virtual void DoPostClose() = 0;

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

class cGZDBRecordBase : public cGZPersistDBSerialRecordBase
{
public:
	cGZDBRecordBase(uint32_t type, const cGZPersistResourceKey &key, cIGZPersistDBSegment *segment, bool useLittleEndian);   // 0x0096D859
protected:
	uint32_t type;                   // +0x40
};

// (only the base the record constructors convert to)
class cGZDBSegmentPackedFileBase : public cIGZUnknown
{
public:
	virtual void Unknown03();
	virtual void Unknown04();
	virtual void Unknown05();
	virtual void Unknown06();
	virtual void Unknown07();
	virtual void Unknown08();
	virtual void Unknown09();
	virtual void Unknown10();
	virtual void Unknown11();
	virtual void Unknown12();
	virtual void Unknown13();
	virtual void Unknown14();
	virtual void Unknown15();
	virtual void Unknown16();
	virtual void Unknown17();
	virtual void Unknown18();
	virtual void Unknown19();
	virtual void Unknown20();
	virtual void Unknown21();
	virtual void Unknown22();
	virtual void Unknown23();
	virtual void Unknown24();
	virtual void Unknown25();
	virtual void Unknown26();
	virtual void Unknown27();
	virtual void Unknown28();
	virtual void Unknown29();
	virtual void Unknown30();
	virtual void Unknown31();
	virtual void Unknown32();
	virtual void Unknown33();
	virtual void Unknown34();
	virtual void Unknown35();
	virtual void Unknown36();
	virtual void Unknown37();
	virtual void Unknown38();
	virtual void Unknown39();
	virtual void Unknown40();
	virtual void Unknown41();
	virtual void Unknown42();
	virtual void Unknown43();
	virtual bool ReadFileSpan(void *data, uint32_t offset, uint32_t size);
};

class cGZDBSegmentPackedFile : public cGZDBSegmentPackedFileBase, public cIGZPersistDBSegment
{
};

class cGZDBReadRecordPackedFile : public cGZDBRecordBase
{
public:
	cGZDBReadRecordPackedFile(uint32_t recordOffset, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool useLittleEndian);

	virtual bool GetFieldVoid(void *data, uint32_t size);
	virtual bool SetFieldVoid(const void *data, uint32_t size);
	virtual uint32_t GetSize();
	virtual bool SetSize(uint32_t size);
	virtual uint32_t GetPosition();
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);
	virtual void DoPostClose();

protected:
	uint32_t recordOffset;   // +0x44
	uint32_t position;       // +0x48
	uint32_t size;           // +0x4C
};

// the memory a RAM record reads, shared with the segment
struct tGZDBSharedData
{
	tGZDBSharedData(uint8_t *data) : data(data), refCount(0) {}
	uint8_t *data;
	int32_t refCount;
	void Release();   // 0x0096D835
};

class cGZDBReadRecordRAM : public cGZDBRecordBase
{
public:
	cGZDBReadRecordRAM(tGZDBSharedData *shared, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool useLittleEndian);
	cGZDBReadRecordRAM(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool useLittleEndian);
	virtual ~cGZDBReadRecordRAM();

	virtual bool GetFieldVoid(void *data, uint32_t size);
	virtual bool SetFieldVoid(const void *data, uint32_t size);
	virtual uint32_t GetSize();
	virtual bool SetSize(uint32_t size);
	virtual uint32_t GetPosition();
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);
	virtual void DoPostClose();

protected:
	tGZDBSharedData *shared;   // +0x44
	int32_t position;          // +0x48
	int32_t size;              // +0x4C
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

// The buffers' resize(n) is an out-of-line STLport instantiation in the
// original (0x00478AA0); this STLport would expand it inline, so it is
// called through a non-inline declaration with the same signature.
class tRZFileBuffer : public std::vector<uint8_t>
{
public:
	void ResizeNotInline(size_type newSize);
};

class cRZFile : public cIGZFile
{
public:
	cRZFile(const cIGZString &pathStr);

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
	virtual ~cRZFile();

	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
	static bool Remove(const cIGZString &name);                                 // 0x0091A1A6

protected:
	static bool FileExists(const cIGZString &name);
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);
	static bool Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite);

protected:
	void UpdateErrorCode();
	bool FillReadBuffer();
	bool FillWriteBuffer(const uint8_t *data, int size);
	bool FlushWriteBuffer();

	cRZString path;                     // +0x04
	bool isOpen;                        // +0x18
	HANDLE fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48 (as the caller sees it)
	uint32_t filePointer;               // +0x4C (the handle's)
	uint32_t readBufferSize;            // +0x50
	tRZFileBuffer readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	tRZFileBuffer writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};


class tGZDBWriteBuffer : public tRZFileBuffer
{
};

class cGZDBWriteRecordPackedFile : public cGZDBRecordBase
{
public:
	cGZDBWriteRecordPackedFile(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool useLittleEndian);
	cGZDBWriteRecordPackedFile(uint32_t parentOffset, uint32_t size, const cGZPersistResourceKey &key, cGZDBSegmentPackedFile *segment, bool useLittleEndian);   // 0x00970C4D (w3_near_recordctors.cpp)
	virtual ~cGZDBWriteRecordPackedFile();   // 0x009700E5

	virtual bool GetFieldVoid(void *data, uint32_t size);
	virtual bool SetFieldVoid(const void *data, uint32_t size);
	virtual uint32_t GetSize();
	virtual bool SetSize(uint32_t size);
	virtual uint32_t GetPosition();
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);
	virtual void DoPostClose();
	virtual bool WriteRecordToParent(uint32_t parentOffset, uint32_t size);

protected:
	tGZDBWriteBuffer buffer;     // +0x44
	uint32_t bufferPos;          // +0x50
	cRZFile *tmpFile;            // +0x54
	bool triedCreatingTmpFile;   // +0x58
};

#pragma code_seg(".text$0096D8D0")
cGZDBReadRecordPackedFile::cGZDBReadRecordPackedFile(uint32_t recordOffset, uint32_t size, const cGZPersistResourceKey &key,
                                                     cGZDBSegmentPackedFile *segment, bool useLittleEndian)
	: cGZDBRecordBase(1, key, segment, useLittleEndian), recordOffset(recordOffset), position(0), size(size)
{
	accessFlags = 1;
}

#pragma code_seg(".text$0096D9D1")
cGZDBReadRecordRAM::cGZDBReadRecordRAM(tGZDBSharedData *shared, uint32_t size, const cGZPersistResourceKey &key,
                                       cGZDBSegmentPackedFile *segment, bool useLittleEndian)
	: cGZDBRecordBase(2, key, segment, useLittleEndian), shared(shared), position(0), size(size)
{
	shared->refCount++;
	accessFlags = 1;
}

#pragma code_seg(".text$0096DA30")
cGZDBReadRecordRAM::cGZDBReadRecordRAM(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key,
                                       cGZDBSegmentPackedFile *segment, bool useLittleEndian)
	: cGZDBRecordBase(2, key, segment, useLittleEndian), shared(new tGZDBSharedData(data)), position(0), size(size)
{
	shared->refCount++;
	accessFlags = 1;
}

#pragma code_seg(".text$0096DAA5")
cGZDBReadRecordRAM::~cGZDBReadRecordRAM()
{
	if (shared)
		shared->Release();
}

#pragma code_seg(".text$00970E67")
cGZDBWriteRecordPackedFile::cGZDBWriteRecordPackedFile(uint8_t *data, uint32_t size, const cGZPersistResourceKey &key,
                                                       cGZDBSegmentPackedFile *segment, bool useLittleEndian)
	: cGZDBRecordBase(3, key, segment, useLittleEndian), bufferPos(0), tmpFile(NULL), triedCreatingTmpFile(false)
{
	accessFlags = 3;
	buffer.ResizeNotInline(size);
	memcpy(&buffer[0], data, size);
}

#pragma code_seg()
