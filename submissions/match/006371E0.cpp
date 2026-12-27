// Puts the cells of the placed network pieces (intersections) into the list of solved cells.
// The function name and the names tTileInfo, baseTile, tileCodes and flipped are inferred.
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct tCellPoint { int x, z; };

struct tNetworkCellInfo
{
	int x, z;
	uint32_t networkFlags;       // +0x08
	char pad_0x0c[0x52 - 0x0c];
	bool field_0x52;
};

struct tTileInfo
{
	uint32_t pieceId;
	uint8_t rotation;            // +0x04
	bool flipped;                // +0x05
};

struct cSC4NetworkPieceInfo
{
	tTileInfo *GetTile(int x, int z);

	uint32_t field_0x00;
	tTileInfo *baseTile;                          // +0x04
	char pad_0x08[0x18 - 0x08];
	int originX, originZ;                         // +0x18
	char pad_0x20[0x4c - 0x20];
	std::vector<tCellPoint> cells;                // +0x4c
	char pad_0x58[0xb8 - 0x58];
	std::vector<uint8_t> tileCodes;               // +0xb8
	uint32_t width;                               // +0xc4
	char pad_0xc8[0xd0 - 0xc8];
	std::hash_map<uint8_t, tTileInfo> tiles;      // +0xd0
	uint32_t networkFlags;                        // +0xe4
};

// 0x00624F00; compiled alone, this body gives the bytes of the game's copy.
inline tTileInfo *cSC4NetworkPieceInfo::GetTile(int x, int z)
{
	uint32_t column = x - originX;
	if (column < width)
	{
		uint32_t index = (z - originZ) * width + column;
		if (index < tileCodes.size())
		{
			std::hash_map<uint8_t, tTileInfo>::iterator it = tiles.find(tileCodes[index]);
			if (it != tiles.end())
				return &(*it).second;
		}
	}
	return 0;
}

extern std::hash_map<uint32_t, cSC4NetworkPieceInfo> gPieceInfo;   // 0x00B452B0

// 0x00625380; compiled alone, this body gives the bytes of the game's copy.
inline cSC4NetworkPieceInfo *GetPieceInfo(uint32_t pieceId)
{
	std::hash_map<uint32_t, cSC4NetworkPieceInfo>::iterator it;
	it = gPieceInfo.find(pieceId);
	if (it == gPieceInfo.end())
		return 0;
	return &(*it).second;
}

struct tPlacedPiece
{
	uint32_t pieceId;
	tCellPoint cell;                              // +0x04
	int field_0x0c, field_0x10, field_0x14;
	bool field_0x18;
	std::vector<int> values;                      // +0x1c
};

struct tSolvedCell
{
	uint32_t pieceId;
	uint8_t rotation;
	uint32_t cellKey;
};

class cSC4NetworkTool
{
public:
	void PlacePieces();
	tNetworkCellInfo *GetCellInfo(int cellKey);                          // 0x633220
	tNetworkCellInfo *CreatePlaceholderCellInfo(int x, int z, int networkType);     // 0x632EF0

	char pad_0x00[0x98];
	std::vector<tSolvedCell> solvedCells;         // +0x98
	char pad_0xa4[0xcc - 0xa4];
	std::vector<tPlacedPiece> pieces;             // +0xcc
	char pad_0xd8[0x35c - 0xd8];
	int defaultNetworkType;                       // +0x35c
};

#pragma code_seg(".text$006371E0")
void cSC4NetworkTool::PlacePieces()
{
	for (std::vector<tPlacedPiece>::iterator piece = pieces.begin(), end = pieces.end(); piece != end; ++piece)
	{
		cSC4NetworkPieceInfo *info = GetPieceInfo(piece->pieceId);
		if (info)
		{
			const tCellPoint &origin = piece->cell;
			uint32_t key = (origin.z << 16) + origin.x;
			GetCellInfo(key);
			tTileInfo *baseTile = info->baseTile;
			for (std::vector<tCellPoint>::iterator it = info->cells.begin(), last = info->cells.end(); it != last; ++it)
			{
				tNetworkCellInfo *cell = CreatePlaceholderCellInfo(origin.x + it->x, origin.z + it->z, defaultNetworkType);
				cell->field_0x52 = true;
				if (info->GetTile(it->x, it->z)->flipped)
					cell->networkFlags = info->networkFlags;
				tSolvedCell solved;
				solved.pieceId = 0;
				solved.cellKey = (cell->z << 16) + cell->x;
				solved.rotation = baseTile->rotation + (baseTile->flipped ? 0x80 : 0);
				solvedCells.push_back(solved);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
