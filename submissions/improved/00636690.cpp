// Network tool: the height constraints of one network cell. Class, member and method names inferred.
// GetCrossSections (0x00636360) and InsertEqualityConstraint (0x00636000), both integrated, stand above: the original saw their bodies.
struct sNetworkEdges
{
	unsigned mFlags;                                    // one byte per edge
	bool FUN_00620de0(int edge);                        // 0x00620de0
};
struct cSC4NetworkCell
{
	unsigned mX, mZ;
	unsigned mNetworks;                                 // +0x08, one bit per network type
	char pad_0x0c[0xc];
	sNetworkEdges mEdges[13];                           // +0x18, one per network type
	unsigned mConnections;                              // +0x4c, one byte per edge
	char pad_0x50[2];
	bool mField52, mField53;
	char pad_0x54[2];
	bool mSecondLevel;                                  // +0x56
	char pad_0x57[0x51];
	int mCorner[4];                                     // +0xa8

	// codegen-only: __forceinline, without it GetCrossSections calls it (compared alone)
	__forceinline bool HasCorner(const int &vertex)
	{
		for (int i = 0; i < 4; i++)
			if (vertex == mCorner[i])
				return true;
		return false;
	}
};
struct sNetworkInfo
{
	char pad_0x00[0xf0];
	int mFieldF0, mFieldF4;
	char pad_0xf8[8];
	int mSlope, mSlopeAlong, mSmoothness, mSmoothnessAlong;   // +0x100
	char pad_0x110[4];
};
extern sNetworkInfo DAT_00b452c8[];
int FUN_00623ec0(unsigned networks);
struct cSC4VertexHtConstraintSatisfier
{
	void InsertEqualityConstraint(int a, int b);                 // 0x0065fdb0
	void InsertSlopeConstraint(int a, int b, int slope);         // 0x0065ff60
};
struct cSC4NetworkTool
{
	char pad_0x000[0x124];
	cSC4VertexHtConstraintSatisfier mSatisfier;
	char pad_0x125[0x240 - 0x125];
	unsigned mCellCountX, mCellCountZ;                  // +0x240
	int mRowStride;                                     // +0x248
	int pad_0x24c;
	int mVertexA[8];                                    // +0x250, vertex offsets by direction
	int mVertexB[8];                                    // +0x270
	cSC4NetworkCell *GetCellInfo(int cell);                      // 0x00633220
	bool FUN_00636070(unsigned x, unsigned z);                   // 0x00636070
	void InsertEqualityConstraint(int a, int b);                 // 0x00636000
	void InsertSmoothnessConstraint(int a, int b, int c, int smoothness);   // 0x00636030
	bool GetCrossSections(cSC4NetworkCell *cell, int type, int edge, int *middle, int *left, int *right, bool *along);   // 0x00636360
	void InsertConstraints(int cell);
};

extern int DAT_00aa8a50[];   // x step of each edge
extern int DAT_00aa8a60[];   // z step of each edge

#pragma code_seg(".text$00636360")
bool cSC4NetworkTool::GetCrossSections(cSC4NetworkCell *cell, int type, int edge, int *middle, int *left, int *right, bool *along)
{
	sNetworkEdges *edges = &cell->mEdges[type];
	unsigned char connection = (unsigned char)(edges->mFlags >> (edge * 8)) & 3;
	if (!connection)
		return false;
	int kind = connection;
	int side = (kind + (edge + 1) * 2) & 3;
	*along = side & 1;
	unsigned base = cell->mZ * mRowStride + cell->mX;
	int offset = cell->mSecondLevel ? 100000 : 0;
	middle[0] = offset + base + mVertexA[side];
	middle[1] = offset + base + mVertexB[side];
	unsigned x = DAT_00aa8a50[edge] + cell->mX;
	unsigned z = DAT_00aa8a60[edge] + cell->mZ;
	unsigned next = mRowStride * z + x;
	right[0] = mVertexA[side] + next;
	right[1] = mVertexB[side] + next;
	if (x < mCellCountX && z < mCellCountZ)
	{
		cSC4NetworkCell *neighbour = GetCellInfo((z << 16) + x);
		if (neighbour && neighbour->mSecondLevel)
		{
			right[0] += 100000;
			right[1] += 100000;
		}
	}
	if (!FUN_00636070(x, z))
	{
		bool first = cell->HasCorner(right[0]);
		bool second = cell->HasCorner(right[1]);
		if (first)
		{
			if (!second)
				right[1] = right[0];
		}
		else if (second)
			right[0] = right[1];
		else
		{
			right[1] = -1;
			right[0] = -1;
		}
	}
	int opposite;
	switch (kind)
	{
	case 3:
		opposite = edge + 3;
		break;
	case 2:
		opposite = edge + 2;
		break;
	case 1:
		opposite = edge + 1;
		break;
	}
	opposite &= 3;
	x = DAT_00aa8a50[opposite] + cell->mX;
	z = DAT_00aa8a60[opposite] + cell->mZ;
	next = mRowStride * z + x;
	left[0] = mVertexA[side] + next;
	left[1] = mVertexB[side] + next;
	if (edges->FUN_00620de0(opposite) && x < mCellCountX && z < mCellCountZ && FUN_00636070(x, z))
	{
		cSC4NetworkCell *neighbour = GetCellInfo((z << 16) + x);
		if (neighbour && neighbour->mSecondLevel)
		{
			left[0] += 100000;
			left[1] += 100000;
		}
		return true;
	}
	left[0] += offset;
	left[1] += offset;
	bool first = cell->HasCorner(left[0]);
	bool second = cell->HasCorner(left[1]);
	if (first)
	{
		if (!second)
			left[1] = left[0];
	}
	else if (second)
		left[0] = left[1];
	else
	{
		left[1] = -1;
		left[0] = -1;
	}
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$00636000")
void cSC4NetworkTool::InsertEqualityConstraint(int a, int b)
{
	if (a != b && a >= 0 && b >= 0)
		mSatisfier.InsertEqualityConstraint(a, b);
}
#pragma code_seg(".text$00636690")
void cSC4NetworkTool::InsertConstraints(int cellIndex)
{
	cSC4NetworkCell *cell = GetCellInfo(cellIndex);
	if (!cell || cell->mField52 || cell->mField53)
		return;
	int offset = cell->mSecondLevel ? 100000 : 0;
	unsigned networks = cell->mNetworks;
	int type = FUN_00623ec0(networks);
	unsigned connections = cell->mConnections;
	sNetworkInfo *info = &DAT_00b452c8[type];
	bool crossing = false;
	if (networks & (networks - 1))
		crossing = true;
	bool flat = false;
	int edges = ((connections & 0x3000000) != 0) + ((connections & 0x300) != 0) + ((connections & 0x30000) != 0) + ((connections & 3) != 0);
	if ((edges < 1 || edges > 2) && (crossing || (connections != 0x3010301 && connections != 0x1030103)))
		flat = true;
	if ((info->mFieldF0 != info->mFieldF4 && (connections & 0xf8f8f8f8) && edges == 2) || flat)
	{
		InsertEqualityConstraint(cell->mCorner[0] + offset, cell->mCorner[1] + offset);
		InsertEqualityConstraint(cell->mCorner[1] + offset, cell->mCorner[2] + offset);
		InsertEqualityConstraint(cell->mCorner[2] + offset, cell->mCorner[3] + offset);
		return;
	}
	for (int edge = 0; edge < 4; edge++)
	{
		int middle[2], left[2], right[2];
		bool along;
		if (GetCrossSections(cell, type, edge, middle, left, right, &along))
		{
			int slope = along ? info->mSlopeAlong : info->mSlope;
			int smoothness = along ? info->mSmoothnessAlong : info->mSmoothness;
			int m = middle[0];
			InsertEqualityConstraint(m, middle[1]);
			int l = left[0];
			InsertEqualityConstraint(l, left[1]);
			int r = right[0];
			InsertEqualityConstraint(r, right[1]);
			if (l >= 0 && m >= 0 && l != m)
				mSatisfier.InsertSlopeConstraint(l, m, slope);
			if (m >= 0 && r >= 0 && m != r)
				mSatisfier.InsertSlopeConstraint(m, r, slope);
			InsertSmoothnessConstraint(l, m, r, smoothness);
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00636690
// needs-merge-with: src/game/cSC4NetworkTool/SUB12171605_00636360_MU.cpp src/game/std/GM77_00636000_M.cpp
