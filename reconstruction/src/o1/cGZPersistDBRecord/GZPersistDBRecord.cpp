// flags: o1
// cGZPersistDBRecord: the base of the resource database records (vtable
// 0x00AD8D48), holding its key and a reference to the segment it came from.
// Layout and method set follow Scion; methods Scion's sources reproduce
// exactly are linked from Scion and only declared here.
#include "gzcom.h"

class cIGZPersistDBRecord;

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

// (only the slot used here)
class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Unused21() = 0;
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual bool CloseRecord(cIGZPersistDBRecord *record) = 0;
};

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cGZPersistDBRecord : public cIGZPersistDBRecord
{
public:
	virtual ~cGZPersistDBRecord();   // 0x0097598D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cGZPersistResourceKey GetKey();
	virtual int32_t GetAccessFlags();
	virtual bool Close();

	virtual void SetKey(cGZPersistResourceKey const &key);
	virtual void SetAccessFlags(int32_t flags);

protected:
	uint16_t refCount;               // +0x04
	uint16_t accessFlags;            // +0x06
	cGZPersistResourceKey key;       // +0x08
	cIGZPersistDBSegment *segment;   // +0x14 (released by the destructor)
};

#pragma code_seg(".text$009759A0")
bool cGZPersistDBRecord::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZPersistDBRecord, GZIID_cIGZUnknown; the goto reproduces the
	// original block order)
	if (iid == 0xE56B8F03)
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

#pragma code_seg(".text$009759CE")
uint32_t cGZPersistDBRecord::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009759ED")
bool cGZPersistDBRecord::Close()
{
	bool succeeded = false;
	if (segment)
	{
		succeeded = segment->CloseRecord(this);
		if (segment)
		{
			segment->Release();
			segment = 0;
		}
	}
	return succeeded;
}

#pragma code_seg()
