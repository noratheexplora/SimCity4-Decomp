#include <set>
#include <vector>
typedef int int32_t;
typedef unsigned int uint32_t;

class cISC4LotConfiguration;

// The game's STL takes the fill value of resize by reference (0x6BDF10); this build's STLport takes it by value.
class cValueVector : public std::vector<uint32_t>
{
public:
	void resize(size_type count, const uint32_t &fill = 0);   // 0x006BDF10
};

// copied as one block by 0x00707240
struct sFourValues
{
	sFourValues() : field_0x00(-1), field_0x04(-1), field_0x08(-1), field_0x0c(-1) {}
	int32_t field_0x00, field_0x04, field_0x08, field_0x0c;
};

// One candidate lot of the tract developer; the member types follow the copy assignment at 0x00707240.
class cCandidateLot
{
public:
	cCandidateLot();

	void *field_0x00;
	void *field_0x04;
	int32_t field_0x08;
	int32_t field_0x0c;
	int32_t field_0x10;
	bool field_0x14;
	bool field_0x15;
	std::set<cISC4LotConfiguration *> configurations;   // +0x18
	int32_t field_0x24;
	int32_t field_0x28;
	int32_t field_0x2c;                                 // not set here
	int32_t field_0x30;                                 // not set here
	float field_0x34;
	sFourValues field_0x38;
	int32_t field_0x48[9];                              // not set here
	bool field_0x6c;
	cValueVector field_0x70;
	cValueVector field_0x7c;
	cValueVector field_0x88;
	cValueVector field_0x94;
	bool field_0xa0;
};

#pragma code_seg(".text$00707680")
cCandidateLot::cCandidateLot()
	: field_0x00(0), field_0x04(0), field_0x08(-1), field_0x0c(-1), field_0x10(-1), field_0x14(false), field_0x15(false),
	  field_0x24(-1), field_0x28(-1), field_0x34(-1.0f), field_0x6c(false), field_0xa0(false)
{
	field_0x70.resize(4);
	field_0x7c.resize(4);
	field_0x88.resize(4);
	field_0x94.resize(4);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
