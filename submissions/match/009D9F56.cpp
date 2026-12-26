// flags: o1
// Tool tip text fitting (Mac symbol name cGZWinToolTip::CopyTipInfo): cuts a text to a width and ends it with
// the localised ellipsis.
#include "cRZString.h"

class cIGZFont : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual int32_t CalculateCharsToFitInWidth(const char *text, uint32_t length, int32_t width, int32_t mode) = 0;   // +0xA8
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual int32_t GetStringWidth(const char *text, uint32_t length) = 0;                          // +0xC0
};
// (the string class with the trim member the header does not list)
class cRZTrimString : public cRZString
{
public:
	void RTrim();   // 0x0090E887
};
class cIGZStringTable : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual cIGZString *GetString(uint32_t id) = 0;   // +0x8C
};
cIGZStringTable *RZGetStringTable();   // 0x00913C72

#pragma code_seg(".text$009D9F56")
bool __cdecl NtfFit(cRZString *text, int32_t width, cIGZFont *font)
{
	int32_t count = font->CalculateCharsToFitInWidth(text->c_str(), text->size(), width, 0);
	if (count == 0)
		return false;
	if (count == text->size())
		return false;
	cIGZStringTable *table = RZGetStringTable();
	cRZString dots("...");
	const cIGZString *ellipsis = 0;
	if (table)
		ellipsis = table->GetString(0x5377BE31);
	if (!ellipsis)
		ellipsis = &dots;
	int32_t ellipsisWidth = font->GetStringWidth(ellipsis->Data(), ellipsis->Strlen());
	if (ellipsisWidth >= width)
	{
		text->erase(0, cRZString::npos);
		return true;
	}
	count = font->CalculateCharsToFitInWidth(text->c_str(), text->size(), width - ellipsisWidth, 0) - 1;
	text->erase(count, cRZString::npos);
	static_cast<cRZTrimString *>(text)->RTrim();
	text->append(ellipsis->Data(), ellipsis->Strlen());
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009D9F56
// submitted: noratheexplora; model Claude Opus 5.6
