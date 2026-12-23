// flags: o1
// cGZWinGrid_009AD6FA::CalculateCellHeight (Mac symbol name): the height one cell needs, by what it holds.
#include "cRZString.h"

// (slots 37 and 43 are the ones the grid measures with)
class cIGZFont_009AD6FA : public cIGZUnknown
{
public:
	virtual void vfn_0xc_009AD6FA() = 0;
	virtual void vfn_0x10_009AD6FA() = 0;
	virtual void vfn_0x14_009AD6FA() = 0;
	virtual void vfn_0x18_009AD6FA() = 0;
	virtual void vfn_0x1c_009AD6FA() = 0;
	virtual void vfn_0x20_009AD6FA() = 0;
	virtual void vfn_0x24_009AD6FA() = 0;
	virtual void vfn_0x28_009AD6FA() = 0;
	virtual void vfn_0x2c_009AD6FA() = 0;
	virtual void vfn_0x30_009AD6FA() = 0;
	virtual void vfn_0x34_009AD6FA() = 0;
	virtual void vfn_0x38_009AD6FA() = 0;
	virtual void vfn_0x3c_009AD6FA() = 0;
	virtual void vfn_0x40_009AD6FA() = 0;
	virtual void vfn_0x44_009AD6FA() = 0;
	virtual void vfn_0x48_009AD6FA() = 0;
	virtual void vfn_0x4c_009AD6FA() = 0;
	virtual void vfn_0x50_009AD6FA() = 0;
	virtual void vfn_0x54_009AD6FA() = 0;
	virtual void vfn_0x58_009AD6FA() = 0;
	virtual void vfn_0x5c_009AD6FA() = 0;
	virtual void vfn_0x60_009AD6FA() = 0;
	virtual void vfn_0x64_009AD6FA() = 0;
	virtual void vfn_0x68_009AD6FA() = 0;
	virtual void vfn_0x6c_009AD6FA() = 0;
	virtual void vfn_0x70_009AD6FA() = 0;
	virtual void vfn_0x74_009AD6FA() = 0;
	virtual void vfn_0x78_009AD6FA() = 0;
	virtual void vfn_0x7c_009AD6FA() = 0;
	virtual void vfn_0x80_009AD6FA() = 0;
	virtual void vfn_0x84_009AD6FA() = 0;
	virtual void vfn_0x88_009AD6FA() = 0;
	virtual void vfn_0x8c_009AD6FA() = 0;
	virtual void vfn_0x90_009AD6FA() = 0;
	virtual uint32_t GetLineHeight(int32_t a, int32_t b) = 0;   // +0x94
	virtual void vfn_0x98_009AD6FA() = 0;
	virtual void vfn_0x9c_009AD6FA() = 0;
	virtual void vfn_0xa0_009AD6FA() = 0;
	virtual void vfn_0xa4_009AD6FA() = 0;
	virtual void vfn_0xa8_009AD6FA() = 0;
	virtual int32_t CountLines(const char *text, uint32_t length, int32_t width) = 0;   // +0xAC
};
// (a window in a cell)
class cIGZCellWin_009AD6FA : public cIGZUnknown
{
public:
	virtual void vfn_0xc_009AD6FA() = 0;
	virtual void vfn_0x10_009AD6FA() = 0;
	virtual void vfn_0x14_009AD6FA() = 0;
	virtual void vfn_0x18_009AD6FA() = 0;
	virtual void vfn_0x1c_009AD6FA() = 0;
	virtual void vfn_0x20_009AD6FA() = 0;
	virtual void vfn_0x24_009AD6FA() = 0;
	virtual void vfn_0x28_009AD6FA() = 0;
	virtual void vfn_0x2c_009AD6FA() = 0;
	virtual void vfn_0x30_009AD6FA() = 0;
	virtual void vfn_0x34_009AD6FA() = 0;
	virtual void vfn_0x38_009AD6FA() = 0;
	virtual void vfn_0x3c_009AD6FA() = 0;
	virtual void vfn_0x40_009AD6FA() = 0;
	virtual void vfn_0x44_009AD6FA() = 0;
	virtual void vfn_0x48_009AD6FA() = 0;
	virtual void vfn_0x4c_009AD6FA() = 0;
	virtual void vfn_0x50_009AD6FA() = 0;
	virtual void vfn_0x54_009AD6FA() = 0;
	virtual void vfn_0x58_009AD6FA() = 0;
	virtual void vfn_0x5c_009AD6FA() = 0;
	virtual void vfn_0x60_009AD6FA() = 0;
	virtual void vfn_0x64_009AD6FA() = 0;
	virtual void vfn_0x68_009AD6FA() = 0;
	virtual void vfn_0x6c_009AD6FA() = 0;
	virtual void vfn_0x70_009AD6FA() = 0;
	virtual void vfn_0x74_009AD6FA() = 0;
	virtual void vfn_0x78_009AD6FA() = 0;
	virtual void vfn_0x7c_009AD6FA() = 0;
	virtual void vfn_0x80_009AD6FA() = 0;
	virtual void vfn_0x84_009AD6FA() = 0;
	virtual void vfn_0x88_009AD6FA() = 0;
	virtual void vfn_0x8c_009AD6FA() = 0;
	virtual void vfn_0x90_009AD6FA() = 0;
	virtual void vfn_0x94_009AD6FA() = 0;
	virtual void vfn_0x98_009AD6FA() = 0;
	virtual void vfn_0x9c_009AD6FA() = 0;
	virtual void vfn_0xa0_009AD6FA() = 0;
	virtual void vfn_0xa4_009AD6FA() = 0;
	virtual int32_t GetHeight() = 0;   // +0xA8
};
// (an image in a cell)
class cIGZCellImage_009AD6FA : public cIGZUnknown
{
public:
	virtual void vfn_0xc_009AD6FA() = 0;
	virtual void vfn_0x10_009AD6FA() = 0;
	virtual void vfn_0x14_009AD6FA() = 0;
	virtual void vfn_0x18_009AD6FA() = 0;
	virtual void vfn_0x1c_009AD6FA() = 0;
	virtual void vfn_0x20_009AD6FA() = 0;
	virtual void vfn_0x24_009AD6FA() = 0;
	virtual int32_t GetHeight() = 0;   // +0x28
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase_009AD6FA
{
	__declspec(noinline) cGridFormatBase_009AD6FA();   // 0x009A5BF2
	cIGZFont_009AD6FA *font;
	int32_t colors[6];
	uint8_t f1C;
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t f1F;
	int32_t f20;
};
struct cGridCellEntry_009AD6FA
{
	int32_t type;
	int32_t a, b;
	void *value;                 // +0x0C a cIGZCellWin_009AD6FA (type 1), cRZString (2) or cIGZCellImage_009AD6FA (4)
	cGridFormatBase_009AD6FA *format;     // +0x10
	cIGZUnknown *extra;
	int32_t c;
};
// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap_009AD6FA
{
	bool Lookup(int32_t col, int32_t row, cGridCellEntry_009AD6FA ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	char data[0x24];
};

class cGZWinGrid_009AD6FA
{
public:
	virtual void vfn_0x0_009AD6FA();
	virtual void vfn_0x4_009AD6FA();
	virtual void vfn_0x8_009AD6FA();
	virtual void vfn_0xc_009AD6FA();
	virtual void vfn_0x10_009AD6FA();
	virtual void vfn_0x14_009AD6FA();
	virtual void vfn_0x18_009AD6FA();
	virtual void vfn_0x1c_009AD6FA();
	virtual void vfn_0x20_009AD6FA();
	virtual void vfn_0x24_009AD6FA();
	virtual void vfn_0x28_009AD6FA();
	virtual void vfn_0x2c_009AD6FA();
	virtual void vfn_0x30_009AD6FA();
	virtual void vfn_0x34_009AD6FA();
	virtual void vfn_0x38_009AD6FA();
	virtual void vfn_0x3c_009AD6FA();
	virtual void vfn_0x40_009AD6FA();
	virtual void vfn_0x44_009AD6FA();
	virtual void vfn_0x48_009AD6FA();
	virtual void vfn_0x4c_009AD6FA();
	virtual void vfn_0x50_009AD6FA();
	virtual void vfn_0x54_009AD6FA();
	virtual void vfn_0x58_009AD6FA();
	virtual void vfn_0x5c_009AD6FA();
	virtual void vfn_0x60_009AD6FA();
	virtual void vfn_0x64_009AD6FA();
	virtual void vfn_0x68_009AD6FA();
	virtual void vfn_0x6c_009AD6FA();
	virtual void vfn_0x70_009AD6FA();
	virtual void vfn_0x74_009AD6FA();
	virtual void vfn_0x78_009AD6FA();
	virtual void vfn_0x7c_009AD6FA();
	virtual void vfn_0x80_009AD6FA();
	virtual void vfn_0x84_009AD6FA();
	virtual void vfn_0x88_009AD6FA();
	virtual void vfn_0x8c_009AD6FA();
	virtual void vfn_0x90_009AD6FA();
	virtual void vfn_0x94_009AD6FA();
	virtual void vfn_0x98_009AD6FA();
	virtual void vfn_0x9c_009AD6FA();
	virtual void vfn_0xa0_009AD6FA();
	virtual void vfn_0xa4_009AD6FA();
	virtual void vfn_0xa8_009AD6FA();
	virtual void vfn_0xac_009AD6FA();
	virtual void vfn_0xb0_009AD6FA();
	virtual void vfn_0xb4_009AD6FA();
	virtual void vfn_0xb8_009AD6FA();
	virtual void vfn_0xbc_009AD6FA();
	virtual void vfn_0xc0_009AD6FA();
	virtual void vfn_0xc4_009AD6FA();
	virtual void vfn_0xc8_009AD6FA();
	virtual void vfn_0xcc_009AD6FA();
	virtual void vfn_0xd0_009AD6FA();
	virtual void vfn_0xd4_009AD6FA();
	virtual void vfn_0xd8_009AD6FA();
	virtual void vfn_0xdc_009AD6FA();
	virtual void vfn_0xe0_009AD6FA();
	virtual void vfn_0xe4_009AD6FA();
	virtual void vfn_0xe8_009AD6FA();
	virtual void vfn_0xec_009AD6FA();
	virtual void vfn_0xf0_009AD6FA();
	virtual void vfn_0xf4_009AD6FA();
	virtual void vfn_0xf8_009AD6FA();
	virtual void vfn_0xfc_009AD6FA();
	virtual void vfn_0x100_009AD6FA();
	virtual void vfn_0x104_009AD6FA();
	virtual void vfn_0x108_009AD6FA();
	virtual void vfn_0x10c_009AD6FA();
	virtual void vfn_0x110_009AD6FA();
	virtual void vfn_0x114_009AD6FA();
	virtual void vfn_0x118_009AD6FA();
	virtual void vfn_0x11c_009AD6FA();
	virtual void vfn_0x120_009AD6FA();
	virtual void vfn_0x124_009AD6FA();
	virtual void vfn_0x128_009AD6FA();
	virtual void vfn_0x12c_009AD6FA();
	virtual void vfn_0x130_009AD6FA();
	virtual void vfn_0x134_009AD6FA();
	virtual void vfn_0x138_009AD6FA();
	virtual void vfn_0x13c_009AD6FA();
	virtual void vfn_0x140_009AD6FA();
	virtual void vfn_0x144_009AD6FA();
	virtual void vfn_0x148_009AD6FA();
	virtual void vfn_0x14c_009AD6FA();
	virtual bool GetCellFormat_009AD6FA(int32_t col, int32_t row, cGridFormatBase_009AD6FA *format);   // +0x150

	int32_t Method9AD684_009AD6FA(int32_t col);   // 0x009AD684 (the width of a column)
	int32_t Method9AD6FA(int32_t col, int32_t row, cGridCellEntry_009AD6FA *entry);

	char pad_0x4[0xdc - 0x4];
	uint32_t flags;                   // +0xdc
	char pad_0xe0[0x100 - 0xe0];
	int32_t cellGutterL, cellGutterT, cellGutterR, cellGutterB;   // +0x100
	char pad_0x110[0x144 - 0x110];
	int32_t defaultRowHeight;         // +0x144
	char pad_0x148[0x1e4 - 0x148];
	cGridCellMap_009AD6FA cells;               // +0x1e4
};

#pragma code_seg(".text$009AD6FA")
int32_t cGZWinGrid_009AD6FA::Method9AD6FA(int32_t col, int32_t row, cGridCellEntry_009AD6FA *entry)
{
	int32_t height = defaultRowHeight;
	if (!entry)
	{
		cGridCellEntry_009AD6FA **place;
		if (cells.Lookup(col, row, &place))
			entry = *place;
	}
	if (entry)
	{
		switch (entry->type)
		{
		case 1:
			{
				cIGZCellWin_009AD6FA *window = static_cast<cIGZCellWin_009AD6FA *>(entry->value);
				if (window)
					height = window->GetHeight();
			}
			break;
		case 2:
			{
				cRZString *text = static_cast<cRZString *>(entry->value);
				if (text && text->size() != 0)
				{
					cGridFormatBase_009AD6FA format;
					if (GetCellFormat_009AD6FA(col, row, &format) && format.font)
					{
						uint32_t lineHeight = format.font->GetLineHeight(0, 0);
						if (lineHeight > 0)
						{
							int32_t lines;
							if (!(flags & 0x20800))
							{
								int32_t width = Method9AD684_009AD6FA(col);   // (called before the text is read)
								lines = format.font->CountLines(text->c_str(), text->size(), width);
							}
							else
								lines = 1;
							height = lines * lineHeight;
						}
					}
				}
			}
			break;
		case 4:
			{
				cIGZCellImage_009AD6FA *image = static_cast<cIGZCellImage_009AD6FA *>(entry->value);
				if (image)
					height = image->GetHeight();
			}
			break;
		}
	}
	return height + cellGutterT + cellGutterB;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
