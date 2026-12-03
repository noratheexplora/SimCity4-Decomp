// flags: o1
// cGZPersistDBSegment: the base of the resource database segments (vtable
// 0x00AD8CA0); it serializes access with a critical section and forwards to
// the Do* methods of the concrete segment. Layout and method set follow
// Scion; methods Scion's sources reproduce exactly are linked from Scion and
// only declared here. The interface's two Init overloads share one group of
// slots (as MSVC lays out overloads), which puts Lock at slot 12.
#include "gzcom.h"

class cIGZString;
class cIGZPersistDBRecord;
class cIGZPersistResourceKeyFilter;
class cIGZPersistResourceKeyList;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();

	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();

protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);

private:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
};

class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool Open(bool readable, bool writable) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual bool Flush() = 0;
	virtual void GetPath(cIGZString &out) const = 0;
	virtual bool SetPath(cIGZString const &path) = 0;
	virtual bool Lock() = 0;
	virtual bool Unlock() = 0;
	virtual uint32_t GetSegmentID() const = 0;
	virtual bool SetSegmentID(uint32_t const &id) = 0;
	virtual uint32_t GetRecordCount(cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter) = 0;
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list) = 0;
	virtual bool TestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags) = 0;
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool AbortRecord(cIGZPersistDBRecord **record) = 0;
	virtual bool DeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;
	virtual bool Init(uint32_t segmentID, cIGZString const *path, bool allowOpen) = 0;
};

class cGZPersistDBSegment : public cIGZPersistDBSegment
{
public:
	virtual ~cGZPersistDBSegment();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Lock();
	virtual bool Unlock();

	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList *list, cIGZPersistResourceKeyFilter *filter);
	virtual uint32_t GetResourceKeyList(cIGZPersistResourceKeyList &list);

	virtual bool TestForRecord(cGZPersistResourceKey const &key);
	virtual int32_t GetRecordSize(cGZPersistResourceKey const &key);
	virtual bool OpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out, uint32_t flags);
	virtual bool CreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **out);
	virtual bool CloseRecord(cIGZPersistDBRecord *record);
	virtual bool CloseRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool AbortRecord(cIGZPersistDBRecord *record);
	virtual bool AbortRecord(cIGZPersistDBRecord **recordPtr);
	virtual bool DeleteRecord(cGZPersistResourceKey const &key);
	virtual uint32_t ReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length);
	virtual bool WriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length);

	virtual void FinalRelease();

	virtual bool DoTestForRecord(cGZPersistResourceKey const &key) = 0;
	virtual int32_t DoGetRecordSize(cGZPersistResourceKey const &key) = 0;
	virtual bool DoOpenRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr, uint32_t flags) = 0;
	virtual bool DoCreateNewRecord(cGZPersistResourceKey const &key, cIGZPersistDBRecord **outPtr) = 0;
	virtual bool DoCloseRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoAbortRecord(cIGZPersistDBRecord *record) = 0;
	virtual bool DoDeleteRecord(cGZPersistResourceKey const &key) = 0;
	virtual uint32_t DoReadRecord(cGZPersistResourceKey const &key, void *data, uint32_t &length) = 0;
	virtual bool DoWriteRecord(cGZPersistResourceKey const &key, void *data, uint32_t length) = 0;

protected:
	uint32_t refCount;                    // +0x04
	cRZCriticalSection criticalSection;   // +0x08
};

#pragma code_seg(".text$0097569C")
cGZPersistDBSegment::~cGZPersistDBSegment()
{
}

#pragma code_seg(".text$009756AA")
bool cGZPersistDBSegment::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZPersistDBSegment, GZIID_cIGZUnknown; the goto reproduces the
	// original block order)
	if (iid == 0x656B8F0C)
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

// (the last reference goes through FinalRelease rather than delete)
#pragma code_seg(".text$009756F6")
uint32_t cGZPersistDBSegment::Release()
{
	uint32_t result;
	criticalSection.Lock();
	if (refCount > 1)
	{
		result = --refCount;
		criticalSection.Unlock();
	}
	else
	{
		criticalSection.Unlock();
		FinalRelease();
		result = 0;
	}
	return result;
}

#pragma code_seg(".text$00975963")
uint32_t cGZPersistDBSegment::GetResourceKeyList(cIGZPersistResourceKeyList &list)
{
	return GetResourceKeyList(&list, 0) != 0;
}

#pragma code_seg(".text$0097576E")
int32_t cGZPersistDBSegment::GetRecordSize(cGZPersistResourceKey const &key)
{
	cRZCriticalSectionHolder lock(criticalSection);
	return DoGetRecordSize(key);
}

#pragma code_seg()
