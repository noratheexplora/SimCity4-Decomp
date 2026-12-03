// flags: o1
// Fills a lookup tree from a static table of 8-byte (key, value) entries
// (names inferred).
#include "gzcom.h"

struct h6Pair
{
	uint16_t key;     // +0
	uint16_t pad;     // +2
	uint32_t val;     // +4
};

extern char h6TabK[];   // 0xB150F0
extern char h6TabV[];   // 0xB150F4
class h6Tree2
{
public:
	void Find(h6Pair *out, const h6Pair *key);   // 0x00897E7C
};

#pragma code_seg(".text$008988F1")
void h6InitTable()
{
	for (uint32_t i = 0; i < 0xef8; i += 8)
	{
		h6Pair k;
		k.key = *(uint16_t *)&h6TabK[i];
		k.val = *(uint32_t *)&h6TabV[i];
		h6Pair out;
		((h6Tree2 *)0xB5C41C)->Find(&out, &k);
	}
}
#pragma code_seg()
