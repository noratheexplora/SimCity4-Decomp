#include <vector>
#include <set>
#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

// Properties of one building type (as in the source of 0069C370); the implicit copy constructor is 0x4D1230.
struct sBuildingRecord
{
	sBuildingRecord() : purpose(0), developerType(0), capacity(0), field_0x0a(false), field_0x18(false), field_0x1c(0), field_0x30(0), field_0x38(0)
	{
		field_0x20[0] = field_0x20[1] = field_0x20[2] = 0.0f;
	}
	int purpose;                            // +0x00
	int developerType;                      // +0x04
	uint16_t capacity;                      // +0x08
	bool field_0x0a;
	std::vector<std::set<uint32_t> > sets;  // +0x0c
	bool field_0x18;
	int field_0x1c;
	float field_0x20[3];                    // +0x20
	__int64 field_0x30, field_0x38;
};
template sBuildingRecord &std::hash_map<uint32_t, sBuildingRecord>::operator[](const uint32_t &);
// @place 0069B720 ??A?$hash_map@IUsBuildingRecord@@U?$hash@I@_STL@@U?$equal_to@I@3@V?$allocator@U?$pair@$$CBIUsBuildingRecord@@@_STL@@@3@@_STL@@QAEAAUsBuildingRecord@@ABI@Z
// submitted: noratheexplora; model Claude Opus 5.6
