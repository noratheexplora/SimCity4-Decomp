// flags: o1
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"

struct sGZRect_00896A2D { int x0, y0, x1, y1; };

class cGZFont_00896A2D
{
public:
	virtual void vfn_0x00_00896A2D(); virtual void vfn_0x04_00896A2D(); virtual void vfn_0x08_00896A2D(); virtual void vfn_0x0c_00896A2D();
	virtual void vfn_0x10_00896A2D(); virtual void vfn_0x14_00896A2D(); virtual void vfn_0x18_00896A2D(); virtual void vfn_0x1c_00896A2D();
	virtual void vfn_0x20_00896A2D(); virtual void vfn_0x24_00896A2D(); virtual void vfn_0x28_00896A2D(); virtual void vfn_0x2c_00896A2D();
	virtual void vfn_0x30_00896A2D(); virtual void vfn_0x34_00896A2D(); virtual void vfn_0x38_00896A2D(); virtual void vfn_0x3c_00896A2D();
	virtual void vfn_0x40_00896A2D(); virtual void vfn_0x44_00896A2D(); virtual void vfn_0x48_00896A2D(); virtual void vfn_0x4c_00896A2D();
	virtual void vfn_0x50_00896A2D(); virtual void vfn_0x54_00896A2D(); virtual void vfn_0x58_00896A2D(); virtual void vfn_0x5c_00896A2D();
	virtual void vfn_0x60_00896A2D(); virtual void vfn_0x64_00896A2D(); virtual void vfn_0x68_00896A2D(); virtual void vfn_0x6c_00896A2D();
	virtual void vfn_0x70_00896A2D(); virtual void vfn_0x74_00896A2D(); virtual void vfn_0x78_00896A2D(); virtual void vfn_0x7c_00896A2D();
	virtual void vfn_0x80_00896A2D(); virtual void vfn_0x84_00896A2D(); virtual void vfn_0x88_00896A2D(); virtual void vfn_0x8c_00896A2D();
	virtual void vfn_0x90_00896A2D(); virtual void vfn_0x94_00896A2D(); virtual void vfn_0x98_00896A2D(); virtual void vfn_0x9c_00896A2D();
	virtual void vfn_0xa0_00896A2D(); virtual void vfn_0xa4_00896A2D();
	virtual uint32_t GetCharsThatFit_00896A2D(const char *text, uint32_t len, int width, int flags);   // +0xa8
	virtual void vfn_0xac_00896A2D(); virtual void vfn_0xb0_00896A2D(); virtual void vfn_0xb4_00896A2D(); virtual void vfn_0xb8_00896A2D(); virtual void vfn_0xbc_00896A2D();
	virtual int GetStringWidth_00896A2D(const char *text, uint32_t len);   // +0xc0

	uint32_t FormatForEllipsis(cIGZString &text, cIGZString &ellipsis, const sGZRect_00896A2D &bounds, bool skip);
};

#pragma code_seg(".text$00896A2D")
uint32_t cGZFont_00896A2D::FormatForEllipsis(cIGZString &text, cIGZString &ellipsis, const sGZRect_00896A2D &bounds, bool skip)
{
	uint32_t len = text.Strlen();
	if (!skip)
	{
		int width = bounds.x1 - bounds.x0;
		if (GetCharsThatFit_00896A2D(text.Data(), len, width, 0) < len)
		{
			int ellipsisWidth = GetStringWidth_00896A2D(ellipsis.Data(), ellipsis.Strlen());
			if (ellipsisWidth >= width)
				text.Resize(0);
			else
			{
				uint32_t fit = GetCharsThatFit_00896A2D(text.Data(), len, width - ellipsisWidth, 0);
				text.Resize(fit);
				while (text.Strlen() && text.Data()[text.Strlen() - 1] == ' ')
					text.Resize(text.Strlen() - 1);
				text.Append(ellipsis.Data(), ellipsis.Strlen());
			}
		}
	}
	return len;
}
#pragma code_seg()
// submitted: noratheexplora
