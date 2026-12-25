// flags: o2
// The DirectDraw graphics driver's base class (constructor 0x0098FDC0): the
// display mode at a position of the mode map. The class is declared only as far
// as this method needs; names inferred.
#include <map>
#include "gzcom.h"

class cGfxModeList;
typedef std::map<uint32_t, cGfxModeList *> tGfxModeMap;

class cGfxDriverBase
{
public:
	cGfxModeList *GetModeList(uint32_t index);   // 0x0098F0A0 (slot 5)

	uint8_t pad_0x00[0x58];
	tGfxModeMap modes;   // +0x58
};

#pragma code_seg(".text$0098F0A0")
cGfxModeList *cGfxDriverBase::GetModeList(uint32_t index)
{
	tGfxModeMap::iterator it = modes.begin();
	for (uint32_t i = 0; i < index && it != modes.end(); ++i)
		++it;
	return it != modes.end() ? it->second : NULL;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
