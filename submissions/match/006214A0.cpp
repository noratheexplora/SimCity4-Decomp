// Compares two tile info sets: same edge flags, and each set holds every network tile of the other.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct sEdgeFlags
{
	uint32_t value;   // one byte per edge
	sEdgeFlags() : value(0) {}
	sEdgeFlags(const sEdgeFlags &o) : value(o.value) {}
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
	// by value: both fields of the wanted tile are loaded before the first compare (0x6214D8); the mask is not compared
	bool operator==(sNetworkTile other) const { return piece.value == other.piece.value && other.edges.value == edges.value; }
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
// submitted: noratheexplora; model Claude Opus 5.6
