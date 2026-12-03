// flags: o1
// Thai character classification of the text layout code (inferred names).
// Classify (0x008963C9) is declared only: its switch lowering was not matched
// (see near misses in the report); it binds to the original by address.
#include "gzcom.h"

struct cThaiClassifier
{
	int Classify(unsigned short c);                                  // 0x008963C9
	bool ContainsThai(const unsigned short *text, uint32_t count);   // 0x00896425
};

#pragma code_seg(".text$00896425")
bool cThaiClassifier::ContainsThai(const unsigned short *text, uint32_t count)
{
	const unsigned short *end = text + count;
	for (; text < end; text++)
	{
		if (Classify(*text))
			return true;
	}
	return false;
}
#pragma code_seg()
