// flags: o1
// Sound manager: the track list (0x0093880A). Class and method names are inferred.
#include <windows.h>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

// Smart pointer that releases a GZCOM interface when it goes out of scope (cRZAutoRefCount.h plus the copy
// constructor, which stays out of line at 0x00966956).
// codegen-only: the copy constructor's body is visible (written from the code at 0x00966956, not byte-verified); only
// declared it gives 0.244.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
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

	bool OpenFile(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);   // 0x00919B00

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
	std::vector<uint8_t> readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	std::vector<uint8_t> writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};

struct cGZPersistResourceKey
{
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
	uint32_t type, group, instance;
};

class cISndTrack_0093880A : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0093880A() = 0;
	virtual void vfn_0x10_0093880A() = 0;
	virtual void vfn_0x14_0093880A() = 0;
	virtual void GetName(cIGZString &name) = 0;   // +0x18
};

// (the manager's main interface; 0x1C bytes)
class cISndTrackLoader_0093880A : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0093880A() = 0;
	virtual void vfn_0x10_0093880A() = 0;
	virtual void vfn_0x14_0093880A() = 0;
	virtual void vfn_0x18_0093880A() = 0;
	virtual void vfn_0x1c_0093880A() = 0;
	virtual void vfn_0x20_0093880A() = 0;
	virtual void vfn_0x24_0093880A() = 0;
	virtual void vfn_0x28_0093880A() = 0;
	virtual void vfn_0x2c_0093880A() = 0;
	virtual void vfn_0x30_0093880A() = 0;
	virtual bool FindTrackKey_0093880A(const cRZString &name, cGZPersistResourceKey &key) = 0;   // +0x34
	virtual bool LoadTrack_0093880A(const cGZPersistResourceKey &key) = 0;                       // +0x38
	virtual bool LoadTrackFile_0093880A(cIGZFile &file) = 0;                                     // +0x3C
	uint8_t pad_0x04[0x18];
};

class cISndTrackList_0093880A
{
public:
	virtual bool FindOrLoadTrack(const cIGZString &name) = 0;
};

class cSndTrackManager_0093880A : public cISndTrackLoader_0093880A, public cISndTrackList_0093880A
{
public:
	virtual bool FindOrLoadTrack(const cIGZString &name);

	uint8_t pad_0x20[0x5C];
	std::list<cRZAutoRefCount<cISndTrack_0093880A> > tracks;   // +0x7C
};

// (true if the track was loaded now, false if it is already in the list or cannot be loaded)
#pragma code_seg(".text$0093880A")
bool cSndTrackManager_0093880A::FindOrLoadTrack(const cIGZString &name)
{
	cRZString wantedName_0093880A(name);
	cRZString trackName;
	std::list<cRZAutoRefCount<cISndTrack_0093880A> >::iterator end = tracks.end();
	for (std::list<cRZAutoRefCount<cISndTrack_0093880A> >::iterator it = tracks.begin(); it != end; ++it)
	{
		cRZAutoRefCount<cISndTrack_0093880A> track(*it);
		track->GetName(trackName);
		if (trackName == wantedName_0093880A)
			return false;
	}
	cGZPersistResourceKey key;
	if (FindTrackKey_0093880A(wantedName_0093880A, key) && LoadTrack_0093880A(key))
		return true;
	cRZFile file(wantedName_0093880A);
	if (!file.OpenFile(1, 2, 1))
		return false;
	bool loaded = LoadTrackFile_0093880A(file);
	file.Close();
	return loaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
