// cSC4PathFinder::WasTripReversible: walks the path back from its last node and tests whether every step could
// also be made in the other direction.
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct cPathNode
{
	char pad_0x00[4];
	cPathNode *previous;
	char pad_0x08[0xa];
	uint8_t entrySide;	// +0x12
	uint8_t type;		// +0x13
	short x;
	short z;
};

struct cTrafficCell
{
	// Expanded accessors: the binary zero-extends the entry side to pass it on and compares the four bits as a byte.
	bool HasConnection(uint8_t type, uint8_t from, int to) const { return (connections[type] & (1 << (from + to * 4))) != 0; }
	uint8_t GetTransfers(uint8_t type, uint8_t side) const { return (transfers[type] >> (side * 4)) & 0xf; }

	uint16_t connections[9];
	uint16_t transfers[13];	// +0x12, four bits per side
	uint8_t flags;			// +0x2c
	char pad_0x2d;
};

class cTrafficMap
{
public:
	const cTrafficCell &Cell(int x, int z) const { return cells[(x << 8) | z]; }
	char pad_0x00[0x58];
	cTrafficCell *cells;
};

// Side through which the step leaves; expanded in the binary, which widens its uint8_t result (xor al,al; movzx edx,al).
inline uint8_t GetDirection(int fromX, int fromZ, int toX, int toZ)
{
	if (fromX < toX)
		return 0;
	if (fromX > toX)
		return 2;
	return fromZ >= toZ ? 3 : 1;
}

class cSC4PathFinder
{
public:
	bool WasTripReversible();
private:
	bool IsInCity(int x, int z) const { return (uint32_t)x < mCellCountX && (uint32_t)z < mCellCountZ; }

	char pad_0x00[0xc];
	cTrafficMap *mMap;
	cPathNode *mLastNode;
	char pad_0x14[0xa4];
	uint32_t mCellCountX;	// +0xb8
	uint32_t mCellCountZ;
};

#pragma code_seg(".text$006D61E0")
bool cSC4PathFinder::WasTripReversible()
{
	cPathNode *node = mLastNode;
	if (!node)
		return true;
	int lastType = node->type;
	int lastDirection = -1;
	while (node->previous)
	{
		uint8_t type = node->type;
		cPathNode *previous = node->previous;
		int x = node->x;
		int z = node->z;
		int previousX = previous->x;
		int previousZ = previous->z;
		if (IsInCity(x, z) && IsInCity(previousX, previousZ) && (x != previousX || z != previousZ)
			&& (!(mMap->Cell(x, z).flags & 2) || !(mMap->Cell(previousX, previousZ).flags & 2)))
		{
			const cTrafficCell &cell = mMap->Cell(x, z);
			if (lastDirection != -1)
			{
				if (lastType != type)
				{
					if (cell.GetTransfers(type, lastDirection) == 0xf)
						return false;
				}
				else if (previous->type == type)
				{
					if (!cell.HasConnection(type, node->entrySide, lastDirection))
						return false;
				}
			}
			lastDirection = GetDirection(x, z, previousX, previousZ);
		}
		else
			lastDirection = -1;
		lastType = type;
		node = previous;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006D61E0
