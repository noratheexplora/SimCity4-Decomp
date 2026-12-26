#include "cRZAutoRefCount.h"

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned long riid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
class cGZPersistResourceKey;

class cIGZPersistDBSegment;
class cISC4DBSegment : public cIGZUnknown
{
public:
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();    // +0x0C
};
class cIGZPersistDBSegment : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual bool OpenRecord(const cGZPersistResourceKey &key, cIGZUnknown **record, unsigned long mode);  // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual bool CloseRecord(cIGZUnknown *record);            // +0x60
};

// reads one record of a segment (vtable 0x00AA2280)
class cSC4DBSegmentIStream
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual bool Open(cISC4DBSegment *segment, const cGZPersistResourceKey &key);   // +0x54
	virtual bool Close();                                     // +0x58
private:
	bool mIsOpen;                                             // +0x04
	cRZAutoRefCount<cIGZUnknown> mStream;                     // +0x08
	cRZAutoRefCount<cISC4DBSegment> mSegment;           // +0x0C
};

#pragma code_seg(".text$005D22F0")
bool cSC4DBSegmentIStream::Open(cISC4DBSegment *segment, const cGZPersistResourceKey &key)
{
	if (!Close())
		return false;
	if (segment)
	{
		mSegment = segment;
		cIGZPersistDBSegment *database = mSegment->AsIGZPersistDBSegment();
		cRZAutoRefCount<cIGZUnknown> record;
		if (database->OpenRecord(key, &record.p, 1))
		{
			if (!record->QueryInterface(0xc56b8f08, mStream.AsPPVoid()))
				database->CloseRecord(record);
		}
	}
	mIsOpen = mStream.p != 0;
	return mIsOpen;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
