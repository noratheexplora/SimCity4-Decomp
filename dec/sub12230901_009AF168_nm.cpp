// flags: o1
// cGZWinGrid::GZPaint (cGZWin sub-object at +4): background, grid lines with
// listener hooks, column and row headings, selection backgrounds, cells, border.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern "C" double __cdecl ceil(double);   // 0x009F0A20

struct cRZRect
{
	int left, top, right, bottom;
	bool Intersect(const cRZRect *a, const cRZRect *b);   // 0x0048ED90
};

struct cGridFormatBase
{
	__declspec(noinline) cGridFormatBase();   // 0x009A5BF2
	int field0;
	int colors[6];
	uint8_t f1C, f1D, f1E, f1F;
	int f20;
};

struct cIGZBuffer;
struct cIGZBitmap
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int MakeSource(const cRZRect *rect, int a, int b);   // +0x30
};

struct cIGZWinDraw
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void SetClipRect(const cRZRect *r);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void PushClip();   // +0x28
	virtual void PopClip();   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void SetColor(uint32_t color);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void SetLineWidth(float w);   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void DrawLine(int x1, int y1, int x2, int y2);   // +0x88
	virtual void FillRect(const cRZRect *r);   // +0x8c
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void DrawBitmap(cIGZBitmap *bmp, int src);   // +0x9c
};

struct cIGZFont
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void DrawText(cIGZBuffer *buf, const cRZRect *rect, const char *text, int length,
		int align, int a, int b, const cRZRect *clip, int flags);   // +0xd0
};

struct cIGZString
{
	char *start;   // +0x04
	char *finish;   // +0x08
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void Sprintf(const char *format, ...);   // +0x6c
};

struct cHeadingMap
{
	char pad[0xC];
	cIGZString *Lookup(const int *key);   // 0x00671F80
};

struct cGridCellEntry;
struct cGridCellMatrix
{
	char pad[4];
	bool Lookup(uint32_t col, uint32_t row, cGridCellEntry ***out);   // 0x009A9BD7
};

struct cGridCellFormat
{
	cIGZFont *font;
};

class cGZWinGrid;
struct cGridCellPaint
{
	cGZWinGrid *grid;
	int col;
	int row;
	cRZRect *rect;
	cRZRect *clip;
	cRZRect *area;
	cIGZBuffer *buffer;
	cIGZWinDraw *draw;
	void *format;
	cGridCellEntry *entry;
	bool selected;
	bool enabled;
};

struct cGZMessage
{
	uint32_t id;
	void *sender;
	void *data;
	int extra;
};

struct cIGZGridListener
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
	virtual bool OnPaintMessage(cGZMessage *msg);   // +0xc
};

struct cIGZScrollMetrics
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual int GetWidth();   // +0xa4
	virtual int GetHeight();   // +0xa8
};

struct cIGZScrollBar
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
	virtual cIGZScrollMetrics *AsWin();   // +0xc
};

void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *r, uint32_t color, uint32_t width);   // 0x008D9360

struct cIGZWinGridIface
{
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void GetCellArea(cRZRect *out);   // +0x24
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
	virtual bool IsCellSelected(uint32_t col, uint32_t row);   // +0xB4
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void GetCellLimits(cRZRect *out);   // +0xC8
	virtual void GetVisibleHeadings(cRZRect *out);   // +0xCC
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
	virtual int GetColumnsExtent(uint32_t first, uint32_t count);   // +0x118
	virtual int GetRowsExtent(uint32_t first, uint32_t count);   // +0x11C
	virtual void GetColumnHeadingRect(int col, cRZRect *out);   // +0x120
	virtual void GetRowHeadingRect(uint32_t row, cRZRect *out);   // +0x124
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
	virtual void GetCellFormat(uint32_t col, uint32_t row, cGridFormatBase *fmt);   // +0x150
};

struct cGZWinBase
{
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
	virtual bool IsEnabledState(int which);   // +0x10C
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
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual bool GZPaint();   // +0x160
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual uint32_t GetBackgroundColor();   // +0x1F8
	char pad_0x4[0x20];
	cRZRect area;   // +0x24
	char pad_0x34[0x34];
	cIGZBuffer *buffer;   // +0x68
	cIGZWinDraw *draw;   // +0x6c
	char pad_0x70[0x68];
};

class cGZWinGrid : public cIGZWinGridIface, public cGZWinBase
{
public:
	virtual bool GZPaint();
	void Relayout();   // 0x009AEE63
	int ColumnWidth(uint32_t col);   // 0x009AD684
	int RowHeight(uint32_t row);   // 0x009AE387
	void PaintCellBackground(cGridCellPaint *p);   // 0x009A60BB
	void DrawCell(cGridCellPaint *p);   // 0x009A7E52
	void GetHeadingText(cIGZString *s, cGridCellPaint *p, cRZRect *r, int *align, int *a, int *b);   // 0x009A5FE3


	uint32_t flags;   // +0xDC
	int unknownE0;
	uint8_t layoutDirty;   // +0xE4
	uint8_t padE5[3];
	int pauseCount;
	uint8_t redrawPending;   // +0xEC
	uint8_t padED[3];
	char pad_0xF0[0x38];
	uint32_t scrollX;   // +0x128
	uint32_t scrollY;   // +0x12C
	float visibleColumns;   // +0x130
	float visibleRows;   // +0x134
	int columnLimit;   // +0x138
	int rowLimit;   // +0x13C
	char pad_0x140[8];
	uint32_t outlineColor;   // +0x148
	uint32_t vLineColor;   // +0x14C
	uint32_t hLineColor;   // +0x150
	uint32_t vLineWidth;   // +0x154
	uint32_t hLineWidth;   // +0x158
	char pad_0x15C[8];
	cIGZBitmap *bitmap;   // +0x164
	cIGZGridListener *listener;   // +0x168
	char pad_0x16C[0x78];
	cGridCellMatrix cells;   // +0x1E4
	char pad_0x1E8[0x84];
	cIGZScrollBar *scrollBarV;   // +0x26C
	cIGZScrollBar *scrollBarH;   // +0x270
	char pad_0x274[0x34];
	cHeadingMap columnHeadings;   // +0x2A8
	cHeadingMap rowHeadings;   // +0x2B4
	cGridCellFormat headingFormat;   // +0x2C0
};

#define VLINES_ON ((flags & 0x20) && vLineColor != 0x40000000)
#define HLINES_ON ((flags & 0x40) && hLineColor != 0x40000000)

#pragma code_seg(".text$009AF168")
bool cGZWinGrid::GZPaint()
{
	cGridFormatBase fmt;
	cGridCellEntry **entryOut = 0;
	cRZRect limits = {0, 0, 0, 0};
	if (layoutDirty)
		Relayout();
	redrawPending = 0;
	cRZRect cr;
	GetCellArea(&cr);
	cr.top += area.top;
	cr.bottom += area.top;
	cr.left += area.left;
	cr.right += area.left;
	GetCellLimits(&limits);
	uint32_t firstCol = scrollX;
	uint32_t firstRow = scrollY;
	uint32_t endCol = (int)ceil(visibleColumns) + firstCol;
	uint32_t endRow = (int)ceil(visibleRows) + firstRow;
	if (!(flags & 0x8000) && (uint32_t)limits.right <= endCol)
		endCol = limits.right + 1;
	if (!(flags & 0x10000) && (uint32_t)limits.bottom <= endRow)
		endRow = limits.bottom + 1;

	if (flags & 0x100)
	{
		if (bitmap)
			draw->DrawBitmap(bitmap, bitmap->MakeSource(&area, 0, 0));
		else
		{
			draw->SetColor(GetBackgroundColor());
			draw->FillRect(&area);
		}
	}

	cRZRect cell;
	cRZRect clip;
	cRZRect rowRect;
	cRZRect colRect;
	cGridCellPaint p;
	cGridCellPaint cp;
	if (VLINES_ON || HLINES_ON)
	{
		int yMax = cr.bottom - 1;
		int xMax = cr.right - 1;
		if (VLINES_ON && (rowLimit != -1 || !(flags & 0x10000)))
		{
			int last = rowLimit;
			if (!(flags & 0x10000))
				last = limits.bottom + 1;
			int y = cr.top + GetRowsExtent(scrollY, last - scrollY);
			if (y < yMax)
				yMax = y - 1;
		}
		if (HLINES_ON && (columnLimit != -1 || !(flags & 0x8000)))
		{
			int last = columnLimit;
			if (!(flags & 0x8000))
				last = limits.right + 1;
			int x = cr.left + GetColumnsExtent(scrollX, last - scrollX);
			if (x < xMax)
				xMax = x - 1;
		}
		cell.left = cr.left;
		cell.right = ColumnWidth(firstCol) + cr.left;
		for (uint32_t col = firstCol; col < endCol - 1; )
		{
			if (VLINES_ON)
			{
				bool paint = true;
				if (listener)
				{
					clip.left = cell.right;
					clip.top = cr.top;
					clip.right = cell.right;
					clip.bottom = cr.bottom;
					cGZMessage msg = {0xfa785cb0, 0, 0, 0};
					cp.grid = this;
					cp.col = col;
					cp.row = 0;
					cp.rect = &clip;
					cp.clip = &clip;
					cp.area = &cr;
					cp.buffer = buffer;
					cp.draw = draw;
					cp.format = 0;
					cp.entry = 0;
					cp.selected = false;
					cp.enabled = IsEnabledState(2);
					msg.sender = static_cast<cIGZWinGridIface *>(this);
					msg.data = &cp;
					paint = listener->OnPaintMessage(&msg);
				}
				if (paint && VLINES_ON)
				{
					draw->SetColor(vLineColor);
					draw->SetLineWidth((float)vLineWidth);
					draw->DrawLine(cell.right, cr.top, cell.right, yMax);
					draw->SetLineWidth(1.0f);
				}
			}
			if (col == firstCol)
			{
				cell.top = cr.top;
				cell.bottom = RowHeight(firstRow) + cr.top;
				for (uint32_t row = firstRow; row < endRow - 1; )
				{
					if (HLINES_ON)
					{
						bool paint = true;
						if (listener)
						{
							cRZRect line = {cell.right, cr.top, cell.right, cr.bottom};
							cGZMessage msg = {0xfa785cb1, 0, 0, 0};
							p.grid = this;
							p.col = col;
							p.row = 0;
							p.rect = &line;
							p.clip = &line;
							p.area = &cr;
							p.buffer = buffer;
							p.draw = draw;
							p.format = 0;
							p.entry = 0;
							p.selected = false;
							p.enabled = IsEnabledState(2);
							msg.sender = static_cast<cIGZWinGridIface *>(this);
							msg.data = &p;
							paint = listener->OnPaintMessage(&msg);
						}
						if (paint && HLINES_ON)
						{
							draw->SetColor(hLineColor);
							draw->SetLineWidth((float)hLineWidth);
							draw->DrawLine(cr.left, cell.bottom, xMax, cell.bottom);
							draw->SetLineWidth(1.0f);
						}
					}
					cell.top = cell.bottom;
					cell.bottom += RowHeight(++row);
				}
			}
			cell.left = cell.right;
			cell.right += ColumnWidth(++col);
		}
	}

	if (flags & 8)
	{
		cRZRect vis;
		GetVisibleHeadings(&vis);
		int k = vis.left;
		if (k <= vis.right)
		{
			p.row = -1;
			p.rect = &colRect;
			p.clip = &colRect;
			p.area = &cr;
			p.selected = false;
			do
			{
				cIGZString *s = columnHeadings.Lookup(&k);
				if (s->start == s->finish && (flags & 0x100000))
					s->Sprintf("Column #%d", k);
				GetColumnHeadingRect(k, &colRect);
				colRect.top += area.top;
				colRect.bottom += area.top;
				colRect.left += area.left;
				colRect.right += area.left;
				p.buffer = buffer;
				p.draw = draw;
				p.format = &headingFormat;
				int align = 1;
				p.grid = this;
				p.col = k;
				p.enabled = IsEnabledState(2);
				PaintCellBackground(&p);
				clip = colRect;
				int a, b;
				GetHeadingText(s, &p, &colRect, &align, &a, &b);
				headingFormat.font->DrawText(buffer, &colRect, s->start, s->finish - s->start, align, a, b, &clip, 0);
			} while (++k <= vis.right);
		}
	}
	if (flags & 0x10)
	{
		cRZRect vis;
		GetVisibleHeadings(&vis);
		uint32_t k = vis.top;
		if (k <= (uint32_t)vis.bottom)
		{
			p.col = -1;
			p.rect = &rowRect;
			p.clip = &rowRect;
			p.area = &cr;
			p.selected = false;
			do
			{
				cIGZString *s = rowHeadings.Lookup((int *)&k);
				if (s->start == s->finish && (flags & 0x100000))
					s->Sprintf("Row #%d", k);
				GetRowHeadingRect(k, &rowRect);
				rowRect.top += area.top;
				rowRect.bottom += area.top;
				rowRect.left += area.left;
				rowRect.right += area.left;
				p.buffer = buffer;
				p.draw = draw;
				p.format = &headingFormat;
				int align = 1;
				p.grid = this;
				p.row = k;
				p.enabled = IsEnabledState(2);
				PaintCellBackground(&p);
				clip = rowRect;
				int a, b;
				GetHeadingText(s, &p, &rowRect, &align, &a, &b);
				headingFormat.font->DrawText(buffer, &rowRect, s->start, s->finish - s->start, align, a, b, &clip, 0);
			} while (++k <= (uint32_t)vis.bottom);
		}
	}

	uint32_t col, row;
	if (flags & 0x20000)
	{
		cell.left = cr.left;
		cell.right = ColumnWidth(firstCol) + cr.left;
		for (col = firstCol; col < endCol; )
		{
			cell.top = cr.top;
			cell.bottom = RowHeight(firstRow) + cr.top;
			cRZRect r;
			row = firstRow;
			if (row < endRow)
			{
			p.col = col;
			p.rect = &cell;
			p.clip = &r;
			p.area = &cr;
			p.format = &fmt;
			do
			{
				GetCellFormat(col, row, &fmt);
				r.Intersect(&cell, &cr);
				p.buffer = buffer;
				p.grid = this;
				p.row = row;
				p.selected = IsCellSelected(col, row);
				p.enabled = IsEnabledState(2);
				PaintCellBackground(&p);
				cell.top = cell.bottom;
				cell.bottom += RowHeight(++row);
			} while (row < endRow);
			}
			cell.left = cell.right;
			cell.right += ColumnWidth(++col);
		}
	}

	cell.left = cr.left;
	cell.right = ColumnWidth(firstCol) + cr.left;
	for (col = firstCol; col < endCol; )
	{
		cell.top = cr.top;
		cell.bottom = RowHeight(firstRow) + cr.top;
		for (row = firstRow; row < endRow; )
		{
			clip.Intersect(&cell, &cr);
			cGridFormatBase *f = &fmt;
			GetCellFormat(col, row, f);
			if (cells.Lookup(col, row, &entryOut))
				cp.entry = *entryOut;
			else
				cp.entry = 0;
			cp.rect = &cell;
			cp.clip = &clip;
			cp.area = &cr;
			cp.buffer = buffer;
			cp.format = &fmt;
			cp.grid = this;
			cp.col = col;
			cp.row = row;
			cp.selected = IsCellSelected(col, row);
			cp.enabled = IsEnabledState(2);
			bool paint = true;
			if (listener)
			{
				cGZMessage msg;
				msg.extra = 0;
				msg.sender = static_cast<cIGZWinGridIface *>(this);
				msg.id = 0xfa785cb2;
				msg.data = &cp;
				paint = listener->OnPaintMessage(&msg);
			}
			if (paint)
				DrawCell(&cp);
			cell.top = cell.bottom;
			cell.bottom += RowHeight(++row);
		}
		cell.left = cell.right;
		cell.right += ColumnWidth(++col);
	}

	if (scrollBarV && scrollBarH && (flags & 0x100))
	{
		cRZRect rc = area;
		rc.left = rc.right - scrollBarV->AsWin()->GetWidth();
		rc.top = rc.bottom - scrollBarV->AsWin()->GetHeight();
		if (flags & 0x200)
		{
			rc.right--;
			rc.bottom--;
		}
		if (bitmap)
		{
			draw->PushClip();
			draw->SetClipRect(&rc);
			draw->DrawBitmap(bitmap, bitmap->MakeSource(&area, 0, 0));
			draw->PopClip();
		}
		else
		{
			draw->SetColor(GetBackgroundColor());
			draw->FillRect(&rc);
		}
	}
	if (flags & 0x400)
		RZDrawRectangleOutline(draw, &cr, outlineColor, 1);
	if (flags & 0x200)
		RZDrawRectangleOutline(draw, &area, outlineColor, 1);
	return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: old draft used volatile, called slots 0x118/0x11c with wrong arguments, approximated the listener message blocks and replaced the Method9AEE63 call with a recursion placeholder
// improves: 009AF168
