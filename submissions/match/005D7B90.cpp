#include "cIGZString.h"

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(a, b, c, d) SLOT(a) SLOT(b) SLOT(c) SLOT(d)

class cIGZFont
{
public:
	SLOT4(0x00, 0x04, 0x08, 0x0C) SLOT4(0x10, 0x14, 0x18, 0x1C)
	SLOT4(0x20, 0x24, 0x28, 0x2C) SLOT4(0x30, 0x34, 0x38, 0x3C)
	SLOT4(0x40, 0x44, 0x48, 0x4C) SLOT4(0x50, 0x54, 0x58, 0x5C)
	SLOT4(0x60, 0x64, 0x68, 0x6C) SLOT4(0x70, 0x74, 0x78, 0x7C)
	SLOT4(0x80, 0x84, 0x88, 0x8C) SLOT(0x90)
	virtual int GetStringHeight(const char *text, uint32_t length);   // +0x94
	SLOT(0x98) SLOT(0x9C)
	SLOT4(0xA0, 0xA4, 0xA8, 0xAC) SLOT4(0xB0, 0xB4, 0xB8, 0xBC)
	virtual int GetStringWidth(const char *text, uint32_t length);    // +0xC0
};

int __cdecl FUN_0080a700(int size);   // next power of two

struct cStringTextureHelper
{
	void CalcStringTextureSize(const cIGZString &text, cIGZFont *font, int *width, int *height);
};

#pragma code_seg(".text$005D7B90")
void cStringTextureHelper::CalcStringTextureSize(const cIGZString &text, cIGZFont *font, int *width, int *height)
{
	uint32_t length = text.Strlen();
	int textWidth = font->GetStringWidth(text.ToChar(), length);
	int textHeight = font->GetStringHeight(text.ToChar(), length);
	*width = FUN_0080a700(textWidth + 2);
	*height = FUN_0080a700(textHeight + 2);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
