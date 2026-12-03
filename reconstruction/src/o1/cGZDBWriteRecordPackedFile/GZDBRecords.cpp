// flags: o1
// The packed-file database records: cGZDBReadRecordPackedFile (read from the
// file on demand), cGZDBReadRecordRAM (read from memory shared with the
// segment) and cGZDBWriteRecordPackedFile (written to a buffer, or to a
// temporary file once it grows past 2,000,000 bytes, then copied into the
// segment). Method set follows Scion; the classes are declared here only as
// far as these methods need: the cGZDBRecord base is stood in for by its
// layout (cIGZPersistDBSerialRecord vptr, cIGZPersistDBRecord vptr, reference
// count, access flags, key, segment, stream bases, record type).
#include <vector>
#include "cRZString.h"

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);

typedef void *HANDLE;

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual void Unknown03() = 0;
	virtual uint32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
};

class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;
	virtual void GetFields04() = 0;
	virtual void GetFields05() = 0;
	virtual void GetFields06() = 0;
	virtual void GetFields07() = 0;
	virtual void GetFields08() = 0;
	virtual void GetFields09() = 0;
	virtual void GetFields10() = 0;
	virtual void GetFields11() = 0;
	virtual void GetFields12() = 0;
	virtual void GetFields13() = 0;
	virtual void GetFields14() = 0;
	virtual void GetFields15() = 0;
	virtual void GetFields16() = 0;
	virtual void GetFields17() = 0;
	virtual void GetFields18() = 0;
	virtual void GetFields19() = 0;
	virtual void GetFields20() = 0;
	virtual void GetFields21() = 0;
	virtual void GetFields22() = 0;
	virtual void GetFields23() = 0;
	virtual void GetFieldString() = 0;
	virtual void GetFieldResKey() = 0;
	virtual void GetFieldVariant() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual void SetFields28() = 0;
	virtual void SetFields29() = 0;
	virtual void SetFields30() = 0;
	virtual void SetFields31() = 0;
	virtual void SetFields32() = 0;
	virtual void SetFields33() = 0;
	virtual void SetFields34() = 0;
	virtual void SetFields35() = 0;
	virtual void SetFields36() = 0;
	virtual void SetFields37() = 0;
	virtual void SetFields38() = 0;
	virtual void SetFields39() = 0;
	virtual void SetFields40() = 0;
	virtual void SetFields41() = 0;
	virtual void SetFields42() = 0;
	virtual void SetFields43() = 0;
	virtual void SetFields44() = 0;
	virtual void SetFields45() = 0;
	virtual void SetFields46() = 0;
	virtual void SetFields47() = 0;
	virtual void SetFieldString() = 0;
	virtual void SetFieldResKey() = 0;
	virtual void SetFieldVariant() = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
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


class cIGZPersistDBSegment : public cIGZUnknown
{
};

// (only the slots used here)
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
	virtual bool ReadFileSpanWithCount(void *data, uint32_t offset, uint32_t &size);
	virtual bool WriteFileSpan(const void *data, uint32_t offset, uint32_t size);
};

class cGZDBSegmentPackedFile : public cGZDBSegmentPackedFileBase, public cIGZPersistDBSegment
{
};

class cGZDBRecord : public cIGZPersistDBSerialRecord
{
protected:
	virtual void DoPostClose();

	void *persistDBRecordVptr;          // +0x04
	uint16_t refCount;                  // +0x08
	uint16_t accessFlags;               // +0x0A
	uint32_t key[3];                    // +0x0C
	cIGZPersistDBSegment *segment;      // +0x18
	uint8_t streams[0x24];              // +0x1C (cRZOStream, cRZIStream)
	uint32_t type;                      // +0x40
};

class cGZDBReadRecordPackedFile : public cGZDBRecord
{
public:
	virtual bool GetFieldVoid(void *data, uint32_t size);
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
	uint8_t *data;
	int32_t refCount;
	void Release();   // 0x0096D835
};

class cGZDBReadRecordRAM : public cGZDBRecord
{
public:
	virtual bool GetFieldVoid(void *data, uint32_t size);
	virtual bool SetFieldVoid(const void *data, uint32_t size);
	virtual bool SeekRelative(int32_t offset);
	virtual void DoPostClose();

protected:
	tGZDBSharedData *shared;   // +0x44
	int32_t position;          // +0x48
	int32_t size;              // +0x4C
};

// (the write buffer's push_back and resize(n, x) are out-of-line STLport
// instantiations in the original, 0x00478890 and 0x004610A0; called through
// non-inline declarations with the same signatures)
class tGZDBWriteBuffer : public tRZFileBuffer
{
public:
	void PushBackNotInline(const uint8_t &value);
	void ResizeFillNotInline(size_type newSize, const uint8_t &value);
};

class cGZDBWriteRecordPackedFile : public cGZDBRecord
{
public:
	virtual bool GetFieldVoid(void *data, uint32_t size);
	virtual bool SetFieldVoid(const void *data, uint32_t size);
	virtual uint32_t GetSize();
	virtual bool SetSize(uint32_t size);
	virtual uint32_t GetPosition();
	virtual bool SeekAbsolute(uint32_t position);
	virtual bool SeekRelative(int32_t offset);
	virtual bool WriteRecordToParent(uint32_t parentOffset, uint32_t size);

protected:
	tGZDBWriteBuffer buffer;     // +0x44
	uint32_t bufferPos;          // +0x50
	cRZFile *tmpFile;            // +0x54
	bool triedCreatingTmpFile;   // +0x58
};

// (the RAM record shares it: same position and size offsets)
#pragma code_seg(".text$0096D92C")
bool cGZDBReadRecordPackedFile::SeekAbsolute(uint32_t newPosition)
{
	if (accessFlags && newPosition < size)
	{
		position = newPosition;
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096D948")
bool cGZDBReadRecordPackedFile::SeekRelative(int32_t offset)
{
	if (accessFlags)
	{
		uint32_t newPosition = position + offset;
		if (newPosition < size)
		{
			position = newPosition;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0096D967")
bool cGZDBReadRecordPackedFile::GetFieldVoid(void *data, uint32_t count)
{
	if (accessFlags)
	{
		uint32_t offset = recordOffset + position;
		if (position + count <= size)
		{
			if (static_cast<cGZDBSegmentPackedFile *>(segment)->ReadFileSpan(data, offset, count))
			{
				position += count;
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0096D9B3")
void cGZDBReadRecordPackedFile::DoPostClose()
{
	accessFlags = 0;
	if (segment)
	{
		segment->Release();
		segment = NULL;
	}
	position = 0;
}

#pragma code_seg(".text$0096DAD7")
bool cGZDBReadRecordRAM::SeekRelative(int32_t offset)
{
	if (accessFlags)
	{
		int32_t newPosition = position + offset;
		if (newPosition >= 0 && newPosition < size)
		{
			position = newPosition;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0096DAF8")
bool cGZDBReadRecordRAM::GetFieldVoid(void *data, uint32_t count)
{
	if (accessFlags)
	{
		int32_t end = position + count;
		if (end <= size)
		{
			memcpy(data, shared->data + position, count);
			position = end;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0096DB35")
bool cGZDBReadRecordRAM::SetFieldVoid(const void *data, uint32_t count)
{
	if (accessFlags)
	{
		int32_t end = position + count;
		if (end < size)
		{
			memcpy(shared->data + position, data, count);
			position = end;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0096DB72")
void cGZDBReadRecordRAM::DoPostClose()
{
	accessFlags = 0;
	if (segment)
	{
		segment->Release();
		segment = NULL;
	}
	if (shared)
	{
		shared->Release();
		shared = NULL;
	}
	position = 0;
}

#pragma code_seg(".text$0096DBA0")
uint32_t cGZDBWriteRecordPackedFile::GetPosition()
{
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->Position();
		return bufferPos;
	}
	return 0;
}

#pragma code_seg(".text$0096DBBC")
bool cGZDBWriteRecordPackedFile::SeekAbsolute(uint32_t position)
{
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->SeekToPosition(position) == position;
		bufferPos = position;
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096DBF0")
bool cGZDBWriteRecordPackedFile::SeekRelative(int32_t offset)
{
	int64_t newPosition = (int64_t)GetPosition() + offset;
	if (newPosition >= 0)
		return SeekAbsolute((uint32_t)newPosition);
	return false;
}

#pragma code_seg(".text$0096E91B")
uint32_t cGZDBWriteRecordPackedFile::GetSize()
{
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->Length();
		return buffer.size();
	}
	return 0;
}

#pragma code_seg(".text$0096EB2A")
bool cGZDBWriteRecordPackedFile::GetFieldVoid(void *data, uint32_t count)
{
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->Read(data, count);
		if (bufferPos + count <= buffer.size())
		{
			memcpy(data, &buffer[0] + bufferPos, count);
			bufferPos += count;
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$0096EB78")
bool cGZDBWriteRecordPackedFile::WriteRecordToParent(uint32_t parentOffset, uint32_t count)
{
	bool result = false;
	if (accessFlags)
	{
		if (tmpFile)
		{
			int32_t savedPosition = tmpFile->Position();
			uint32_t done = 0;
			uint32_t offset = parentOffset;
			uint8_t *chunk = new uint8_t[0x4000];
			tmpFile->SeekToPosition(0);
			result = true;
			while (done < count && result)
			{
				uint32_t chunkSize;
				if (done + 0x4000 <= count)
					chunkSize = 0x4000;
				else
					chunkSize = count - done;
				result = tmpFile->Read(chunk, chunkSize);
				if (result)
				{
					result = static_cast<cGZDBSegmentPackedFile *>(segment)->WriteFileSpan(chunk, offset, chunkSize);
					done += chunkSize;
					offset += chunkSize;
				}
			}
			delete[] chunk;
			tmpFile->SeekToPosition(savedPosition);
		}
		else
		{
			cGZDBSegmentPackedFile *parent = static_cast<cGZDBSegmentPackedFile *>(segment);
			uint32_t size = count;
			if (size > buffer.size())
				size = buffer.size();
			result = parent->WriteFileSpan(&buffer[0], parentOffset, size);
		}
	}
	return result;
}

#pragma code_seg(".text$00970EE5")
bool cGZDBWriteRecordPackedFile::SetSize(uint32_t newSize)
{
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->SetLength(newSize);
		buffer.ResizeNotInline(newSize);
		return true;
	}
	return false;
}

// (past 2,000,000 bytes the record moves to a temporary file)
#pragma code_seg(".text$00970F0F")
bool cGZDBWriteRecordPackedFile::SetFieldVoid(const void *data, uint32_t count)
{
	bool result = false;
	if (accessFlags)
	{
		if (tmpFile)
			return tmpFile->Write(data, count);

		int32_t end = bufferPos + count;
		if (end >= 2000000 && !triedCreatingTmpFile)
		{
			cRZString tmpPath;
			triedCreatingTmpFile = true;
			RZStringSprintf(&tmpPath, "Record_%08x_", key[0]);
			if (cRZFile::MakeTempPathName(tmpPath, NULL))
			{
				tmpFile = new cRZFile(tmpPath);
				if (tmpFile->Open(3, 3, 1))
				{
					tmpFile->SeekToPosition(0);
					tmpFile->SetLength(0);
					if (tmpFile->Write(&buffer[0], buffer.size()))
					{
						tmpFile->Write(data, count);
						buffer.ResizeNotInline(0);
						bufferPos = 0;
						result = true;
					}
					else
						goto failed;
				}
				else
				{
failed:
					if (tmpFile->IsOpen())
						tmpFile->Close();
					cRZFile::Remove(tmpFile->GetPath());
					delete tmpFile;
					tmpFile = NULL;
				}
			}
		}

		if (!tmpFile)
		{
			uint32_t bufferSize = buffer.size();
			if (bufferPos == bufferSize && count < 0x40)
			{
				for (uint32_t i = 0; i < count; i++)
				{
					uint8_t value = ((const uint8_t *)data)[i];
					buffer.PushBackNotInline(value);
				}
			}
			else
			{
				if ((uint32_t)end > bufferSize)
				{
					uint8_t zero = 0;
					buffer.ResizeFillNotInline(bufferPos + count, zero);
				}
				memcpy(&buffer[0] + bufferPos, data, count);
			}
			bufferPos += count;
			result = true;
		}
	}
	return result;
}

#pragma code_seg()
