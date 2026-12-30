typedef unsigned int uint32_t;
void RZSTLFree(void *);

class cISCPropertyHolder;

// A resource key without its type.
struct sBrushKey { uint32_t group, instance; };

// The keys and ids that a terrain brush reads from its exemplar (names inferred, offsets from the binary).
struct sBrushUI
{
	char pad_0x00[0x38];
	sBrushKey keys[4];       // 0x38
	uint32_t value58;       // 0x58
	uint32_t value5c;       // 0x5c
};

bool FUN_00747ce0(cISCPropertyHolder *properties, uint32_t id, sBrushKey *key);
bool FUN_005fd480(cISCPropertyHolder *properties, uint32_t id, uint32_t *value);

// The memory of a vector of plain values.
struct sBuffer
{
	void *begin, *end, *capacity;
	~sBuffer() { if (begin) RZSTLFree(begin); }
};

// 0x4c bytes; what the three buffers hold is not known.
struct sBrushRecord
{
	char pad_0x00[0x10];
	sBuffer buffer10;
	sBuffer buffer1c;
	char pad_0x28[0x18];
	sBuffer buffer40;
	~sBrushRecord();
};

// The part of the water simulation grid that 00744DE0 and 00747720 use (names inferred, offsets from the binary).
struct sWaterCell { float level; char pad_0x04[0x20]; };
struct sWaterCells { char pad_0x00[0x18]; sWaterCell *cells; };
struct sWaterRect { int left, top, right, bottom; };

class cWaterGrid
{
public:
	void CopyLevels(const sWaterRect *area);   // 0x00744DE0
	void Step();                               // 0x007467F0
	void StartFlood();                       // 0x00747720

private:
	char pad_0x00[0x24];
	sWaterCells *mCells;          // +0x24
	char pad_0x28[0x38 - 0x28];
	int mWidth;                   // +0x38
	char pad_0x3c[0x40 - 0x3c];
	sWaterRect mArea;             // +0x40
	char pad_0x50[0xd4 - 0x50];
	bool mActive;                 // +0xd4
	char pad_0xd5[0xe0 - 0xd5];
	float *mLevels;               // +0xe0
	char pad_0xe4[0x19c - 0xe4];
	sWaterRect mSource;           // +0x19c
	int mStep;                    // +0x1ac
};

#pragma code_seg(".text$00744DE0")
void cWaterGrid::CopyLevels(const sWaterRect *area)
{
	for (int y = area->top; y <= area->bottom; y++)
	{
		int x = area->left;
		int index = mWidth * y + x;
		for (; x <= area->right; x++, index++)
			mLevels[index] = mCells->cells[index].level;
	}
}

#pragma code_seg(".text$00747720")
void cWaterGrid::StartFlood()
{
	CopyLevels(&mArea);
	mStep = 0;
	mSource.top = 20;
	mSource.left = 20;
	mSource.right = 40;
	mSource.bottom = 40;
	for (int y = 20; y < mSource.bottom; y++)
	{
		int index = mWidth * y + mSource.left;
		for (int x = mSource.left; x < mSource.right; x++, index++)
			mCells->cells[index].level += 500.0f;
	}
	mActive = true;
	Step();
}

#pragma code_seg(".text$00747DA0")
sBrushRecord::~sBrushRecord()
{
}

#pragma code_seg(".text$00747DE0")
bool ReadBrushUIProperties_00747DE0(cISCPropertyHolder *properties, sBrushUI *ui)
{
	if (!FUN_00747ce0(properties, 0xaa2ed800, &ui->keys[0]))
	{
		ui->keys[0].group = 0xea3169e6;
		ui->keys[0].instance = 2;
	}
	if (!FUN_00747ce0(properties, 0xaa2ed801, &ui->keys[1]))
	{
		ui->keys[1].group = 0xea3169e6;
		ui->keys[1].instance = 1;
	}
	if (!FUN_00747ce0(properties, 0xaa2ed802, &ui->keys[2]))
	{
		ui->keys[2].group = 0xea3169e6;
		ui->keys[2].instance = 4;
	}
	if (!FUN_00747ce0(properties, 0xaa2ed803, &ui->keys[3]))
	{
		ui->keys[3].group = 0xea3169e6;
		ui->keys[3].instance = 3;
	}
	if (!FUN_005fd480(properties, 0xaa2ed804, &ui->value58))
		ui->value58 = 0x71e5700;
	if (!FUN_005fd480(properties, 0xaa2ed805, &ui->value5c))
		ui->value5c = 0x71e5705;
	return true;
}

#pragma code_seg(".text$00749F50")
void FUN_00749f50(sBrushRecord *first, sBrushRecord *last)
{
	for (; first != last; ++first)
		first->~sBrushRecord();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSTETerrain/M28_00744DE0.cpp
// merge-vas: 00747720
