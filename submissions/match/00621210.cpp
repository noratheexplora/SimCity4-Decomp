// Mirrors a tile info set: its edge flags, its network tiles and its tile instances, appended to another set.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern const char DAT_00b0b3c8[];          // piece index by group * 5 - offset
extern const signed char DAT_00b0b3d8[];   // offset of each piece in its group
extern const signed char DAT_00b0b3f4[];   // group of each piece

// Edges 0 and 2 change places, 1 and 3 stay.
inline int MirrorEdge(int edge)
{
	return edge & 1 ? edge : 2 - edge;
}

// Turns 1 and 3 change places; for turn 2 bits 4 and 5 do.
inline uint8_t MirrorFlags(uint8_t flags)
{
	uint8_t high = flags & 4;
	uint8_t turn = flags & 7;
	uint8_t minor = flags & 0xf8;
	if (turn == 1)
		turn = 3;
	else if (turn == 3)
		turn = 1;
	else if (turn == 2)
		minor = (minor & 8) | (((minor >> 1) & 0x10) | ((minor & 0x10) << 1));
	return minor | turn | high;
}

inline uint8_t MirrorPiece(uint8_t piece)
{
	return DAT_00b0b3c8[DAT_00b0b3f4[piece] * 5 - DAT_00b0b3d8[piece]];
}

struct sEdgeFlags
{
	uint32_t value;   // one byte per edge
	sEdgeFlags() : value(0) {}
	sEdgeFlags(const sEdgeFlags &o) : value(o.value) {}
	uint8_t Get(int edge) const { return (uint8_t)(value >> (edge * 8)); }
	void Set(int edge, uint8_t flags)
	{
		int shift = edge * 8;
		value &= ~(0xffu << shift);
		value |= (uint32_t)flags << shift;
	}
	void Mirror(sEdgeFlags *out) const;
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
	void Mirror(sNetworkTile *out) const
	{
		out->piece.value = MirrorPiece(piece.value);
		edges.Mirror(&out->edges);
		mask.Mirror(&out->mask);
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
	void Mirror(sTileInstance *out) const
	{
		out->piece = MirrorPiece(piece);
		out->id = id;
		out->orientation = orientation ^ 0x80;
	}
};

struct cSC4TileInfoSet
{
	sEdgeFlags edges;                         // +0x00
	std::vector<sNetworkTile> networkTiles;   // +0x04
	std::vector<sTileInstance> tiles;         // +0x10
	void Mirror(cSC4TileInfoSet *out) const;
};

#pragma code_seg(".text$00621210")
void sEdgeFlags::Mirror(sEdgeFlags *out) const
{
	out->value = 0;
	for (int edge = 0; edge < 4; ++edge)
	{
		uint8_t flags = MirrorFlags(Get(edge));
		out->Set(MirrorEdge(edge), flags);
	}
}
#pragma code_seg()

#pragma code_seg(".text$00621DF0")
void cSC4TileInfoSet::Mirror(cSC4TileInfoSet *out) const
{
	edges.Mirror(&out->edges);
	std::vector<sNetworkTile>::const_iterator network = networkTiles.begin(), lastNetwork = networkTiles.end();
	for (; network != lastNetwork; ++network)
	{
		sNetworkTile mirrored;
		network->Mirror(&mirrored);
		out->networkTiles.push_back(mirrored);
	}
	std::vector<sTileInstance>::const_iterator tile = tiles.begin(), lastTile = tiles.end();
	for (; tile != lastTile; ++tile)
	{
		sTileInstance mirrored;
		tile->Mirror(&mirrored);
		out->tiles.push_back(mirrored);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
