#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cSC4Point { int x, y; };
struct sCellRange { uint32_t first, last; int field_0x08; };       // a stretch of the dragged cells
struct sNetworkTypeInfo                                            // 0x114 bytes each, table at 0xB452C8
{
	char pad_0x00[0x1c];
	int width;                                                 // +0x1c
	int length;                                                // +0x20
	char pad_0x24[0xd8];
	uint32_t crossableNetworks;                                // +0xfc
	char pad_0x100[0x14];
};
class cSC4TileEdges { public: uint8_t GetEdgeCondition(int side); uint32_t edges; };   // 0x00620DE0
class cSC4NetworkTileInfo
{
public:
	char pad_0x00[8];
	uint32_t networkFlags;                                     // +0x08
	char pad_0x0c[0xc];
	cSC4TileEdges networkEdges[13];                            // +0x18
	cSC4TileEdges combinedEdges;                               // +0x4c
};
struct sNeighborConnection
{
	int cell;                                                  // z << 16 | x
	uint32_t edgeMask;
	int outsideX, outsideZ;
	int connectionType;
	bool isSecondary;
};
class cNeighborConnectionList { public: void PushBack(const sNeighborConnection &connection); void *first, *last, *endOfStorage; };   // 0x00627100
class cISC4RegionalCity
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int CheckConnection(int connectionType, int x, int z);   // +0x2c
	virtual int GetNeighborCity(int x, int z);                 // +0x30
};
class cISC4Simulator { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual bool IsLeftHandTraffic(); };   // +0x64
class cISC4View { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual cISC4Simulator *GetOptions(int); };   // +0x98
class cSC4ViewPtr                                                  // lock holder
{
public:
	cSC4ViewPtr();                                             // 0x00610800
	~cSC4ViewPtr();                                            // 0x00610830
	operator cISC4View *() const { return object; }
	cISC4View *object;
};
extern cISC4RegionalCity *gRegionalCity;                           // 0xB43D8C
extern sNetworkTypeInfo gNetworkTypes[];                           // 0xB452C8
extern const int kSideOffsetX[4];                                  // 0xAA8390
extern const int kSideOffsetZ[4];                                  // 0xAA83A0
extern const uint32_t kNetworkFlags[13];                           // 0xAA835C
extern const int kNetworkRank[13];                                 // 0xAA83B0
extern const int kNeighborConnectionTypes[13];                     // 0xAA84C4

class cSC4NetworkTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void SnapEndPoints(cSC4Point &from, cSC4Point &to, int flags, int networkType);   // +0x48
	char pad_0x04[0x50];
	std::vector<sCellRange> ranges;                            // +0x54
	std::vector<cSC4Point> cells;                              // +0x60
	char pad_0x6c[4];
	int field_0x70, field_0x74, field_0x78;
	int direction;                                             // +0x7c, in eighths
	int previousDirection;                                     // +0x80
	char pad_0x84[0x7c];
	cNeighborConnectionList newConnections;                    // +0x100
	cNeighborConnectionList allConnections;                    // +0x10c
	std::vector<cSC4Point> dragPoints;                         // +0x118
	char pad_0x124[0x11c];
	uint32_t cityWidth, cityDepth;                             // +0x240
	char pad_0x248[0x114];
	int networkType;                                           // +0x35c
	cSC4NetworkTileInfo *GetTileInfo(int cell);                // 0x00633220
	bool AttemptNeighborConnections(int flags, int type);
};
#pragma code_seg(".text$00628BD0")
bool cSC4NetworkTool::AttemptNeighborConnections(int flags, int type)
{
	const sNetworkTypeInfo &info = gNetworkTypes[type];
	int width = info.width;
	int length = info.length;
	int lastPoint = dragPoints.size();
	lastPoint -= 2;
	cSC4Point *lastPoints = &dragPoints[lastPoint];
	cSC4Point from = lastPoints[0];
	cSC4Point to = lastPoints[1];
	cISC4RegionalCity *region = gRegionalCity;
	SnapEndPoints(from, to, flags, type);
	if (from.x != to.x || from.y != to.y)
	{
		int side = direction >> 1;
		int x, z;
		uint32_t edgeMask;
		int shift;
		if (field_0x74 >= field_0x70)
		{
			x = kSideOffsetX[side] + to.x;
			z = kSideOffsetZ[side] + to.y;
			if (x < cityWidth && z < cityDepth)
				return false;
			shift = side * 8;
			edgeMask = 2 << shift;
			if (width > 1)
			{
				if (side & 1)
				{
					const cSC4Point &lastCell = cells[ranges.back().last];
					int firstCity = region->GetNeighborCity(cells[ranges.back().first].x, z);
					int lastCity = region->GetNeighborCity(lastCell.x, z);
					if (firstCity != lastCity)
						return false;
				}
				else
				{
					const cSC4Point &lastCell = cells[ranges.back().last];
					int firstCity = region->GetNeighborCity(x, cells[ranges.back().first].y);
					int lastCity = region->GetNeighborCity(x, lastCell.y);
					if (firstCity != lastCity)
						return false;
				}
			}
		}
		else
		{
			if (length != 1)
				return false;
			if (ranges.back().last - ranges.back().first + 1 <= 1)
				side = (previousDirection - direction + side) & 3;
			x = kSideOffsetX[side] + to.x;
			z = kSideOffsetZ[side] + to.y;
			if (x < cityWidth && z < cityDepth)
				return false;
			int turn = previousDirection - side * 2;
			int edge = (turn < 0 || turn > 4) ? 1 : 3;
			shift = side * 8;
			edgeMask = edge << shift;
			if (width > 1)
			{
				const cSC4Point &lastCell = cells[ranges.back().last];
				int firstCity = region->GetNeighborCity(cells[ranges.back().first].x, z);
				int lastCity = region->GetNeighborCity(lastCell.x, z);
				if (firstCity != lastCity)
					return false;
			}
		}

		uint32_t diagonalMask = edgeMask & 0x1010101;
		if (!diagonalMask || length <= 1)
		{
			int connectionType = kNeighborConnectionTypes[networkType];
			cISC4RegionalCity *regionalCity = gRegionalCity;
			if (regionalCity && connectionType)
			{
				bool isSecondary = false;
				if (connectionType == 3 || connectionType == 12 || connectionType == 8)
				{
					cISC4View *view = cSC4ViewPtr();
					isSecondary = x == cityWidth || z == -1;
					if (!view->GetOptions(0)->IsLeftHandTraffic())
						isSecondary = !isSecondary;
				}

				for (uint32_t i = ranges.back().first; i <= ranges.back().last; ++i)
				{
					const cSC4Point &cell = cells[i];
					cSC4NetworkTileInfo *tile = GetTileInfo((cell.y << 16) + cell.x);
					if (tile)
					{
						if (!(tile->networkFlags & kNetworkFlags[networkType]))
							return false;
						if (tile->combinedEdges.GetEdgeCondition(side))
						{
							uint8_t wanted = edgeMask >> shift;
							for (int network = 0; network < 13; ++network)
							{
								uint32_t present = tile->networkEdges[network].GetEdgeCondition(side);
								if (present)
								{
									if (present != wanted)
										return false;
									if (network != networkType && kNetworkRank[networkType] < kNetworkRank[network]
										&& !(gNetworkTypes[networkType].crossableNetworks & (1 << network)))
										return false;
								}
							}
						}
					}
					if (x == -1 || x == cityWidth)
					{
						if (regionalCity->CheckConnection(connectionType, x, cells[i].y))
							return false;
					}
					else if (z == -1 || z == cityDepth)
					{
						if (regionalCity->CheckConnection(connectionType, cells[i].x, z))
							return false;
					}
				}

				sNeighborConnection connection;
				if (!diagonalMask)
				{
					int first = ranges.back().first;
					int last = ranges.back().last;
					for (int i = first; i <= last; ++i)
					{
						int outsideX = x;
						int outsideZ = z;
						if (x == -1 || x == cityWidth)
							outsideZ = cells[i].y;
						else if (z == -1 || z == cityDepth)
							outsideX = cells[i].x;
						connection.cell = (cells[i].y << 16) + cells[i].x;
						connection.edgeMask = edgeMask;
						connection.outsideX = outsideX;
						connection.outsideZ = outsideZ;
						connection.connectionType = connectionType;
						connection.isSecondary = i == first ? isSecondary : !isSecondary;
						newConnections.PushBack(connection);
						allConnections.PushBack(connection);
					}
					return true;
				}
				if (length != 1)
					return false;
				int cellX = x < 0 ? 0 : (x == cityWidth ? cityWidth - 1 : x);
				int cellZ = z < 0 ? 0 : (z == cityDepth ? cityDepth - 1 : z);
				connection.cell = (cellZ << 16) + cellX;
				connection.edgeMask = edgeMask;
				connection.outsideX = x;
				connection.outsideZ = z;
				connection.connectionType = connectionType;
				connection.isSecondary = false;
				newConnections.PushBack(connection);
				allConnections.PushBack(connection);
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the network loop of the recorded draft overwrites the side with each GetEdgeCondition result and passes that to the next call; the original passes the same side every time
// improves: 00628BD0
