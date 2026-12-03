// flags: o1
// cGZDBSerialRecordAsIGZFile: presents a serial database record as a
// cIGZFile (vtables 0x00AD8468, cIGZFile part 0x00AD83E8). Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here. Unlike Scion, the file methods call the
// serial record's own size and position methods.
#include "cRZString.h"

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

class cIGZDBSerialRecordAsIGZFile : public cIGZUnknown
{
public:
	virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord *record) = 0;
	virtual cIGZPersistDBSerialRecord *GetDBSerialRecord() = 0;
	virtual cIGZFile *AsIGZFile() = 0;
};

class cGZDBSerialRecordAsIGZFile : public cIGZDBSerialRecordAsIGZFile, public cIGZFile
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool SetDBSerialRecord(cIGZPersistDBSerialRecord *record);
	virtual cIGZPersistDBSerialRecord *GetDBSerialRecord();
	virtual cIGZFile *AsIGZFile();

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

protected:
	uint32_t refCount;                    // +0x08
	cIGZPersistDBSerialRecord *record;    // +0x0C
};

// (0x8A32C0AC: GZIID_cIGZDBSerialRecordAsIGZFile)
#pragma code_seg(".text$0096DC2D")
bool cGZDBSerialRecordAsIGZFile::QueryInterface(uint32_t iid, void **outPtr)
{
	// (the gotos reproduce the original block order)
	if (iid == 0xE0203645)  // GZIID_cIGZFile
	{
		*outPtr = static_cast<cIGZFile *>(this);
		goto found;
	}
	if (iid == 0x8A32C0AC)
		goto self;
	if (iid == 1)
	{
self:
		*outPtr = static_cast<cIGZDBSerialRecordAsIGZFile *>(this);
found:
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096DCBC")
bool cGZDBSerialRecordAsIGZFile::Close()
{
	bool result = false;
	if (record)
	{
		record->AsIGZPersistDBRecord()->Close();
		record->Release();
		record = NULL;
		result = true;
	}
	return result;
}

#pragma code_seg(".text$0096DCE4")
int32_t cGZDBSerialRecordAsIGZFile::Position()
{
	if (record)
		return record->GetPosition();
	return -1;
}

#pragma code_seg(".text$0096DCF9")
int32_t cGZDBSerialRecordAsIGZFile::Length()
{
	int32_t length = 0;
	if (record)
		length = record->GetSize();
	return length;
}

#pragma code_seg(".text$0096DD0C")
bool cGZDBSerialRecordAsIGZFile::SetLength(uint32_t length)
{
	if (record)
		return record->SetSize(length);
	return false;
}

#pragma code_seg(".text$0096DD40")
int32_t cGZDBSerialRecordAsIGZFile::SeekToEnd()
{
	if (record)
	{
		int32_t size = record->GetSize();
		if (size != 0 && record->SeekAbsolute(size))
			return size;
	}
	return -1;
}

#pragma code_seg(".text$0096DDCA")
int32_t cGZDBSerialRecordAsIGZFile::Seek(int32_t offset, int32_t mode)
{
	if (record)
	{
		switch (mode)
		{
		case 0:
			return SeekToPosition(offset);
		case 1:
			return SeekToRelativePosition(offset);
		case 2:
		{
			uint32_t size = record->GetSize();
			if (size != 0)
				return SeekToPosition(size + offset);
			break;
		}
		}
	}
	return -1;
}

#pragma code_seg(".text$0096DE22")
bool cGZDBSerialRecordAsIGZFile::Read(void *data, uint32_t byteCount)
{
	if (record)
		return record->GetFieldVoid(data, byteCount);
	return false;
}

#pragma code_seg(".text$0096DE35")
bool cGZDBSerialRecordAsIGZFile::ReadWithCount(void *data, uint32_t &byteCount)
{
	if (record)
	{
		uint32_t position = record->GetPosition();
		uint32_t size = record->GetSize();
		if (byteCount + position > size)
			byteCount = size - position;
		return record->GetFieldVoid(data, byteCount);
	}
	return false;
}

#pragma code_seg(".text$0096DE7E")
bool cGZDBSerialRecordAsIGZFile::Write(const void *data, uint32_t byteCount)
{
	if (record)
		return record->SetFieldVoid(data, byteCount);
	return false;
}

#pragma code_seg(".text$0096DE94")
bool cGZDBSerialRecordAsIGZFile::WriteWithCount(const void *data, uint32_t &byteCount)
{
	if (record)
	{
		if (!record->SetFieldVoid(data, byteCount))
			byteCount = 0;
		return true;
	}
	return false;
}

#pragma code_seg(".text$0096DEC1")
bool cGZDBSerialRecordAsIGZFile::GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags)
{
	accessFlags = 0;
	createMode = 3;
	shareFlags = 1;
	if (record)
	{
		uint32_t flags = record->AsIGZPersistDBRecord()->GetAccessFlags();
		if (flags & 1)
			accessFlags |= 1;
		if (flags & 2)
			accessFlags |= 2;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00970C22")
const cIGZString &cGZDBSerialRecordAsIGZFile::GetPath() const
{
	static cRZString sEmpty;
	return sEmpty;
}

#pragma code_seg()
