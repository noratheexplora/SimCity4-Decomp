// Rotates a whole tile info set: its edge flags, its network tiles and its tile instances, appended to another set.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
extern uint8_t DAT_00aa8328[];

// The three Rotate members below were visible to the original compiler: it loads several fields of the local "rotated"
// before the first store into the vector although their address was passed on. Their bodies are written from their own
// code (0x621380 not byte-verified; 0x621680 and 0x621180 as in the integrated files).
// codegen-only: __declspec(noinline) on them, the original calls all three.
struct sEdgeFlags
{
	uint32_t value;   // one byte per edge
	sEdgeFlags() : value(0) {}
	sEdgeFlags(const sEdgeFlags &o) : value(o.value) {}
	uint8_t Get(int edge) const { return (uint8_t)(value >> (edge * 8)); }
	void Set(int edge, uint8_t flags) { value = (value & ~(0xff << (edge * 8))) | (flags << (edge * 8)); }
	__declspec(noinline) void Rotate(int rotation, sEdgeFlags *out) const   // 0x00621380
	{
		out->value = 0;
		out->Set(rotation % 4, Get(0));
		out->Set((rotation + 1) % 4, Get(1));
		out->Set((rotation + 2) % 4, Get(2));
		out->Set((rotation + 3) % 4, Get(3));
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
struct cSC4TileInfoSet
{
	sEdgeFlags edges;                         // +0x00
	std::vector<sNetworkTile> networkTiles;   // +0x04
	std::vector<sTileInstance> tiles;         // +0x10
	void Rotate(int rotation, cSC4TileInfoSet *out);
};

#pragma code_seg(".text$00621F30")
void cSC4TileInfoSet::Rotate(int rotation, cSC4TileInfoSet *out)
{
	edges.Rotate(rotation, &out->edges);
	std::vector<sNetworkTile>::iterator network = networkTiles.begin(), lastNetwork = networkTiles.end();
	for (; network != lastNetwork; ++network)
	{
		sNetworkTile rotated;
		network->Rotate(rotation, &rotated);
		out->networkTiles.push_back(rotated);
	}
	std::vector<sTileInstance>::iterator tile = tiles.begin(), lastTile = tiles.end();
	for (; tile != lastTile; ++tile)
	{
		sTileInstance rotated;
		tile->Rotate(rotation, &rotated);
		out->tiles.push_back(rotated);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
