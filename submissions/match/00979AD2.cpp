// flags: o1
// cGZDBSegmentDirectoryFiles: closes the records that are still open and
// forgets them (the record map at +0x58).
#include <list>
#include <map>
#include "gzcom.h"
#include "cRZString.h"
#include "models/GZPersistResourceKey.h"

// an open record file (tRecObj of the integrated GZDBSegmentDirFiles.cpp; only the slot below is used)
class cDirectoryFileRecord
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void Close();    // +0x3c
};

typedef std::list<cDirectoryFileRecord *> tRecordList;

// the file of a record and the record objects open on it
struct cOpenRecordData
{
	cRZString fileName;    // +0x00
	tRecordList records;   // +0x14
	uint32_t field_0x18;
};

typedef std::map<cGZPersistResourceKey, cOpenRecordData> tOpenRecordMap;

class cGZDBSegmentDirectoryFiles
{
public:
	void CloseOpenRecords();

private:
	char pad_0x00[0x58];
	tOpenRecordMap mOpenRecords;   // +0x58
};

#pragma code_seg(".text$00979AD2")
void cGZDBSegmentDirectoryFiles::CloseOpenRecords()
{
	for (tOpenRecordMap::iterator it = mOpenRecords.begin(), last = mOpenRecords.end(); it != last; ++it)
	{
		if (!it->second.records.empty())
		{
			for (tRecordList::iterator record = it->second.records.begin(), end = it->second.records.end(); record != end; ++record)
				(*record)->Close();
			it->second.records.clear();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
