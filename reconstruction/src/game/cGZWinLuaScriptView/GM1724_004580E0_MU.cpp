#include <list>
#include "cRZString.h"
struct G1724L_004580E0_004580E0 : std::list<cRZString> {
	typedef std::list<cRZString>::iterator It;
	It Ins_004580E0(It pos, const cRZString &v); // 0x00457250
	void PushBack(const cRZString &v);
};
#pragma code_seg(".text$004580E0")
void G1724L_004580E0_004580E0::PushBack(const cRZString &v)
{
	Ins_004580E0(end(), v);
}
#pragma code_seg()
