// flags: o1
// cRZFile: the framework's cIGZFile over a Win32 file handle, with read and
// write buffering (vtable 0x00ABFED0). Interface order follows Scion except
// for the Copy overloads, which the vtable has the other way round; the
// layout is the original's, which has 0x14 more bytes than Scion's before
// the position (assumed here to be a second string).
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

#pragma code_seg(".text$009182FF")
bool cRZFile::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZFile, GZIID_cIGZUnknown; the goto reproduces the block order)
	if (iid == 0xE0203645)
		goto found;
	if (iid == 1)
	{
found:
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0091832B")
uint32_t cRZFile::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$00918345")
int32_t cRZFile::Position()
{
	int32_t result = -1;
	if (isOpen)
		result = position;
	return result;
}

#pragma code_seg(".text$00918382")
bool cRZFile::Read(void *data, uint32_t byteCount)
{
	uint32_t count = byteCount;
	if (ReadWithCount(data, count))
		return byteCount == count;
	return false;
}

#pragma code_seg(".text$009183AD")
bool cRZFile::Write(const void *data, uint32_t byteCount)
{
	uint32_t count = byteCount;
	if (WriteWithCount(data, count))
		return byteCount == count;
	return false;
}

#pragma code_seg(".text$009183D8")
bool cRZFile::GetOpenModes(uint32_t &accessFlagsOut, uint32_t &createModeOut, uint32_t &shareFlagsOut)
{
	if (isOpen)
	{
		accessFlagsOut = accessFlags;
		createModeOut = createMode;
		shareFlagsOut = shareFlags;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00918402")
void cRZFile::GetBuffering(uint32_t &readBufferSizeOut, uint32_t &writeBufferSizeOut)
{
	readBufferSizeOut = readBufferSize;
	writeBufferSizeOut = writeBufferSize;
}

// (0x20000001 and 0x20000002: GZFileErrorAccessDenied, GZFileErrorAlreadyExists
// in Scion's naming, which this mapping contradicts)
#pragma code_seg(".text$00918577")
void cRZFile::UpdateErrorCode()
{
	DWORD error = GetLastError();
	switch (error)
	{
	case ERROR_ACCESS_DENIED:
		lastError = 0x20000002;
		break;
	case ERROR_ALREADY_EXISTS:
		lastError = 0x20000001;
		break;
	default:
		lastError = error;
	}
}

#pragma code_seg(".text$009186F5")
int32_t cRZFile::Length()
{
	uint32_t length = (uint32_t)-1;
	if (isOpen)
	{
		length = GetFileSize(fileHandle, NULL);
		if (length == (uint32_t)-1)
			UpdateErrorCode();
		else if (writeBytesBuffered != 0 && length < position)
			length = position;
	}
	return length;
}

#pragma code_seg(".text$009187B1")
bool cRZFile::FlushWriteBuffer()
{
	bool result = true;
	if (writeBytesBuffered != 0)
	{
		DWORD written = writeBytesBuffered;
		if (WriteFile(fileHandle, &writeBuffer[0], written, &written, NULL))
		{
			filePointer += written;
			bufferedWriteFilePosition = filePointer;
		}
		else
		{
			filePointer = SetFilePointer(fileHandle, 0, NULL, FILE_CURRENT);
			result = false;
			bufferedWriteFilePosition = filePointer;
		}
		writeBytesBuffered = 0;
	}
	return result;
}

#pragma code_seg(".text$0091880E")
void cRZFile::GetPath(cIGZString &out) const
{
	out.FromChar(path.data(), path.length());
}

#pragma code_seg(".text$009188A5")
bool cRZFile::Close()
{
	if (isOpen)
	{
		FlushWriteBuffer();
		bufferedReadFilePosition = 0;
		readBytesBuffered = 0;
		bufferedWriteFilePosition = 0;
		writeBytesBuffered = 0;
		if (!CloseHandle(fileHandle))
			UpdateErrorCode();
		fileHandle = INVALID_HANDLE_VALUE;
		accessFlags = 0;
		createMode = 0;
		shareFlags = 0;
		filePointer = 0;
		isOpen = false;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009188F1")
bool cRZFile::SetLength(uint32_t length)
{
	bool result = false;
	if (isOpen)
	{
		bufferedReadFilePosition = 0;
		readBytesBuffered = 0;
		FlushWriteBuffer();
		if (SetFilePointer(fileHandle, length, NULL, FILE_BEGIN) == INVALID_SET_FILE_POINTER)
		{
			UpdateErrorCode();
			result = false;
		}
		else if (!SetEndOfFile(fileHandle))
		{
			UpdateErrorCode();
			result = false;
		}
		else
			result = true;
		position = filePointer = SetFilePointer(fileHandle, 0, NULL, FILE_CURRENT);
	}
	return result;
}

#pragma code_seg(".text$0091895A")
int32_t cRZFile::Seek(int32_t offset, int32_t mode)
{
	if (isOpen)
	{
		DWORD method;
		switch (mode)
		{
		case 0:
			method = FILE_BEGIN;
			break;
		case 1:
			method = FILE_CURRENT;
			if (filePointer != position)
			{
				method = FILE_BEGIN;
				offset += position;
			}
			break;
		case 2:
			method = FILE_END;
			break;
		default:
			return Position();
		}

		FlushWriteBuffer();
		int32_t result = SetFilePointer(fileHandle, offset, NULL, method);
		if (result == -1)
		{
			position = filePointer = SetFilePointer(fileHandle, 0, NULL, FILE_CURRENT);
			UpdateErrorCode();
		}
		else
			position = filePointer = result;
		return result;
	}
	return -1;
}

#pragma code_seg(".text$009189E2")
bool cRZFile::Flush()
{
	if (isOpen)
	{
		bool buffered = writeBytesBuffered > 0;
		FlushWriteBuffer();
		BOOL ok = TRUE;
		if (buffered)
		{
			ok = FlushFileBuffers(fileHandle);
			if (!ok)
				UpdateErrorCode();
		}
		return ok != 0;
	}
	return false;
}

#pragma code_seg(".text$00918B96")
cRZFile::cRZFile()
	: isOpen(false), fileHandle(INVALID_HANDLE_VALUE), accessFlags(0), createMode(0), shareFlags(0),
	  refCount(0), lastError(0x20000000), position(0), filePointer(0), readBufferSize(0x200),
	  bufferedReadFilePosition(0), readBytesBuffered(0), writeBufferSize(0x200),
	  bufferedWriteFilePosition(0), writeBytesBuffered(0)
{
}

#pragma code_seg(".text$00918C00")
cRZFile::cRZFile(const cIGZString &pathStr)
	: path(pathStr),isOpen(false), fileHandle(INVALID_HANDLE_VALUE), accessFlags(0), createMode(0), shareFlags(0),
	  refCount(0), lastError(0x20000000), position(0), filePointer(0), readBufferSize(0x200),
	  bufferedReadFilePosition(0), readBytesBuffered(0), writeBufferSize(0x200),
	  bufferedWriteFilePosition(0), writeBytesBuffered(0)
{
}

#pragma code_seg(".text$00918C70")
cRZFile::~cRZFile()
{
	if (isOpen)
		Close();
}

#pragma code_seg(".text$00918F67")
bool cRZFile::FillReadBuffer()
{
	bool result = false;
	if (readBuffer.empty())
		readBuffer.ResizeNotInline(readBufferSize);
	DWORD bytesRead = readBufferSize;
	if (ReadFile(fileHandle, &readBuffer[0], bytesRead, &bytesRead, NULL))
	{
		bufferedReadFilePosition = filePointer;
		filePointer += bytesRead;
		readBytesBuffered = bytesRead;
		result = true;
	}
	else
	{
		filePointer = SetFilePointer(fileHandle, 0, NULL, FILE_CURRENT);
		bufferedReadFilePosition = 0;
		readBytesBuffered = 0;
	}
	return result;
}

#pragma code_seg(".text$00918FD8")
bool cRZFile::FillWriteBuffer(const uint8_t *data, int size)
{
	bool result = true;
	if (size > 0)
	{
		if (writeBuffer.empty())
			writeBuffer.ResizeNotInline(writeBufferSize);
		if (writeBytesBuffered == 0)
			bufferedWriteFilePosition = filePointer;
		if (writeBytesBuffered + size <= (int)writeBufferSize)
		{
			memcpy(&writeBuffer[0] + writeBytesBuffered, data, size);
			writeBytesBuffered += size;
		}
		else
		{
			do
			{
				if (!result)
					break;
				int count = writeBufferSize - writeBytesBuffered;
				if (count >= size)
					count = size;
				if (count != 0)
				{
					memcpy(&writeBuffer[0] + writeBytesBuffered, data, count);
					writeBytesBuffered += count;
					data += count;
					size -= count;
				}
				if (writeBytesBuffered == (int)writeBufferSize)
					result = FlushWriteBuffer();
			} while (size != 0);
		}
	}
	return result;
}

#pragma code_seg(".text$00919081")
bool cRZFile::SetBuffering(uint32_t newReadBufferSize, uint32_t newWriteBufferSize)
{
	if (newReadBufferSize == (uint32_t)-1)
		newReadBufferSize = 0x200;
	newReadBufferSize &= ~1;
	if (newReadBufferSize > 0 && newReadBufferSize < 4)
		newReadBufferSize = 4;
	if (newReadBufferSize > 0x1F4000)
		newReadBufferSize = 0x1F4000;
	if (newReadBufferSize < readBufferSize)
	{
		bufferedReadFilePosition = 0;
		readBytesBuffered = 0;
	}
	readBufferSize = newReadBufferSize;
	if (!readBuffer.empty())
		readBuffer.ResizeNotInline(newReadBufferSize);

	if (newWriteBufferSize == (uint32_t)-1)
		newWriteBufferSize = 0x200;
	newWriteBufferSize &= ~1;
	if (newWriteBufferSize > 0 && newWriteBufferSize < 4)
		newWriteBufferSize = 4;
	if (newWriteBufferSize > 0x1F4000)
		newWriteBufferSize = 0x1F4000;
	if (newWriteBufferSize < writeBufferSize)
		FlushWriteBuffer();
	writeBufferSize = newWriteBufferSize;
	if (!writeBuffer.empty())
		writeBuffer.ResizeNotInline(newWriteBufferSize);
	return true;
}

#pragma code_seg(".text$009193E3")
bool cRZFile::WriteWithCount(const void *data, uint32_t &byteCount)
{
	if (isOpen)
	{
		if (readBytesBuffered != 0)
		{
			bufferedReadFilePosition = 0;
			readBytesBuffered = 0;
			if (position != filePointer)
				SeekToPosition(position);
		}
		if (writeBufferSize != 0)
		{
			bool result = FillWriteBuffer((const uint8_t *)data, byteCount);
			position += byteCount;
			return result;
		}

		BOOL ok = WriteFile(fileHandle, data, byteCount, (DWORD *)&byteCount, NULL);
		if (ok)
			filePointer += byteCount;
		else
		{
			filePointer = SetFilePointer(fileHandle, 0, NULL, FILE_CURRENT);
			UpdateErrorCode();
		}
		position = filePointer;
		return ok != 0;
	}
	return false;
}

#pragma code_seg(".text$00919474")
void cRZFile::SetPath(const cIGZString &newPath)
{
	path.assign(newPath.Data(), newPath.Strlen());
}

#pragma code_seg(".text$00919A60")
cRZFile::cRZFile(const char *pathCStr)
	: isOpen(false), fileHandle(INVALID_HANDLE_VALUE), accessFlags(0), createMode(0), shareFlags(0),
	  refCount(0), lastError(0x20000000), position(0), filePointer(0), readBufferSize(0x200),
	  bufferedReadFilePosition(0), readBytesBuffered(0), writeBufferSize(0x200),
	  bufferedWriteFilePosition(0), writeBytesBuffered(0)
{
	if (pathCStr)
	{
		cRZString value(pathCStr);
		path = value;
	}
}

#pragma code_seg(".text$00919D88")
void cRZFile::SetPath(const char *newPath)
{
	if (newPath)
	{
		cRZString value(newPath);
		path = value;
	}
}

#pragma code_seg(".text$0091AB4E")
bool cRZFile::Rename(const cIGZString &newName)
{
	if (IsOpen())
		Close();
	bool result = Rename(path, newName);
	if (!result)
		UpdateErrorCode();
	path = newName;
	return result;
}

#pragma code_seg(".text$0091AB92")
bool cRZFile::Exists()
{
	bool result = FileExists(path);
	if (!result)
		UpdateErrorCode();
	return result;
}

#pragma code_seg(".text$0091ABB2")
bool cRZFile::Copy(const cIGZString &srcName, bool overwrite)
{
	bool result = Copy(srcName, path, overwrite);
	if (!result)
		UpdateErrorCode();
	return result;
}

#pragma code_seg(".text$0091ABDE")
bool cRZFile::Copy(const cIGZFile &srcFile, bool overwrite)
{
	bool result = Copy(cRZString(srcFile.GetPath()), path, overwrite);
	if (!result)
		UpdateErrorCode();
	return result;
}

#pragma code_seg()
