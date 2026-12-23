// cSC4LotManager::Read: reads the grid of lots; the list of lots gets each lot of the grid once.
#include <hash_set>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

class cIGZIStream
{
public:
	VFN4(0x0)
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool GetUint16(uint16_t &value);              // +0x1c
	virtual void vfn_0x20();
	virtual bool GetUint32(uint32_t &value);              // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	VFN4(0x3)
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual char GetError();                              // +0x48
};
class cISC4Lot
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
typedef std::vector<cISC4Lot *> LotRow;
// the hash of the integrated 0x0072BA50
struct cLotHash
{
	size_t operator()(cISC4Lot *lot) const { return reinterpret_cast<size_t>(lot) >> 2; }
};
// the empty row that fills the grid: three zero words, the binary runs no destructor for it
struct tEmptyRow
{
	cISC4Lot **first, **last, **capacity;
};
struct tLotGrid
{
	LotRow *first, *last, *capacity;
	void resize(uint32_t count, const LotRow &value);     // 0x005D1290
	LotRow &operator[](uint32_t index) { return first[index]; }
};
bool ReadObject(cIGZIStream *stream, uint32_t clsid, cISC4Lot **object, int flags);   // 0x005D9730

// `this` is the serializable base, 12 bytes into the lot manager
class cSC4LotManager
{
public:
	bool Read(cIGZIStream *stream);
private:
	char pad_0x00[5];
	bool loaded;                                          // +0x05
	char pad_0x06[0x48 - 0x06];
	tLotGrid grid;                                        // +0x48
	std::list<cISC4Lot *> lots;                           // +0x54
	int field_0x58;
	int lotCount;                                         // +0x5c
};

#pragma code_seg(".text$00734380")
bool cSC4LotManager::Read(cIGZIStream *stream)
{
	loaded = true;
	uint16_t version;
	stream->GetUint16(version);
	if (version != 1)
		return false;
	std::hash_set<cISC4Lot *, cLotHash> known(100);
	uint32_t rows, columns;
	stream->GetUint32(rows);
	stream->GetUint32(columns);
	{
		tEmptyRow empty;
		empty.first = 0;
		empty.last = 0;
		empty.capacity = 0;
		grid.resize(rows, reinterpret_cast<const LotRow &>(empty));
	}
	for (uint32_t i = 0; i < rows; i++)
	{
		LotRow &row = grid[i];
		row.resize(columns);
		for (uint32_t j = 0; j < columns; j++)
		{
			cISC4Lot *lot = 0;
			ReadObject(stream, 0xe818fced, &lot, 0);
			row[j] = lot;
			if (lot)
			{
				if (!known.insert(lot).second)
					lot->Release();
				else
				{
					lots.push_back(lot);
					lotCount++;
				}
			}
		}
	}
	return stream->GetError() == 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
