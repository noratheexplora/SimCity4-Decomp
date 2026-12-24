// flags: o1
// cGZWinCtrlMgr (the interface part at +0x1C, vtable 0x00ADC128): reading one of
// the system colours. The class is declared only as far as this method needs.
#include <hash_map>
#include "gzcom.h"

// the byte macros of the Windows headers; the table holds the colour as SetDefaultColor (0x0099876A)
// packs it: (r << 16) | (g << 8) | b
#define GetRValue(rgb) ((uint8_t)(rgb))
#define GetGValue(rgb) ((uint8_t)(((uint16_t)(rgb)) >> 8))
#define GetBValue(rgb) ((uint8_t)((rgb) >> 16))

typedef std::hash_map<uint32_t, uint32_t> tColorTable;

class cGZWinCtrlMgr
{
public:
	void DefaultColor(uint32_t id, uint8_t &r, uint8_t &g, uint8_t &b);   // 0x00997D6B (slot 31)

	uint8_t pad_0x00[0x10];
	tColorTable colors;   // +0x10, 0x00RRGGBB by colour id
};

#pragma code_seg(".text$00997D6B")
void cGZWinCtrlMgr::DefaultColor(uint32_t id, uint8_t &r, uint8_t &g, uint8_t &b)
{
	if (colors.find(id) != colors.end())
	{
		r = GetBValue(colors[id]);
		g = GetGValue(colors[id]);
		b = GetRValue(colors[id]);
	}
	else
	{
		b = 0;
		g = 0;
		r = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
