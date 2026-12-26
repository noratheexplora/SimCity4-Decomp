#include <algorithm>
#include <hash_set>
#include <map>
#include <vector>
#include "gzcom.h"

struct cISC4NetworkOccupant
{
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
	SLOTS4(slot0) SLOTS4(slot1) SLOTS4(slot2) SLOTS4(slot3) SLOTS4(slot4)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t PieceId();        // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint8_t GetRotationAndFlip();        // +0x68
};
struct tCellInfo
{
	char pad_0x00[0x0C];
	cISC4NetworkOccupant *occupant;       // +0x0C
	char pad_0x10[0x53 - 0x10];
	bool field_0x53;
	char pad_0x54[2];
	bool raised;                          // +0x56
	char pad_0x57[0xB8 - 0x57];
	int32_t solvedIndex;                  // +0xB8, below 0: not in the solved cells
};
class cNetworkWorldCache
{
public:
	tCellInfo *GetCell(uint32_t cellKey);   // 0x00647A20
	char pad_0x00[0x68];
};
struct tSolvedCell
{
	uint32_t pieceId;
	uint8_t rotation;
	unsigned long cellKey;                // z << 16 | x; its address goes to hash_set<unsigned long>::insert
};
struct tPiece
{
	uint32_t id;
	uint8_t rotation;                     // bits 0-1 quarter turns, bit 7 mirrored
};
struct tOverrideRule
{
	tPiece from[2];                       // the piece of the cell (its id is the key) and the piece of the neighbour
	tPiece to[2];                         // to[0].id 0: the pair is not allowed
};
typedef std::multimap<uint32_t, tOverrideRule> tOverrideRules;
typedef std::pair<tOverrideRules::iterator, tOverrideRules::iterator> tRuleRange;
extern tOverrideRules gOverrideRules_00B466D0;

extern const int32_t kEdgeStepX_00AA89F8[4];
extern const int32_t kEdgeStepZ_00AA8A08[4];

class cSC4NetworkTool
{
public:
	bool ApplyOverrideRules(std::vector<tSolvedCell> &cells, bool dropBlockedCells);

private:
	enum { kNoRule, kReplaced, kBlocked };
	int32_t ApplyRules(const tRuleRange &rules, tSolvedCell &cell, tSolvedCell &neighbor, int32_t edge);   // 0x006337E0

	char pad_0x00[0x1C];
	cNetworkWorldCache mCells;            // +0x1C
	std::hash_set<unsigned long> mBlockedCells;   // +0x84
};

// Turns an orientation; a mirrored one turns the other way.
inline uint8_t TurnRotation(uint8_t rotation, uint8_t turns)
{
	return ((rotation & 0x80) ? rotation - turns + 8 : turns + rotation) & 0x83;
}
// Applies the first override rule in the range that fits the two neighbouring pieces, seen from this edge.
// (not byte-verified here; 0x006337E0, the function just ahead of the caller in the binary)
inline int32_t cSC4NetworkTool::ApplyRules(const tRuleRange &rules, tSolvedCell &cell, tSolvedCell &neighbor, int32_t edge)
{
	uint8_t turns = static_cast<uint8_t>(edge + 2);
	uint8_t cellRotation = cell.rotation;
	uint8_t neighborRotation = neighbor.rotation;
	cellRotation = TurnRotation(cellRotation, 8 - turns);
	neighborRotation = TurnRotation(neighborRotation, 8 - turns);
	for (tOverrideRules::iterator it = rules.first; it != rules.second; ++it)
	{
		const tOverrideRule &rule = it->second;
		if (neighbor.pieceId == rule.from[1].id)
		{
			bool mirrored = false;
			uint8_t cellTurned = cellRotation;
			uint8_t neighborTurned = neighborRotation;
			if ((rule.from[0].rotation ^ cellRotation) & 0x80)
			{
				mirrored = true;
				cellTurned ^= 0x82;
				neighborTurned ^= 0x82;
			}
			if (cellTurned == rule.from[0].rotation && (neighbor.pieceId == 0 || neighborTurned == rule.from[1].rotation))
			{
				if (rule.to[0].id == 0)
					return kBlocked;
				cell.pieceId = rule.to[0].id;
				neighbor.pieceId = rule.to[1].id;
				cell.rotation = rule.to[0].rotation;
				neighbor.rotation = rule.to[1].rotation;
				if (mirrored)
				{
					cell.rotation ^= 0x82;
					neighbor.rotation ^= 0x82;
				}
				cell.rotation = TurnRotation(cell.rotation, turns);
				neighbor.rotation = TurnRotation(neighbor.rotation, turns);
				return kReplaced;
			}
		}
	}
	return kNoRule;
}
#pragma code_seg(".text$00634D70")
// Replaces the pieces of neighbouring cells by the override rules until nothing changes.
bool cSC4NetworkTool::ApplyOverrideRules(std::vector<tSolvedCell> &cells, bool dropBlockedCells)
{
	if (gOverrideRules_00B466D0.empty())
		return true;
	int32_t replacementsLeft = std::max(100, static_cast<int>(cells.size() * 8));
	bool changed;
	do
	{
		changed = false;
		for (std::vector<tSolvedCell>::iterator cell = cells.begin(); cell != cells.end(); ++cell)
		{
			int32_t replacements = 0;
nextRound:
			tRuleRange rules = gOverrideRules_00B466D0.equal_range(cell->pieceId);
			uint32_t x = cell->cellKey & 0xFFFF;
			uint32_t z = cell->cellKey >> 16;
			if (replacements > 100)
				continue;
			for (int32_t edge = 0; edge < 4; edge++)
			{
				uint32_t neighborKey = ((kEdgeStepZ_00AA8A08[edge] + z) << 16) + kEdgeStepX_00AA89F8[edge] + x;
				bool isCopy = false;
				tCellInfo *info = mCells.GetCell(neighborKey);
				if (info)
				{
					tSolvedCell copy;
					tSolvedCell *neighbor = 0;
					if (info->solvedIndex >= 0)
						neighbor = &cells[info->solvedIndex];
					else if (info->occupant)
					{
						neighbor = &copy;
						copy.cellKey = neighborKey;
						copy.pieceId = info->occupant->PieceId();
						copy.rotation = info->occupant->GetRotationAndFlip();
						isCopy = true;
					}
					if (neighbor && (info->field_0x53 || info->raised))
					{
						if (!isCopy)
						{
							copy = *neighbor;
							neighbor = &copy;
						}
						copy.pieceId = 0;
						isCopy = true;
					}
					if (neighbor)
					{
						int32_t result = ApplyRules(rules, *cell, *neighbor, edge);
						bool reversed = false;
						for (;;)
						{
							if (result == kBlocked)
							{
								if (!dropBlockedCells)
									return false;
								mBlockedCells.insert(cell->cellKey);
								for (std::vector<tSolvedCell>::iterator later = cell + 1, end = cells.end(); later != end; ++later)
								{
									tCellInfo *laterInfo = mCells.GetCell(later->cellKey);
									if (laterInfo)
										--laterInfo->solvedIndex;
								}
								cells.erase(cell);
								changed = true;
								goto endOfPass;
							}
							if (result == kReplaced)
							{
								if (--replacementsLeft < 0)
									return false;
								changed = true;
								if (isCopy)
								{
									int32_t index = cell - cells.begin();
									info->solvedIndex = cells.size();
									cells.push_back(*neighbor);
									cell = cells.begin() + index;
								}
								++replacements;
								goto nextRound;
							}
							if (reversed || !isCopy)
								break;
							// the neighbour is not in the list, so its own rules are tried from here
							result = ApplyRules(gOverrideRules_00B466D0.equal_range(neighbor->pieceId), *neighbor, *cell, (edge - 2) & 3);
							reversed = true;
						}
					}
				}
			}
		}
endOfPass:;
	} while (changed);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
