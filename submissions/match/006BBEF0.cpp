#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8(int8_t &v) = 0;
	virtual bool GetUint8(uint8_t &v) = 0;
	virtual bool GetSint16(int16_t &v) = 0;
	virtual bool GetUint16(uint16_t &v) = 0;
	virtual bool GetSint32(int32_t &v) = 0;     // 0x20
	virtual bool GetUint32(uint32_t &v) = 0;
	virtual bool GetSint64(int64_t &v) = 0;
	virtual bool GetUint64(uint64_t &v) = 0;
	virtual bool GetFloat32(float &v) = 0;
	virtual bool GetFloat64(double &v) = 0;
	virtual bool GetRZCharStr(char *p, uint32_t max) = 0;
	virtual bool GetGZStr(cIGZString &s) = 0;   // 0x3c
	virtual bool GetGZSerializable(cIGZUnknown &s) = 0;
	virtual bool GetVoid(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;                // 0x48
};
bool __cdecl ReadBool(cIGZIStream &in, bool &value);                                           // 0x005D9FA0
bool __cdecl ReadGZSerializable(cIGZIStream &in, uint32_t iid, void **object, int32_t flags);  // 0x005D9730

struct tCellRect
{
	int32_t left, top, right, bottom;
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool();
	// SetValue and SetCell spelled as in 00733770 (merge)
	void Set(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mData[x][index] |= 1 << (z & 31);
		else
			mData[x][index] &= ~(1 << (z & 31));
	}
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mData;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &cells, bool fill)          // 0x442640, visible as in 005C5380 (not byte-verified here)
		: mBounds(cells), mCells(cells.right - cells.left + 1, cells.bottom - cells.top + 1, fill)
	{
	}
	void SetCell(uint32_t x, uint32_t z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.Set(column, row, value);
	}
	tCellRect mBounds;
	cRZCellMapBool mCells;
};
class cLandfillCell   // the class name is inferred
{
public:
	cLandfillCell() : field_0x0c(true), field_0x0d(false), field_0x10(0), field_0x14(0), field_0x18(0) {}
	cLandfillCell(const cLandfillCell &other)   // as in 0x6BBC10
	{
		x = other.x;
		z = other.z;
		field_0x0c = other.field_0x0c;
		field_0x0d = other.field_0x0d;
		field_0x10 = other.field_0x10;
		field_0x14 = other.field_0x14;
		field_0x18 = other.field_0x18;
		field_0x1c = other.field_0x1c;
	}
	virtual ~cLandfillCell() {}
	bool Read(cIGZIStream &stream);             // 0x6BA2A0

	int32_t x, z;
	bool field_0x0c, field_0x0d;
	int32_t field_0x10, field_0x14, field_0x18;
	int32_t field_0x1c;
};
class cSC4Landfill   // the class name is inferred, as in 006BBD60
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(cIGZUnknown &stream);
	virtual bool Read(cIGZIStream &stream);

	int32_t refCount;
	bool field_0x08;
	cSC4CellRegion *region;             // +0x0c
	int32_t cellCount;                  // +0x10
	int32_t depth;                      // +0x14
	int32_t width;                      // +0x18
	std::vector<cLandfillCell> cells;   // +0x1c
	bool field_0x28, field_0x29;
	int32_t field_0x2c;
	bool field_0x30;
	int32_t field_0x34, field_0x38, field_0x3c, field_0x40;
	cRZAutoRefCount<cIGZUnknown> field_0x44;
};
#pragma code_seg(".text$006BBEF0")
bool cSC4Landfill::Read(cIGZIStream &stream)
{
	uint16_t version;
	stream.GetUint16(version);
	tCellRect bounds;
	stream.GetSint32(bounds.left);
	stream.GetSint32(bounds.top);
	stream.GetSint32(bounds.right);
	stream.GetSint32(bounds.bottom);
	region = new cSC4CellRegion(bounds, true);
	for (uint32_t x = region->mBounds.left; x < region->mBounds.right; ++x)
	{
		for (uint32_t z = region->mBounds.top; z < region->mBounds.bottom; ++z)
		{
			uint8_t value;
			stream.GetUint8(value);
			region->SetCell(x, z, value != 0);
		}
	}
	stream.GetSint32(width);
	stream.GetSint32(depth);
	cellCount = depth * width;
	cLandfillCell cell;
	for (int32_t i = 0; i < cellCount; ++i)
	{
		cell.Read(stream);
		cell.field_0x1c = i;
		cells.push_back(cell);
	}
	if (version == 3)
	{
		uint8_t value;
		stream.GetUint8(value);
		field_0x29 = value != 0;
	}
	if (version >= 4)
	{
		ReadBool(stream, field_0x29);
		ReadGZSerializable(stream, 0x26bb767e, field_0x44.AsPPVoid(), 0);
	}
	return !stream.GetError();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
