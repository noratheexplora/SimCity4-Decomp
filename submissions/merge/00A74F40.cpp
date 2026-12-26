// Static initialiser of a file's string constant: built as a temporary, then copied.
// The string type is the one the integrated static initialisers use (cRZString's layout with a
// plain vtable field, see LR1_SI02_KU.cpp).
// @place 00A74F40 _$E1
// @place 00A7D4C0 _$E2
#include <string>

extern void *vt_00A80810_00A74F40[];           // 0x00A80810, cRZString's vtable
struct RZStr_00A80810_00A74F40
{
	void *vt;
	std::string s;
	unsigned refCount;

	RZStr_00A80810_00A74F40(const char *text) : s(text) { vt = vt_00A80810_00A74F40; refCount = 0; }
	// cRZString's copy constructor (0x00408BE0): a copy of a part of the source, all of it by default
	RZStr_00A80810_00A74F40(const RZStr_00A80810_00A74F40 &src, unsigned position = 0, unsigned count = (unsigned)-1)
		: s(src.s, position, count) { vt = vt_00A80810_00A74F40; refCount = 0; }
	~RZStr_00A80810_00A74F40() { vt = vt_00A80810_00A74F40; }
};

#pragma code_seg(".text$00A74F40")
__declspec(selectany) RZStr_00A80810_00A74F40 g_tropicalName = RZStr_00A80810_00A74F40("Tropical");
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12230532_00A7D4C0_MU.cpp
// merge-vas: 00A74F40
