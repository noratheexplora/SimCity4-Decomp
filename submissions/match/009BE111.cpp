// flags: o1
// cGZWinTextEdit::ResizeWindowForExactLineHeights (class tables): makes the window as high as a
// whole number of text lines. It runs with `this` adjusted to the subobject at +0xD8.
#include "models/GZWinCore.h"

class cIGZWinTextEdit : public cIGZUnknown
{
public:
	virtual bool ResizeWindowForExactLineHeights();   // TODO(layout): slot 43 of the interface
};

class cGZWinTextEdit : public cGZWin, public cIGZWinTextEdit
{
public:
	virtual bool ResizeWindowForExactLineHeights();

private:
	void UpdateLines();                   // 0x009BCE3D (name inferred)
	void UpdateScrollbars(bool redraw);   // 0x009BDCD1 (name inferred)

	char pad_0xdc[0x15c - 0xdc];
	uint32_t gutter;       // +0x15c
	char pad_0x160[0x1cc - 0x160];
	uint32_t lineHeight;   // +0x1cc
};

#pragma code_seg(".text$009BE111")
bool cGZWinTextEdit::ResizeWindowForExactLineHeights()
{
	uint32_t textHeight = GetH() - gutter * 2;
	int32_t lines = textHeight / lineHeight;
	if (lines <= 0)
		lines = 1;
	uint32_t newHeight = lines * lineHeight;
	if (newHeight != textHeight)
		SetH(newHeight + gutter * 2);
	UpdateLines();
	UpdateScrollbars(true);
	InvalidateSelfAndParents();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
