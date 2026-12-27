// flags: o1
#include <string>
#include <vector>
#include "models/GZWinCore.h"

template <int N> struct Slot {};
template <class B, int N> struct FillTo : FillTo<B, N - 1> { virtual void vfn(Slot<N>) = 0; };
template <class B> struct FillTo<B, 2> : B {};

// the text edit interface at +0xD8
struct cIGZWinTextEdit : public FillTo<cIGZUnknown, 62>
{
	virtual uint32_t GetCharacterCountOfLine(uint32_t line) = 0;   // 0xFC
};

struct cIGZTextFont : public FillTo<cIGZUnknown, 47>
{
	virtual uint32_t GetTextWidth(const char *text, uint32_t length) = 0;   // 0xC0
};

uint32_t __cdecl RZNextCharLength(const char *text, uint32_t length, int32_t mode);   // 0x009106A9

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
	void GetHorizontalLineMetrics(uint32_t line, uint32_t scrollX, uint32_t *start, uint32_t *end, uint32_t *indent);   // 0x009BDB83

	cRZString text;                                // +0xDC
	cRZString maskedText;                          // +0xF0
	uint8_t maskChar;                              // +0x104
	uint8_t pad_0x105[3];
	std::vector<uint32_t> lines;                   // +0x108, start of each line
	uint8_t pad_0x114[0x12C - 0x114];
	int32_t characterMode;                         // +0x12C
	uint8_t pad_0x130[0x160 - 0x130];
	uint32_t textAreaWidth;                        // +0x160
	uint8_t pad_0x164[0x1A0 - 0x164];
	cRZAutoRefCount<cIGZTextFont> font;            // +0x1A0
};

#pragma code_seg(".text$009BDB83")
// The part of a line that is visible at a horizontal scroll position: the text index of its first character and of its
// end, and how far the first character starts to the left of the text area.
// Both loops step the same variable `offset`: the operand order of the lea at 0x009BDCAD (edi + ebx) needs a variable that
// was first set before lineText; one of its own that is first set in the second loop gives ebx + edi.
void cGZWinTextEdit::GetHorizontalLineMetrics(uint32_t line, uint32_t scrollX, uint32_t *start, uint32_t *end, uint32_t *indent)
{
	uint32_t offset = 0;
	uint32_t step = 0;
	uint32_t width = 0;
	uint32_t previousWidth = 0;
	uint32_t length = GetCharacterCountOfLine(line);
	uint32_t first = lines[line];
	const char *lineText = text.c_str() + first;
	if (scrollX > 0)
	{
		offset = step = RZNextCharLength(lineText, length, characterMode);
		while (offset < length)
		{
			previousWidth = width;
			width = font->GetTextWidth(lineText, offset);
			if (width > scrollX)
				break;
			step = RZNextCharLength(lineText + offset, length - offset, characterMode);
			offset += step;
		}
	}
	*start = first - step + offset;
	*indent = previousWidth - scrollX;
	uint32_t last = *start;
	if (last < first + length)
	{
		uint32_t room = textAreaWidth - *indent;
		uint32_t begin = last - first;
		offset = begin + RZNextCharLength(lineText + begin, length - begin, characterMode);
		while (offset < length)
		{
			if (font->GetTextWidth(lineText + begin, offset - begin) >= room)
				break;
			offset += RZNextCharLength(lineText + offset, length - offset, characterMode);
		}
		last = first + offset;
	}
	*end = last;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
