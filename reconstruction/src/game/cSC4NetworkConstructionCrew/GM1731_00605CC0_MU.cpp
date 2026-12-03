#include <vector>
#include <list>
struct cSC4Automaton_00605CC0;
struct G78Sub_00605CC0_00605CC0 { G78Sub_00605CC0_00605CC0(int); char pad[0x28]; }; // 0x88FEDF
extern int DAT_00b43e64_00605CC0;
struct G78_00605CC0_00605CC0 {
	char pad[0x10];
	std::vector<cSC4Automaton_00605CC0 *> v;
	std::list<int> l;
	G78Sub_00605CC0_00605CC0 sub_00605CC0;
	int f48, f4c, f50; char pad3[0x68 - 0x54]; int f68, f6c, f70;
	G78_00605CC0_00605CC0();
};
#pragma code_seg(".text$00605CC0")
G78_00605CC0_00605CC0::G78_00605CC0_00605CC0() : sub_00605CC0(4)
{
	f48 = DAT_00b43e64_00605CC0;
	f4c = DAT_00b43e64_00605CC0;
	f50 = DAT_00b43e64_00605CC0;
	f68 = DAT_00b43e64_00605CC0;
	f6c = DAT_00b43e64_00605CC0;
	f70 = DAT_00b43e64_00605CC0;
}
#pragma code_seg()
