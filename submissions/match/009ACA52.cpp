// flags: o1
// cGZWinGrid slot 93 (cGZWinGrid::SetCellAlignment by the class tables): the two alignment bytes of one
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
struct cGridFormatBase
{
	__declspec(noinline) cGridFormatBase();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t f1C;
	uint8_t horizontal;                // +0x1D
	uint8_t vertical;                  // +0x1E
	uint8_t f1F;
	int32_t f20;
};
// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool gGridCellPool;     // 0x00B17C0C
extern cGridPool gGridFormatPool;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool &) {}

struct cGridCellEntry
{
	cGridCellEntry() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// (a cRZSparseMatrix instance inside the grid)
struct cGridCellMap
{
	bool Lookup(int32_t row, int32_t col, cGridCellEntry ***out);   // 0x009A9BD7 (cRZSparseMatrix<void *>::GetCellPtr)
	void Insert(int32_t row, int32_t col, cGridCellEntry **entry, int32_t flag);   // 0x009AC157
	// (the entry's place, 0 when the cell has none. The lookup's out-pointer and the new entry's pointer share one
	// stack slot in the original, so the lookup has its own scope.)
	// codegen-only: __forceinline, cl does not expand it by itself at /O1 (plain inline tested, 0.058; Lookup
	// written out in the caller 0.163)
	__forceinline cGridCellEntry **Find(int32_t row, int32_t col)
	{
		cGridCellEntry **place = 0;
		if (!Lookup(row, col, &place))
			return 0;
		return place;
	}
	char data[0x24];
};

class cGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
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
	virtual bool IsValidCell(int32_t row, int32_t col);   // +0xd8

	bool Slot93(int32_t row, int32_t col, int32_t horizontal, int32_t vertical);   // slot 93, SetCellAlignment by the class tables
	void RequestRedraw();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x1e4 - 0xe5];
	cGridCellMap cells;               // +0x1e4
	cGridFormatBase defaultFormat;    // +0x208
};

#pragma code_seg(".text$009ACA52")
bool cGZWinGrid::Slot93(int32_t row, int32_t col, int32_t horizontal, int32_t vertical)
{
	if (IsValidCell(row, col))
	{
		cGridCellEntry **slot = cells.Find(row, col);
		if (slot)
		{
			if (!(*slot)->format)
				(*slot)->format = new (gGridFormatPool) cGridFormatBase;
			(*slot)->format->horizontal = horizontal;
			(*slot)->format->vertical = vertical;
		}
		else
		{
			cGridCellEntry *entry = new (gGridCellPool) cGridCellEntry;
			cGridCellEntry *value = entry;
			entry->format = new (gGridFormatPool) cGridFormatBase;
			entry->format->horizontal = horizontal;
			entry->format->vertical = vertical;
			cells.Insert(row, col, &value, 0);
		}
		RequestRedraw();
		return true;
	}
	return false;
}
// submitted: noratheexplora; model Claude Opus 5.6
