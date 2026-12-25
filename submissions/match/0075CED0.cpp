// Draws the lit cells of a rectangle of the lava grid row by row: every run of lit cells becomes one triangle strip.
struct LavaCell
{
	char pad_0x00[0xf];
	unsigned char height;	// +0x0f
	char pad_0x10[0x10];
};

class SC4DrawContext
{
public:
	void SetVertexBuffer(int format, int count, LavaCell *vertices);	// 0x7D2970
	char DrawIndexed(int first, int count, short *indices);				// 0x7D29F0
};

extern short DAT_00b4c8d0[];	// strip indices, six per cell

class LavaGrid
{
public:
	void Draw(SC4DrawContext *context);

private:
	void DrawStrip(SC4DrawContext *context, int row, int start, int end, short *indices);

	char pad_0x00[0x20];
	int cellCountX;			// +0x20
	char pad_0x24[0x14];
	int width;				// +0x38
	char pad_0x3c[8];
	LavaCell *cells;		// +0x44
	char pad_0x48[0x2c];
	int lastColumn;			// +0x74
	char pad_0x78[4];
	int dirtyLeft;			// +0x7c
	int dirtyTop;
	int dirtyRight;
	int dirtyBottom;
};

// Expanded twice in the binary; the row width stays in one register for the count and the row's address.
inline void LavaGrid::DrawStrip(SC4DrawContext *context, int row, int start, int end, short *indices)
{
	int triangleCount = (end - start) * 2;
	if (triangleCount > 0)
	{
		int rowWidth = width;
		context->SetVertexBuffer(0xb, rowWidth, &cells[rowWidth * row]);
		context->DrawIndexed(0, triangleCount * 3, indices);
	}
}

#pragma code_seg(".text$0075CED0")
void LavaGrid::Draw(SC4DrawContext *context)
{
	short *indices;
	for (int row = dirtyTop; row < dirtyBottom; row++)
	{
		int cell = width * row + dirtyLeft;
		int start = -1;
		int column = dirtyLeft;
		for (; column <= dirtyRight; column++, cell++)
		{
			bool lit = cells[cell].height > 0 || cells[width + cell].height > 0;
			if (lit)
			{
				if (start < 0)
				{
					start = column - 1;
					if (start < 0)
						start = 0;
					indices = &DAT_00b4c8d0[start * 6];
				}
			}
			else if (start >= 0)
			{
				int end = column + 1;
				if (end > cellCountX)
					end = cellCountX;
				DrawStrip(context, row, start, end, indices);
				start = -1;
			}
		}
		if (start >= 0)
		{
			if (column > lastColumn)
				column = lastColumn;
			DrawStrip(context, row, start, column, indices);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
