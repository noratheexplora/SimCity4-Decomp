// @place 00647BB0 ??A?$hash_map@IUcSC4NetworkCellInfo@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUcSC4NetworkCellInfo@@@_STL@@@3@@_STL@@QAEAAUcSC4NetworkCellInfo@@ABI@Z
#include <hash_map>
#include "gzcom.h"

// one 4-byte entry of the cell information; assigned through 0x00620DD0
class cNetworkCellEntry
{
public:
	cNetworkCellEntry() : value(0) {}
	cNetworkCellEntry &operator=(const cNetworkCellEntry &other);   // 0x00620DD0

private:
	uint32_t value;
};
template<class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mObject(0) {}
	~cRZAutoRefCount() { if (mObject) mObject->Release(); }

private:
	T *mObject;
};
struct cSC4NetworkCellInfo                       // 0xbc bytes, members as in 0x00647850 and 0x006478A0
{
	cSC4NetworkCellInfo() : field_0x50(false), field_0xb8(-1) {}
	cSC4NetworkCellInfo(const cSC4NetworkCellInfo &other);          // 0x006478A0

	int field_0x00, field_0x04, field_0x08;
	cRZAutoRefCount<cIGZUnknown> occupant;       // +0x0c
	bool field_0x10;
	int field_0x14;
	cNetworkCellEntry edges[13];                 // +0x18
	cNetworkCellEntry field_0x4c;
	bool field_0x50;
	char pad_0x51[0xb8 - 0x51];
	int field_0xb8;
};
typedef std::hash_map<uint32_t, cSC4NetworkCellInfo> tCellInfoMap;
template cSC4NetworkCellInfo &tCellInfoMap::operator[](const uint32_t &);
// submitted: noratheexplora; model Claude Opus 5.6
