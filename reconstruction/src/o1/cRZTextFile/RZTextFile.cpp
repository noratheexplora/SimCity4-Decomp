// flags: o1
// cRZTextFile (inferred name, vtable 0x00AD1E58): see the class comment below.
#define NOMINMAX
#include <windows.h>
#include <vector>
#include <string>
#include <algorithm>
#include <string.h>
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


template <class T> inline const T &MinRef(const T &a, const T &b) { return a < b ? a : b; }

// the conversions of the line buffers to a cRZString (shared template code)
void ConvertWideToRZString(const std::basic_string<unsigned short> &src, cRZString &dest);   // 0x0090E901
void ConvertToRZString(const std::string &src, cRZString &dest);                              // 0x0090FBE5

// cRZTextFile (inferred name): a cRZFile that recognises a UTF-16 byte order
// mark when opened and reads and writes whole lines.
class cRZTextFile : public cRZFile
{
public:
	cRZTextFile();
	cRZTextFile(const cIGZString &pathStr);
	cRZTextFile(const char *pathCStr);
	virtual ~cRZTextFile();

	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);

	bool WriteLine(const void *data, uint32_t byteCount);
	bool ReadLine(cIGZString &line);
	bool ReadLine(void *buffer, uint32_t *size);

protected:
	int32_t encoding;                           // +0x80 (2 = UTF-16)
	bool hasByteOrderMark;                      // +0x84
	std::string narrowLine;                     // +0x88
	std::basic_string<unsigned short> wideLine; // +0x94
	cRZString lineString;                       // +0xA0
};

#pragma code_seg(".text$0093072D")
cRZTextFile::cRZTextFile()
	: cRZFile(), encoding(0), hasByteOrderMark(false)
{
}

#pragma code_seg(".text$0093076E")
cRZTextFile::cRZTextFile(const cIGZString &pathStr)
	: cRZFile(pathStr), encoding(0), hasByteOrderMark(false)
{
}

#pragma code_seg(".text$009307B5")
cRZTextFile::cRZTextFile(const char *pathCStr)
	: cRZFile(pathCStr), encoding(0), hasByteOrderMark(false)
{
}

#pragma code_seg(".text$0093066E")
bool cRZTextFile::Open(uint32_t access, uint32_t create, uint32_t share)
{
	if (cRZFile::Open(access, create, share))
	{
		uint32_t bom = 0;
		if ((uint32_t)Length() >= 2 && Read(&bom, 2))
		{
			if ((uint16_t)bom == 0xFFFE || (uint16_t)bom == 0xFEFF)
			{
				encoding = 2;
				hasByteOrderMark = true;
			}
			else
				SeekToPosition(0);
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$009306DE")
bool cRZTextFile::WriteLine(const void *data, uint32_t byteCount)
{
	if (Write(data, byteCount))
	{
		if (encoding == 2)
		{
			uint16_t *wide = (uint16_t *)&byteCount;
			wide[0] = 0xD;
			wide[1] = 0xA;
			return Write(wide, 4);
		}
		char *narrow = (char *)&byteCount + 2;
		narrow[0] = 0xD;
		narrow[1] = 0xA;
		return Write(narrow, 2);
	}
	return false;
}

#pragma code_seg(".text$00930A23")
bool cRZTextFile::ReadLine(void *buffer, uint32_t *size)
{
	cRZString line;
	if (ReadLine(line))
	{
		uint32_t n = line.length();
		uint32_t capacity = *size;
		uint32_t n2 = MinRef(n, capacity);
		*size = n2;
		memcpy(buffer, line.data(), n2);
		return true;
	}
	return false;
}
#pragma code_seg()
