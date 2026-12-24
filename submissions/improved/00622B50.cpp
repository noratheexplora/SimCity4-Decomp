// cSC4TileEvaluator: expands every rule of a map into its distinct rotated and mirrored forms.
#include <map>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
extern uint8_t DAT_00aa8328[];

// The three Rotate members below were visible to the original compiler: it loads several fields of the local "rotated"
// before the first store into the vector although their address was passed on. Their bodies are written from their own
// code (0x621380 as in its own match, 0x621680 and 0x621180 as in the integrated files).
// codegen-only: __declspec(noinline) on them, the original calls all three.
struct sEdgeFlags
{
	uint32_t value;   // one byte per edge
	sEdgeFlags() : value(0) {}
	sEdgeFlags(const sEdgeFlags &o) : value(o.value) {}
	uint8_t Get(int edge) const { return (uint8_t)(value >> (edge * 8)); }
	void Set(int edge, uint8_t flags)
	{
		int shift = (edge % 4) * 8;
		value &= ~(0xffu << shift);
		value |= (uint32_t)flags << shift;
	}
	__declspec(noinline) void Rotate(int rotation, sEdgeFlags *out) const   // 0x00621380
	{
		out->value = 0;
		for (int edge = 0; edge < 4; ++edge)
			out->Set(rotation + edge, Get(edge));
	}
};
struct sPieceIndex
{
	uint8_t value;
	sPieceIndex() : value(0) {}
	sPieceIndex(const sPieceIndex &o) : value(o.value) {}
};
struct sNetworkTile
{
	sPieceIndex piece;
	sEdgeFlags edges, mask;
	// by value: 0x6214A0 loads both fields of the wanted tile before the first compare; the mask is not compared
	bool operator==(sNetworkTile other) const { return piece.value == other.piece.value && other.edges.value == edges.value; }
	__declspec(noinline) void Rotate(int rotation, sNetworkTile *out) const   // 0x00621680
	{
		int rotated;
		uint8_t index = piece.value;
		if (index == 0) rotated = 0;
		else if (index < 9) rotated = (index + rotation * 2 - 1) % 8 + 1;
		else if (index < 0x19) rotated = (index + rotation * 4 - 9) % 16 + 9;
		else rotated = index;
		out->piece.value = (uint8_t)rotated;
		edges.Rotate(rotation, &out->edges);
		mask.Rotate(rotation, &out->mask);
	}
};
struct sTileInstance
{
	int id;
	uint8_t piece, orientation;
	sTileInstance() : id(0), piece(0), orientation(0) {}
	// piece before id, the order of the copies in the integrated insert overflow 0x621B40 of this element
	sTileInstance(const sTileInstance &o)
	{
		piece = o.piece;
		id = o.id;
		orientation = o.orientation;
	}
	__declspec(noinline) void Rotate(int rotation, sTileInstance *out) const   // 0x00621180
	{
		int rotated;
		if (piece == 0) rotated = 0;
		else if (piece < 9) rotated = (piece - 1 + rotation * 2) % 8 + 1;
		else if (piece < 0x19) rotated = (piece - 9 + rotation * 4) % 16 + 9;
		else rotated = piece;
		out->piece = (uint8_t)rotated;
		out->id = id;
		uint8_t low = orientation & 0x7f;
		uint8_t mirrored = orientation & 0x80;
		if (mirrored == 0)
			low = (uint8_t)((low + rotation) % 4);
		else
			low = DAT_00aa8328[low * 4 + rotation];
		out->orientation = mirrored | low;
	}
};
typedef std::vector<sNetworkTile> NetworkTiles;
inline bool Contains(const NetworkTiles &tiles, const sNetworkTile &wanted)
{
	for (NetworkTiles::const_iterator it = tiles.begin(); it != tiles.end(); ++it)
		if (*it == wanted)
			return true;
	return false;
}
struct cSC4TileInfoSet
{
	sEdgeFlags edges;                         // +0x00
	std::vector<sNetworkTile> networkTiles;   // +0x04
	std::vector<sTileInstance> tiles;         // +0x10
	void Mirror(cSC4TileInfoSet *out) const;                  // 0x00621DF0
	void Rotate(int rotation, cSC4TileInfoSet *out) const;    // 0x00621F30
	bool IsSameAs(const cSC4TileInfoSet *other) const;        // 0x006214A0
};
struct cSC4TileRule : public cSC4TileInfoSet
{
	uint32_t orientations;                    // +0x1c, one bit for each rotation, +4 when mirrored
};
typedef std::multimap<uint32_t, cSC4TileRule> TileRuleMap;

// Visible in the original too (Rotate is not byte-verified here): the 1 stored in form.orientations is still known after the
// address of form went to these two and to the vector copies (mov [esp+0x90], ebp at 0x622EA3).
inline void cSC4TileInfoSet::Rotate(int rotation, cSC4TileInfoSet *out) const   // 0x00621F30
{
	edges.Rotate(rotation, &out->edges);
	std::vector<sNetworkTile>::const_iterator network = networkTiles.begin(), lastNetwork = networkTiles.end();
	for (; network != lastNetwork; ++network)
	{
		sNetworkTile rotated;
		network->Rotate(rotation, &rotated);
		out->networkTiles.push_back(rotated);
	}
	std::vector<sTileInstance>::const_iterator tile = tiles.begin(), lastTile = tiles.end();
	for (; tile != lastTile; ++tile)
	{
		sTileInstance rotated;
		tile->Rotate(rotation, &rotated);
		out->tiles.push_back(rotated);
	}
}
#pragma code_seg(".text$006214A0")
bool cSC4TileInfoSet::IsSameAs(const cSC4TileInfoSet *other) const   // 0x006214A0
{
	if (other->edges.value != edges.value)
		return false;
	for (std::vector<sNetworkTile>::const_iterator tile = networkTiles.begin(); tile != networkTiles.end(); ++tile)
		if (!Contains(other->networkTiles, *tile))
			return false;
	for (std::vector<sNetworkTile>::const_iterator tile = other->networkTiles.begin(); tile != other->networkTiles.end(); ++tile)
		if (!Contains(networkTiles, *tile))
			return false;
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$00622B50")
void __stdcall ExpandTileRules(TileRuleMap *expanded, const TileRuleMap *rules, int option)
{
	TileRuleMap::const_iterator last = rules->end();
	for (TileRuleMap::const_iterator it = rules->begin(); it != last; ++it)
	{
		cSC4TileRule forms[8];
		int count = 0;
		TileRuleMap expandedRule;
		for (int orientation = 0; orientation < 8; ++orientation)
		{
			const cSC4TileRule &rule = it->second;
			if (rule.orientations & (1 << orientation))
			{
				cSC4TileRule turned;
				cSC4TileRule &form = forms[count];
				if (orientation & 4)
					rule.Mirror(&turned);
				else
					turned = rule;
				turned.Rotate(orientation & 3, &form);
				int i;
				for (i = 0; i < count; ++i)
				{
					if (forms[i].IsSameAs(&form))
					{
						form = cSC4TileRule();
						break;
					}
				}
				if (i >= count)
				{
					++count;
					form.orientations = 1;
					expandedRule.insert(TileRuleMap::value_type(form.edges.value, form));
				}
			}
		}
		expanded->insert(expandedRule.begin(), expandedRule.end());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00622B50
// cleaner: real tile info classes of 00621F30; the callees Rotate and IsSameAs are visible, which replaces the invented second store entry.second.orientations = 1 and the named pair
