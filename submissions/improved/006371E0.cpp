// The rebuild pass of cSC4NetworkTool over its placed pieces (called names and field names inferred).
#include <vector>
#include <hash_map>

struct cSC4NetworkCellInfo
{
	int x;               // +0x00
	int z;               // +0x04
	unsigned int type;   // +0x08
	char pad_0x0C[0x46];
	bool occupied;       // +0x52
};

struct tTileOffset
{
	int x;
	int z;
};

struct tTileInfo
{
	int pad_0x00;
	unsigned char rotation;
	bool mirrored;
};

struct tNetworkPieceInfo
{
	const tTileInfo *GetTile(int x, int z) const
	{
		unsigned int column = x - originX;
		if (column < width)
		{
			unsigned int index = (z - originZ) * width + column;
			if (index < tiles.size())
			{
				std::hash_map<unsigned char, tTileInfo>::const_iterator it = flags.find(tiles[index]);
				if (it != flags.end())
					return &(*it).second;
			}
		}
		return 0;
	}

	int pad_0x00;                                          // +0x00
	const tTileInfo *model;                              // +0x04
	int pad_0x08[4];
	int originX;                                           // +0x18
	int originZ;                                           // +0x1C
	int pad_0x20[11];
	std::vector<tTileOffset> cells;                        // +0x4C
	int pad_0x58[24];
	std::vector<unsigned char> tiles;                      // +0xB8
	unsigned int width;                                    // +0xC4
	int pad_0xC8[2];
	std::hash_map<unsigned char, tTileInfo> flags;        // +0xD0
	unsigned int crossingType;                             // +0xE4
};

typedef std::hash_map<unsigned int, tNetworkPieceInfo> tPieceInfoMap;
extern tPieceInfoMap gPieceInfo;   // 0x00B452B0

struct tPlacedPiece
{
	unsigned int id;
	int x;
	int z;
	int pad_0x0C[7];
};

struct tPreviewTile
{
	tPreviewTile() : id(0) {}
	unsigned int id;
	unsigned char rotation;
	int cell;
};

class cSC4NetworkTool
{
public:
	void PlacePieces();
	void AddCell(int cell);
	cSC4NetworkCellInfo *GetPlaceholder(int x, int z, int type);

	char pad_0x00[0x98];
	std::vector<tPreviewTile> mPreviewTiles;   // +0x98
	char pad_0xA4[0x28];
	std::vector<tPlacedPiece> mPieces;         // +0xCC
	char pad_0xD8[0x35C - 0xD8];
	int mNetworkType;                          // +0x35C
};

#pragma code_seg(".text$006371E0")
void cSC4NetworkTool::PlacePieces()
{
	tPieceInfoMap::iterator found;
	for (std::vector<tPlacedPiece>::iterator piece = mPieces.begin(), end = mPieces.end(); piece != end; ++piece)
	{
		found = gPieceInfo.find(piece->id);
		const tNetworkPieceInfo *info = found != gPieceInfo.end() ? &(*found).second : 0;
		if (info)
		{
			AddCell((piece->z << 16) + piece->x);
			const tTileInfo *model = info->model;
			for (std::vector<tTileOffset>::const_iterator tile = info->cells.begin(), last = info->cells.end(); tile != last; ++tile)
			{
				cSC4NetworkCellInfo *cell = GetPlaceholder(piece->x + tile->x, piece->z + tile->z, mNetworkType);
				cell->occupied = true;
				if (info->GetTile(tile->x, tile->z)->mirrored)
					cell->type = info->crossingType;
				tPreviewTile preview;
				preview.cell = (cell->z << 16) + cell->x;
				preview.rotation = model->rotation + (model->mirrored ? 0x80 : 0);
				mPreviewTiles.push_back(preview);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006371E0
