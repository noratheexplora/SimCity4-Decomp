#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cTerrainVertex_00754F10
{
	float x;
	float y;
	float z;
	float pad_0x0C[5];
};

struct cCellRect_00754F10
{
	int left;
	int top;
	int right;
	int bottom;
};

class cISTETerrain_00754F10
{
public:
	virtual void vfn_0x00_00754F10(); virtual void vfn_0x04_00754F10(); virtual void vfn_0x08_00754F10(); virtual void vfn_0x0C_00754F10();
	virtual void vfn_0x10_00754F10(); virtual void vfn_0x14_00754F10(); virtual void vfn_0x18_00754F10(); virtual void vfn_0x1C_00754F10();
	virtual void vfn_0x20_00754F10(); virtual void vfn_0x24_00754F10(); virtual void vfn_0x28_00754F10(); virtual void vfn_0x2C_00754F10();
	virtual void vfn_0x30_00754F10(); virtual void vfn_0x34_00754F10(); virtual void vfn_0x38_00754F10(); virtual void vfn_0x3C_00754F10();
	virtual void vfn_0x40_00754F10(); virtual void vfn_0x44_00754F10(); virtual void vfn_0x48_00754F10(); virtual void vfn_0x4C_00754F10();
	virtual void vfn_0x50_00754F10(); virtual void vfn_0x54_00754F10(); virtual void vfn_0x58_00754F10(); virtual void vfn_0x5C_00754F10();
	virtual void vfn_0x60_00754F10(); virtual void vfn_0x64_00754F10(); virtual void vfn_0x68_00754F10(); virtual void vfn_0x6C_00754F10();
	virtual void vfn_0x70_00754F10(); virtual void vfn_0x74_00754F10(); virtual void vfn_0x78_00754F10(); virtual void vfn_0x7C_00754F10();
	virtual void vfn_0x80_00754F10(); virtual void vfn_0x84_00754F10(); virtual void vfn_0x88_00754F10(); virtual void vfn_0x8C_00754F10();
	virtual void vfn_0x90_00754F10(); virtual void vfn_0x94_00754F10(); virtual void vfn_0x98_00754F10(); virtual void vfn_0x9C_00754F10();
	virtual void vfn_0xA0_00754F10(); virtual void vfn_0xA4_00754F10(); virtual void vfn_0xA8_00754F10(); virtual void vfn_0xAC_00754F10();
	virtual void vfn_0xB0_00754F10(); virtual void vfn_0xB4_00754F10(); virtual void vfn_0xB8_00754F10(); virtual void vfn_0xBC_00754F10();
	virtual void vfn_0xC0_00754F10(); virtual void vfn_0xC4_00754F10(); virtual void vfn_0xC8_00754F10(); virtual void vfn_0xCC_00754F10();
	virtual void vfn_0xD0_00754F10(); virtual void vfn_0xD4_00754F10(); virtual void vfn_0xD8_00754F10(); virtual void vfn_0xDC_00754F10();
	virtual void vfn_0xE0_00754F10(); virtual void vfn_0xE4_00754F10(); virtual void vfn_0xE8_00754F10(); virtual void vfn_0xEC_00754F10();
	virtual void vfn_0xF0_00754F10(); virtual void vfn_0xF4_00754F10(); virtual void vfn_0xF8_00754F10(); virtual void vfn_0xFC_00754F10();
	virtual void vfn_0x100_00754F10(); virtual void vfn_0x104_00754F10(); virtual void vfn_0x108_00754F10(); virtual void vfn_0x10C_00754F10();
	virtual void vfn_0x110_00754F10(); virtual void vfn_0x114_00754F10();
	virtual bool vfn_0x118(int cellX, int cellZ);   // +0x118
};

class SC4DrawContext_00754F10
{
public:
	void SetVertexBuffer(int format, uint32_t count, const void *vertices);
	void SetIndexBuffer(int count, const void *indices);
	void DrawPrimsIndexed(int primType, int first, int count);
};

extern int DAT_00b4c74c_00754F10;                // vertices per row
extern int DAT_00b4c750_00754F10;                // number of rows
extern cTerrainVertex_00754F10 *DAT_00b4c758_00754F10;    // terrain vertices
extern cTerrainVertex_00754F10 *DAT_00b4c75c_00754F10;    // lowest allowed vertices
extern bool *DAT_00b4c6c0_00754F10;              // per-row flags, meaning unknown
extern bool *DAT_00b4c6bc_00754F10;              // per-row flags, meaning unknown
extern int *DAT_00b4c6d8_00754F10;               // first column of each row
extern int *DAT_00b4c6d4_00754F10;               // end column of each row
extern uint8_t DAT_00b4c6dc_00754F10[];          // quad indices, one diagonal
extern uint8_t DAT_00b4c6e8_00754F10[];          // quad indices, the other diagonal

// (not std::min: the original tests a < b)
template <class T> inline const T &Min_00754F10(const T &a, const T &b) { return a < b ? a : b; }

inline int GetRowCount_00754F10() { return DAT_00b4c750_00754F10; }
inline int GetFirstColumn_00754F10(int row) { return DAT_00b4c6d8_00754F10[row]; }
inline int GetEndColumn_00754F10(int row) { return DAT_00b4c6d4_00754F10[row]; }

inline void GetClampedVertex_00754F10(cTerrainVertex_00754F10 &vertex, const cTerrainVertex_00754F10 *vertices, int index)
{
	vertex = vertices[index];
	vertex.y = std::max(vertex.y, DAT_00b4c75c_00754F10[index].y);
}

class cSTETerrainView3D_00754F10
{
public:
	void DrawCells(const cCellRect_00754F10 &cells, SC4DrawContext_00754F10 *drawContext);

	uint8_t pad_0x00[0x20];
	cISTETerrain_00754F10 *mTerrain;   // +0x20
	uint8_t pad_0x24[0x98];
	uint32_t mFirstRow;       // +0xBC
	uint32_t mEndRow;         // +0xC0
};

#pragma code_seg(".text$00754F10")
void cSTETerrainView3D_00754F10::DrawCells(const cCellRect_00754F10 &cells, SC4DrawContext_00754F10 *drawContext)
{
	int cornerOffsets[4] = { 0, 1, DAT_00b4c74c_00754F10, DAT_00b4c74c_00754F10 + 1 };
	cTerrainVertex_00754F10 corners[4];
	drawContext->SetVertexBuffer(11, 4, corners);

	int firstRow = std::max(0, cells.top);
	int endRow = Min_00754F10<int>(cells.bottom, GetRowCount_00754F10());
	firstRow = std::max<int>(firstRow, mFirstRow);
	endRow = Min_00754F10<int>(mEndRow, endRow);
	for (int row = firstRow; row < endRow - 1; ++row)
	{
		if (DAT_00b4c6c0_00754F10[row] || DAT_00b4c6c0_00754F10[row + 1] || DAT_00b4c6bc_00754F10[row] || DAT_00b4c6bc_00754F10[row + 1])
		{
			int column = std::max<int>(cells.left, GetFirstColumn_00754F10(row));
			int endColumn = Min_00754F10<int>(GetEndColumn_00754F10(row), cells.right);
			for (; column < endColumn; ++column)
			{
				int rowStart = DAT_00b4c74c_00754F10 * row;
				const cTerrainVertex_00754F10 *vertices = DAT_00b4c758_00754F10;
				for (int i = 0; i < 4; ++i)
					GetClampedVertex_00754F10(corners[i], vertices, rowStart + column + cornerOffsets[i]);
				drawContext->SetIndexBuffer(6, mTerrain->vfn_0x118(column, row) ? DAT_00b4c6dc_00754F10 : DAT_00b4c6e8_00754F10);
				drawContext->DrawPrimsIndexed(0, 0, 6);
			}
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
