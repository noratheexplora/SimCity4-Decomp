#include <algorithm>

// vertex of the base mesh
struct cBaseVertex
{
	float x;
	float y;
	float z;
	unsigned int color;
};

// vertex of the side skirts
struct cSkirtVertex
{
	float x;
	float y;
	float z;
	unsigned int color;
	float u;
	float v;
};

extern int DAT_00b4c74c;                    // vertices along x (sides 0 and 2)
extern int DAT_00b4c750;                    // vertices along z (sides 1 and 3)
extern cSkirtVertex *DAT_00b4c760[4][3];    // skirt vertices, three rows for each side
extern cBaseVertex *DAT_00b4c790[4];        // base vertices of each side
extern float DAT_00b4be10[5][257];          // layer thickness along a side
extern float DAT_00b4be08;                  // texture rows per height unit

#pragma code_seg(".text$00755B60")
void FUN_00755b60(int side, int index, float height, float waterHeight)
{
	int bottomIndex = ((side & 1) ? DAT_00b4c750 : DAT_00b4c74c) + index;
	DAT_00b4c790[side][bottomIndex].y = std::min(height, waterHeight);
	for (int row = 0; row < 2; ++row)
	{
		DAT_00b4c760[side][row][index].y = height;
		height -= DAT_00b4be10[row][index];
		if (height < 0.0f)
			height = 0.0f;
		DAT_00b4c760[side][row][bottomIndex].y = height;
	}
	DAT_00b4c760[side][2][index].y = height;
	DAT_00b4c760[side][2][index].v = DAT_00b4be08 * height;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00755B60
