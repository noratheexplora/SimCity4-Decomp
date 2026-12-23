// flags: o1
// cGZWinGrid::CalculateCellHeight (Mac symbol name): the height one cell needs, by what it holds.
#include "cRZString.h"

// (slots 37 and 43 are the ones the grid measures with)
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
	virtual uint32_t GetLineHeight(int32_t a, int32_t b) = 0;   // +0x94
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual int32_t CountLines(const char *text, uint32_t length, int32_t width) = 0;   // +0xAC
};
// (a window in a cell)
class cIGZCellWin : public cIGZUnknown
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
	virtual int32_t GetHeight() = 0;   // +0xA8
};
// (an image in a cell)
class cIGZCellImage : public cIGZUnknown
{
public:
	virtual void vfn_0xc() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual int32_t GetHeight() = 0;   // +0x28
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase
{
	__declspec(noinline) cGridFormatBase();   // 0x009A5BF2
	cIGZFont *font;
	int32_t colors[6];
	uint8_t f1C;
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t f1F;
	int32_t f20;
};
struct cGridCellEntry
{
	int32_t type;
	int32_t a, b;
	void *value;                 // +0x0C a cIGZCellWin (type 1), cRZString (2) or cIGZCellImage (4)
	cGridFormatBase *format;     // +0x10
	cIGZUnknown *extra;
	int32_t c;
};
// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap
{
	bool Lookup(int32_t col, int32_t row, cGridCellEntry ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	char data[0x24];
};

class cGZWinGrid
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual bool GetCellFormat(int32_t col, int32_t row, cGridFormatBase *format);   // +0x150

	int32_t Method9AD684(int32_t col);   // 0x009AD684 (the width of a column)
	int32_t Method9AD6FA(int32_t col, int32_t row, cGridCellEntry *entry);

	char pad_0x4[0xdc - 0x4];
	uint32_t flags;                   // +0xdc
	char pad_0xe0[0x100 - 0xe0];
	int32_t cellGutterL, cellGutterT, cellGutterR, cellGutterB;   // +0x100
	char pad_0x110[0x144 - 0x110];
	int32_t defaultRowHeight;         // +0x144
	char pad_0x148[0x1e4 - 0x148];
	cGridCellMap cells;               // +0x1e4
};

#pragma code_seg(".text$009AD6FA")
int32_t cGZWinGrid::Method9AD6FA(int32_t col, int32_t row, cGridCellEntry *entry)
{
	int32_t height = defaultRowHeight;
	if (!entry)
	{
		cGridCellEntry **place;
		if (cells.Lookup(col, row, &place))
			entry = *place;
	}
	if (entry)
	{
		switch (entry->type)
		{
		case 1:
			{
				cIGZCellWin *window = static_cast<cIGZCellWin *>(entry->value);
				if (window)
					height = window->GetHeight();
			}
			break;
		case 2:
			{
				cRZString *text = static_cast<cRZString *>(entry->value);
				if (text && text->size() != 0)
				{
					cGridFormatBase format;
					if (GetCellFormat(col, row, &format) && format.font)
					{
						uint32_t lineHeight = format.font->GetLineHeight(0, 0);
						if (lineHeight > 0)
						{
							int32_t lines;
							if (!(flags & 0x20800))
							{
								int32_t width = Method9AD684(col);   // (called before the text is read)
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
				cIGZCellImage *image = static_cast<cIGZCellImage *>(entry->value);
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
