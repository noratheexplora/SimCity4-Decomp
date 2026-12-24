// flags: o1
// cGZWinGrid_009AC960 SetCellWrapping: the wrapping byte of one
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
struct cGridFormatBase_009AC960
{
	__declspec(noinline) cGridFormatBase_009AC960();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t wrap;                      // +0x1C
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t f1F;
	int32_t f20;
};
// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool_009AC960
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool_009AC960 gGridCellPool_009AC960;     // 0x00B17C0C
extern cGridPool_009AC960 gGridFormatPool_009AC960;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool_009AC960 &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool_009AC960 &) {}

struct cGridCellEntry_009AC960
{
	cGridCellEntry_009AC960() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase_009AC960 *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap_009AC960
{
	bool Lookup(int32_t row, int32_t col, cGridCellEntry_009AC960 ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, cGridCellEntry_009AC960 **entry, int32_t flag);   // 0x009AC157
	// (the entry's place, 0 when the cell has none. The lookup's out-pointer and the new entry's pointer share one
	// stack slot in the original, so the lookup has its own scope.)
	// codegen-only: __forceinline, cl does not expand it by itself at /O1 (plain inline tested, 0.280; Lookup
	// written out in the caller 0.095)
	__forceinline cGridCellEntry_009AC960 **Find(int32_t row, int32_t col)
	{
		cGridCellEntry_009AC960 **place = 0;
		if (!Lookup(row, col, &place))
			return 0;
		return place;
	}
	char data[0x24];
};

class cGZWinGrid_009AC960
{
public:
	virtual void vfn_0x00_009AC960();
	virtual void vfn_0x04_009AC960();
	virtual void vfn_0x08_009AC960();
	virtual void vfn_0x0c_009AC960();
	virtual void vfn_0x10_009AC960();
	virtual void vfn_0x14_009AC960();
	virtual void vfn_0x18_009AC960();
	virtual void vfn_0x1c_009AC960();
	virtual void vfn_0x20_009AC960();
	virtual void vfn_0x24_009AC960();
	virtual void vfn_0x28_009AC960();
	virtual void vfn_0x2c_009AC960();
	virtual void vfn_0x30_009AC960();
	virtual void vfn_0x34_009AC960();
	virtual void vfn_0x38_009AC960();
	virtual void vfn_0x3c_009AC960();
	virtual void vfn_0x40_009AC960();
	virtual void vfn_0x44_009AC960();
	virtual void vfn_0x48_009AC960();
	virtual void vfn_0x4c_009AC960();
	virtual void vfn_0x50_009AC960();
	virtual void vfn_0x54_009AC960();
	virtual void vfn_0x58_009AC960();
	virtual void vfn_0x5c_009AC960();
	virtual void vfn_0x60_009AC960();
	virtual void vfn_0x64_009AC960();
	virtual void vfn_0x68_009AC960();
	virtual void vfn_0x6c_009AC960();
	virtual void vfn_0x70_009AC960();
	virtual void vfn_0x74_009AC960();
	virtual void vfn_0x78_009AC960();
	virtual void vfn_0x7c_009AC960();
	virtual void vfn_0x80_009AC960();
	virtual void vfn_0x84_009AC960();
	virtual void vfn_0x88_009AC960();
	virtual void vfn_0x8c_009AC960();
	virtual void vfn_0x90_009AC960();
	virtual void vfn_0x94_009AC960();
	virtual void vfn_0x98_009AC960();
	virtual void vfn_0x9c_009AC960();
	virtual void vfn_0xa0_009AC960();
	virtual void vfn_0xa4_009AC960();
	virtual void vfn_0xa8_009AC960();
	virtual void vfn_0xac_009AC960();
	virtual void vfn_0xb0_009AC960();
	virtual void vfn_0xb4_009AC960();
	virtual void vfn_0xb8_009AC960();
	virtual void vfn_0xbc_009AC960();
	virtual void vfn_0xc0_009AC960();
	virtual void vfn_0xc4_009AC960();
	virtual void vfn_0xc8_009AC960();
	virtual void vfn_0xcc_009AC960();
	virtual void vfn_0xd0_009AC960();
	virtual void vfn_0xd4_009AC960();
	virtual bool IsValidCell_009AC960(int32_t row, int32_t col);   // +0xd8

	bool SetCellWrapping(int32_t row, int32_t col, uint8_t wrap);   
	void RequestRedraw_009AC960();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x1e4 - 0xe5];
	cGridCellMap_009AC960 cells;               // +0x1e4
	cGridFormatBase_009AC960 defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AC960")
bool cGZWinGrid_009AC960::SetCellWrapping(int32_t row, int32_t col, uint8_t wrap)
{
	if (IsValidCell_009AC960(row, col))
	{
		cGridCellEntry_009AC960 **slot = cells.Find(row, col);
		if (slot)
		{
			if (!(*slot)->format)
				(*slot)->format = new (gGridFormatPool_009AC960) cGridFormatBase_009AC960;
			(*slot)->format->wrap = wrap;
		}
		else
		{
			cGridCellEntry_009AC960 *entry = new (gGridCellPool_009AC960) cGridCellEntry_009AC960;
			cGridCellEntry_009AC960 *value = entry;
			entry->format = new (gGridFormatPool_009AC960) cGridFormatBase_009AC960;
			entry->format->wrap = wrap;
			cells.Insert(row, col, &value, 0);
		}
		RequestRedraw_009AC960();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 009AC960
