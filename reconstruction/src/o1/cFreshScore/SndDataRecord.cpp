// flags: o1
// cClass5C1CF5A3 (name not known; class ID 0x5C1CF5A3, vtable 0x00AD4818,
// 0x4048 bytes): the data record behind a cClass3C1CF59E (see
// w3_3c1cf59e.cpp): settings and a 64x64 grid of cell data
// (cClass7DD9C9F2), read as text from a cIGZFile or a file path and parsed
// by 0x00946039. Its QueryInterface is shared with cRZUnknown's. The
// declarations below are those of w3_file.cpp (cRZString with the inline
// constructor, cIGZFile, cRZFile). Names are inferred.
#include <windows.h>
#include <vector>
#include <string>
#include "cIGZString.h"

// (as cRZString.h, but with the const char * constructor inline, as in the
// original: the compiler then knows the vptr it sets and drops the store
// the destructor makes on objects built with it)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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
	cRZFile();
	cRZFile(const cIGZString &pathStr);
	cRZFile(const char *pathCStr);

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


#include <string.h>

class cClass7DD9C9F2;

class cI5C1CF5A3 : public cIGZUnknown
{
public:
	virtual cClass7DD9C9F2 *GetCellData(int32_t x, int32_t y, uint32_t) = 0;
};

class cClass5C1CF5A3 : public cI5C1CF5A3
{
public:
	cClass5C1CF5A3();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cClass7DD9C9F2 *GetCellData(int32_t x, int32_t y, uint32_t);
	virtual ~cClass5C1CF5A3();

	bool Read(cIGZFile &file);           // 0x00946A79
	bool Load(cRZString path);           // 0x00946B30
	bool Parse(const cRZString &text);   // 0x00946039
	static bool IsHexId(const cIGZString &text);   // 0x00945F38

protected:
	uint32_t refCount;          // +0x04
	uint32_t volume;            // +0x08
	int32_t snap;               // +0x0C
	int32_t value10;            // +0x10
	int32_t value14;            // +0x14
	int32_t value18;            // +0x18
	int32_t value1C;            // +0x1C
	uint32_t radiusX;           // +0x20
	uint32_t radiusY;           // +0x24
	int32_t width;              // +0x28
	int32_t height;             // +0x2C
	uint32_t value30;           // +0x30
	int32_t value34;            // +0x34
	uint32_t value38;           // +0x38
	uint32_t value3C;           // +0x3C
	uint32_t x;                 // +0x40
	uint32_t y;                 // +0x44
	cClass7DD9C9F2 *cells[64][64];   // +0x48
};

// (only what deleting a cell needs: its destructor is implicit and not virtual)
class cClass7DD9C9F2
{
public:
	~cClass7DD9C9F2();
};

#pragma code_seg(".text$0094585F")
cClass5C1CF5A3::cClass5C1CF5A3()
	: refCount(0), volume(0x400), snap(0), value10(0), value14(4), value18(0), value1C(0),
	  radiusX(2), radiusY(2), width(4), height(4), value30(0x78), value34(8),
	  value38(1), value3C(1), x(0), y(0)
{
	for (int32_t i = 0; i < 64; i++)
		for (int32_t j = 0; j < 64; j++)
			cells[i][j] = 0;
}

#pragma code_seg(".text$00945FC4")
cClass5C1CF5A3::~cClass5C1CF5A3()
{
	for (int32_t i = 0; i < 64; i++)
	{
		for (int32_t j = 0; j < 64; j++)
		{
			if (cells[i][j])
				delete cells[i][j];
			cells[i][j] = 0;
		}
	}
}

#pragma code_seg(".text$009457AF")
uint32_t cClass5C1CF5A3::Release()
{
	if (refCount <= 1)
	{
		delete this;
		return 0;
	}
	return --refCount;
}

#pragma code_seg(".text$009458C4")
cClass7DD9C9F2 *cClass5C1CF5A3::GetCellData(int32_t cellX, int32_t cellY, uint32_t)
{
	return cells[cellX][cellY];
}

#pragma code_seg(".text$00946A79")
bool cClass5C1CF5A3::Read(cIGZFile &file)
{
	cRZString text;
	uint32_t length = file.Length();
	if (length == 0)
		return false;
	char *buffer = new char[length + 1];
	if (!buffer)
		return false;
	file.Read(buffer, length);
	file.Close();
	buffer[length] = 0;
	text.FromChar(buffer);
	delete[] buffer;
	return Parse(text);
}

