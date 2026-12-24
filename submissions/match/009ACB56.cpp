// flags: o1
// cGZWinGrid_009ACB56 slot 94: the border byte and the border width (names inferred) of one
// cell's format; the cell and its format are made on first use.
typedef int int32_t;
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase_009ACB56
{
	__declspec(noinline) cGridFormatBase_009ACB56();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C;
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t border;                    // +0x1F
	int32_t borderWidth;               // +0x20
};
// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_009ACB56
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_009ACB56 gGridCellPool_009ACB56;     // 0x00B17C0C
extern cGridPool_009ACB56 gGridFormatPool_009ACB56;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_009ACB56 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_009ACB56 &) {}

struct cGridCellEntry_009ACB56
{
	cGridCellEntry_009ACB56() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_009ACB56 *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap_009ACB56
{
	bool Lookup(int32_t row, int32_t col, cGridCellEntry_009ACB56 ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, cGridCellEntry_009ACB56 **entry, int32_t flag);   // 0x009AC157
	// (the entry's place, 0 when the cell has none. The lookup's out-pointer and the new entry's pointer share one
	// stack slot in the original, so the lookup has its own scope.)
	// codegen-only: __forceinline, cl does not expand it by itself at /O1 (plain inline tested, 0.058; Lookup
	// written out in the caller 0.082)
	__forceinline cGridCellEntry_009ACB56 **Find(int32_t row, int32_t col)
	{
		cGridCellEntry_009ACB56 **place = 0;
		if (!Lookup(row, col, &place))
			return 0;
		return place;
	}
	char data[0x24];
};

class cGZWinGrid_009ACB56
{
public:
	virtual void vfn_0x00_009ACB56();
	virtual void vfn_0x04_009ACB56();
	virtual void vfn_0x08_009ACB56();
	virtual void vfn_0x0c_009ACB56();
	virtual void vfn_0x10_009ACB56();
	virtual void vfn_0x14_009ACB56();
	virtual void vfn_0x18_009ACB56();
	virtual void vfn_0x1c_009ACB56();
	virtual void vfn_0x20_009ACB56();
	virtual void vfn_0x24_009ACB56();
	virtual void vfn_0x28_009ACB56();
	virtual void vfn_0x2c_009ACB56();
	virtual void vfn_0x30_009ACB56();
	virtual void vfn_0x34_009ACB56();
	virtual void vfn_0x38_009ACB56();
	virtual void vfn_0x3c_009ACB56();
	virtual void vfn_0x40_009ACB56();
	virtual void vfn_0x44_009ACB56();
	virtual void vfn_0x48_009ACB56();
	virtual void vfn_0x4c_009ACB56();
	virtual void vfn_0x50_009ACB56();
	virtual void vfn_0x54_009ACB56();
	virtual void vfn_0x58_009ACB56();
	virtual void vfn_0x5c_009ACB56();
	virtual void vfn_0x60_009ACB56();
	virtual void vfn_0x64_009ACB56();
	virtual void vfn_0x68_009ACB56();
	virtual void vfn_0x6c_009ACB56();
	virtual void vfn_0x70_009ACB56();
	virtual void vfn_0x74_009ACB56();
	virtual void vfn_0x78_009ACB56();
	virtual void vfn_0x7c_009ACB56();
	virtual void vfn_0x80_009ACB56();
	virtual void vfn_0x84_009ACB56();
	virtual void vfn_0x88_009ACB56();
	virtual void vfn_0x8c_009ACB56();
	virtual void vfn_0x90_009ACB56();
	virtual void vfn_0x94_009ACB56();
	virtual void vfn_0x98_009ACB56();
	virtual void vfn_0x9c_009ACB56();
	virtual void vfn_0xa0_009ACB56();
	virtual void vfn_0xa4_009ACB56();
	virtual void vfn_0xa8_009ACB56();
	virtual void vfn_0xac_009ACB56();
	virtual void vfn_0xb0_009ACB56();
	virtual void vfn_0xb4_009ACB56();
	virtual void vfn_0xb8_009ACB56();
	virtual void vfn_0xbc_009ACB56();
	virtual void vfn_0xc0_009ACB56();
	virtual void vfn_0xc4_009ACB56();
	virtual void vfn_0xc8_009ACB56();
	virtual void vfn_0xcc_009ACB56();
	virtual void vfn_0xd0_009ACB56();
	virtual void vfn_0xd4_009ACB56();
	virtual bool IsValidCell_009ACB56(int32_t row, int32_t col);   // +0xd8

	bool Slot94(int32_t row, int32_t col, int32_t border, int32_t width);   // slot 94
	void RequestRedraw_009ACB56();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x1e4 - 0xe5];
	cGridCellMap_009ACB56 cells;               // +0x1e4
	cGridFormatBase_009ACB56 defaultFormat;    // +0x208
};

#pragma code_seg(".text$009ACB56")
bool cGZWinGrid_009ACB56::Slot94(int32_t row, int32_t col, int32_t border, int32_t width)
{
	if (IsValidCell_009ACB56(row, col))
	{
		cGridCellEntry_009ACB56 **slot = cells.Find(row, col);
		if (slot)
		{
			if (!(*slot)->format)
				(*slot)->format = new (gGridFormatPool_009ACB56) cGridFormatBase_009ACB56;
			(*slot)->format->border = border;
			(*slot)->format->borderWidth = width;
		}
		else
		{
			cGridCellEntry_009ACB56 *entry = new (gGridCellPool_009ACB56) cGridCellEntry_009ACB56;
			cGridCellEntry_009ACB56 *value = entry;
			entry->format = new (gGridFormatPool_009ACB56) cGridFormatBase_009ACB56;
			entry->format->border = border;
			entry->format->borderWidth = width;
			cells.Insert(row, col, &value, 0);
		}
		RequestRedraw_009ACB56();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
