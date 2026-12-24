
#include <hash_map>
#include <vector>
typedef unsigned char uint8_t;

struct cCell
{
	int x, z;
};
struct cNetworkTileInfo;
struct cIntersectionPiece
{
	int id;              // 0x00
	uint8_t rotation;    // 0x04
};

// (names from the matched reader of the rules, 0x006416B0; members seen here only)
class IntersectionRule
{
public:
	IntersectionRule();
	IntersectionRule(const IntersectionRule &src);
	~IntersectionRule();
	cIntersectionPiece *GetPiece(int x, int z);   // 0x00624F00

	char pad_0x00[0x4c];
	std::vector<cCell> cells;                     // 0x4c
	char pad_0x58[0xc8 - 0x58];
	int firstPieceID;                             // 0xc8
	int firstModelID;                             // 0xcc, 0 = none
	char pad_0xd0[0xfc - 0xd0];
};

extern std::hash_map<unsigned long, IntersectionRule> gIntersectionRules;   // 0x00B452B0

class cSC4NetworkTool
{
public:
	void PlaceIntersection(int x, int z, unsigned long ruleID, int orientation, bool preview, int flags);

private:
	cNetworkTileInfo *GetTileInfo(unsigned int packedCell);   // 0x00633220
	void PlacePiece(cNetworkTileInfo *tile, int orientation, int flags, int pieceID, int rotation, int x, int z, int modelID);   // 0x006276D0

	char pad_0x00[0x50];
	bool isPreview;                               // 0x50
};

#pragma code_seg(".text$0062C3A0")
void cSC4NetworkTool::PlaceIntersection(int x, int z, unsigned long ruleID, int orientation, bool preview, int flags)
{
	IntersectionRule &rule = gIntersectionRules[ruleID];
	bool wasPreview = isPreview;
	isPreview = preview;
	if (preview)
	{
		for (std::vector<cCell>::iterator it = rule.cells.begin(), end = rule.cells.end(); it != end; ++it)
		{
			int cellX = it->x + x;
			int cellZ = it->z + z;
			cNetworkTileInfo *tile = GetTileInfo((cellZ << 16) + cellX);
			if (tile)
			{
				cIntersectionPiece *piece = rule.GetPiece(cellX - x, cellZ - z);
				if (piece)
					PlacePiece(tile, orientation, flags, rule.firstPieceID + piece->id, piece->rotation, x, z,
					           rule.firstModelID ? piece->id + rule.firstModelID : 0);
			}
		}
	}
	isPreview = wasPreview;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
