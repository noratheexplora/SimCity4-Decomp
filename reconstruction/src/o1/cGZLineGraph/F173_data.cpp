// flags: o1
// cDataD4::ClearStrings (name inferred): the caption list erased in full
// (vector<cRZString>::erase(first, last) is the game-code copy at 0x004863F0).
#include <stddef.h>
#include "cRZString.h"

struct cStrVec
{
	cRZString *start, *finish, *eos;
	cRZString *erase(cRZString *first, cRZString *last);   // 0x004863F0
	cRZString *begin() { return start; }
	cRZString *end() { return finish; }
	void clear() { erase(begin(), end()); }
};

class cDataD4F
{
public:
	virtual void S0();
	int32_t m4;
	uint8_t pad8[0x20 - 8];
	cStrVec strs;   // +0x20
	void ClearStrings();   // 0x009BBCB7
};

#pragma code_seg(".text$009BBCB7")
void cDataD4F::ClearStrings()
{
	strs.clear();
}
#pragma code_seg()
