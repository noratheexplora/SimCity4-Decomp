// cSC4TrafficSimulator: rebuilds the network map (which sides of a cell are
// joined for each travel layer) of the cells around a changed area.
#include <algorithm>
#include <hash_map>
#include <hash_set>
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cISC4NetworkPieces
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual int IsConnected(int networkMask, int side, int otherSide, int unknown1, int unknown2);   // +0x10
};

class cISC4NetworkOccupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool HasFlag(uint32_t flag);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool HasNetwork(int network);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0();
	virtual cISC4NetworkPieces *GetPieces();   // +0xC4
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual bool HasPath(int networkMask, int side, int otherSide);   // +0xD4
};

class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);   // +0x00
	virtual uint32_t AddRef();   // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void GetPosition(float *position);   // +0x20
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void WorldToCell(float worldX, float worldZ, int *cellX, int *cellZ);   // +0x17C
};

typedef std::vector<std::vector<int> > tPieceIDGrid;

class cISC4NetworkLots
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual tPieceIDGrid *GetPieceIDs();   // +0x60
};

typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;

struct tCellPoint
{
	tCellPoint() {}
	tCellPoint(int newX, int newZ) : x(newX), z(newZ) {}
	int x;
	int z;
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual void GetOccupants(tOccupantList *occupants, const tCellPoint &minCell, const tCellPoint &maxCell, uint32_t type, int unknown);   // +0xA4
};

extern cISC4OccupantManager *gOccupantManager;      // 00B43D0C

#pragma pack(push, 2)
struct tCellLinks                                   // 0x2e bytes
{
	uint16_t paths[9];                              // per layer: bit (side + 4 * other side)
	uint16_t transfers[9];                          // per layer: four bits per side
	int field_0x24;
	int field_0x28;
	uint8_t flags;
	uint8_t pad_0x2d;
};
struct tPiecePath                                   // 0xa bytes
{
	uint8_t kind;
	uint8_t sides[4];
	uint8_t pad_0x05;
	uint16_t fromLayer;
	uint16_t toLayer;
};
struct tCellUsage                                   // 0x42 bytes
{
	int volumes[16];
	short field_0x40;
};
#pragma pack(pop)

struct tPieceInfo
{
	char pad_0x00[0x1c];
	std::vector<tPiecePath> paths;
};

struct tPieceMap                                    // hash_map<int, tPieceInfo>
{
	tPieceInfo &operator[](const int &id);          // 006D90F0
	char pad_0x00[0x881 - 0x70c];
};

struct tTravelCost
{
	float speed;
	uint8_t pathCount;
	uint8_t network;
	uint8_t pad_0x06;
	uint8_t flags;
	int field_0x08;
};

struct tCellConnection
{
	char pad_0x00[6];
	uint8_t travelType;
	char pad_0x07[0x14 - 7];
	tCellConnection *next;
};

struct tExtraLink
{
	uint8_t x1, z1;
	uint8_t x2, z2;
	int field_0x04;
	int field_0x08;
	uint16_t layers;
};

extern const uint8_t kIsTrafficNetwork[13];         // 00AB3164
extern const int kNetworkTravelTypes[13];           // 00AB3174
extern const int kLayerTravelType[9];               // 00AB31A8
extern const tCellUsage kNoUsage;                   // 00AB31D0
extern const int kTravelTypeNetworkMask[6];         // 00AB3214
extern const int kSideX[4];                         // 00AB325C
extern const int kSideZ[4];                         // 00AB326C

uint8_t GetFacingSide(int x, int z, int fromX, int fromZ);  // 006D6000

class cSC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual bool IsBridge(int x, int z);   // +0x40
	void ClearRegion(int x1, int z1, int x2, int z2);                       // 0070EB60
	void RemoveConnection(uint32_t travelType, int x, int z);               // 0070FC70
	tTravelCost *AddConnection(int travelType, int x, int z);               // 0070FB70
	void AddPath(int x, int z, int fromSide, int toSide, int layer);        // 0070EAB0
	void AddTransitStop(int x, int z, cISC4NetworkPieces *pieces, int side, int otherSide); // 00715940
	void UpdateNetworkMap(int x1, int z1, int x2, int z2);                  // 0071A860

	bool IsInCity(int x, int z) const { return x >= minX && z >= minZ && x <= maxX && z <= maxZ; }
	tCellLinks &Cell(int x, int z) { return cells[x << 8 | z]; }
	tCellConnection *FindConnection(int travelType, int x, int z)
	{
		for (tCellConnection *connection = connections[x][z]; connection; connection = connection->next)
		{
			if (connection->travelType == travelType)
				return connection;
		}
		return 0;
	}

	char pad_0x04[0x14 - 0x04];
	cISTETerrain *terrain;                                  // +0x014
	char pad_0x18[0x28 - 0x18];
	int lastX;                                              // +0x028
	int lastZ;                                              // +0x02c
	char pad_0x30[0x58 - 0x30];
	tCellLinks *cells;                                      // +0x058
	char pad_0x5c[0x62 - 0x5c];
	bool networkMapValid;                                   // +0x062
	char pad_0x63[0x7c - 0x63];
	std::vector<std::vector<tCellConnection *> > connections;   // +0x07c
	char pad_0x88[0xc8 - 0x88];
	std::hash_set<uint16_t> blockedCells;                   // +0x0c8
	char pad_0xdc[0x104 - 0xdc];
	std::list<tExtraLink> extraLinks;                       // +0x104
	char pad_0x108[0x178 - 0x108];
	std::hash_map<uint32_t, tCellUsage> usage;              // +0x178
	int minX, minZ, maxX, maxZ;                             // +0x18c
	char pad_0x19c[0x704 - 0x19c];
	cISC4NetworkLots *networkLots;                          // +0x704
	char pad_0x708[0x70c - 0x708];
	tPieceMap pieces;                                       // +0x70c
	bool field_0x881;
	char pad_0x882[0x888 - 0x882];
	bool field_0x888;
	char pad_0x889[0xb90 - 0x889];
	int bridgeCost;                                         // +0xb90
	char pad_0xb94[0xc00 - 0xb94];
	float networkSpeed[13];                                 // +0xc00
};

#pragma code_seg(".text$0071A860")
void cSC4TrafficSimulator::UpdateNetworkMap(int x1, int z1, int x2, int z2)
{
	tCellPoint minCell;
	tCellPoint maxCell;
	minCell.x = std::max(x1 - 2, 0);
	minCell.z = std::max(z1 - 2, 0);
	maxCell.x = std::min(x2 + 2, lastX);
	maxCell.z = std::min(z2 + 2, lastZ);
	ClearRegion(minCell.x, minCell.z, maxCell.x, maxCell.z);
	field_0x881 = false;

	for (int x = minCell.x; x <= maxCell.x; x++)
	{
		for (int z = minCell.z; z <= maxCell.z; z++)
		{
			for (int travelType = 0; travelType < 6; travelType++)
				RemoveConnection(travelType, x, z);
			tCellLinks &cell = Cell(x, z);
			for (int layer = 0; layer < 9; layer++)
			{
				cell.paths[layer] = 0;
				cell.transfers[layer] = 0xffff;
			}
			cell.field_0x24 = -1;
			cell.field_0x28 = -1;
			cell.flags = 0;
		}
	}

	tOccupantList occupants;
	std::list<cISC4Occupant *> unusedOccupants;     // built and destroyed in the binary, never filled
	gOccupantManager->GetOccupants(&occupants, minCell, maxCell, 0xc772bf98, -1);
	for (tOccupantList::iterator it = occupants.begin(); it != occupants.end(); ++it)
	{
		cISC4Occupant *occupant = *it;
		cISC4NetworkOccupant *network;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			bool carriesTraffic = false;
			for (int i = 0; i < 13; i++)
			{
				if (kIsTrafficNetwork[i] && network->HasNetwork(i))
					carriesTraffic = true;
			}
			if (network->HasFlag(0x200000) || !carriesTraffic)
				network->Release();
			else
			{
				float position[3];
				int cellX, cellZ;
				occupant->GetPosition(position);
				terrain->WorldToCell(position[0], position[2], &cellX, &cellZ);
				tCellLinks &cell = Cell(cellX, cellZ);
				cISC4NetworkPieces *networkPieces = 0;
				for (int travelType = 0; travelType < 6; travelType++)
				{
					int networkMask = kTravelTypeNetworkMask[travelType];
					uint16_t pathCount = 0;
					for (int side = 0; side < 4; side++)
					{
						int sidePaths = 0;
						for (int otherSide = 0; otherSide < 4; otherSide++)
						{
							if (network->HasPath(networkMask, side, otherSide))
							{
								pathCount++;
								sidePaths++;
								for (int layer = 0; layer < 9; layer++)
								{
									if (kLayerTravelType[layer] == travelType)
									{
										cell.paths[layer] |= 1 << (otherSide + side * 4);
										if (layer == 1)
											AddTransitStop(cellX, cellZ, network->GetPieces(), side, otherSide);
									}
								}
							}
						}
						if (sidePaths == 0)
						{
							if (networkPieces == 0)
							{
								networkPieces = network->GetPieces();
								if (networkPieces == 0)
									continue;
							}
							if (networkPieces->IsConnected(networkMask, side, 0xff, 0, 0))
							{
								pathCount++;
								for (int layer = 0; layer < 9; layer++)
								{
									if (kLayerTravelType[layer] == travelType)
										AddPath(cellX, cellZ, side, side, layer);
								}
							}
						}
					}
					if (pathCount > 0)
					{
						tTravelCost *cost = AddConnection(travelType, cellX, cellZ);
						cost->pathCount = (uint8_t)pathCount;
						if (travelType == 1 && IsBridge(cellX, cellZ))
							cost->field_0x08 = bridgeCost;
						else
							cost->field_0x08 = 0;
						if (network->HasFlag(0x40000))
							cost->flags |= 1;
						cost->network = 0xff;
						for (int i = 0; i < 13; i++)
						{
							if ((kNetworkTravelTypes[i] & (1 << travelType)) && network->HasNetwork(i))
							{
								if (i == 3)
								{
									if (cost->network != 0xff)
										continue;
								}
								else if (i == 0 && cost->network == 2)
									continue;
								cost->network = (uint8_t)i;
								cost->speed = networkSpeed[i];
							}
						}
						if (cost->network == 0xff)
						{
							cost->network = 0;
							cost->speed = 1.0f;
						}
						for (int layer = 0; layer < 9; layer++)
						{
							if (kLayerTravelType[layer] == travelType)
							{
								uint32_t key = ((uint8_t)layer << 8 | (uint8_t)cellX) << 8 | (uint8_t)cellZ;
								if (usage.find(key) == usage.end())
									usage[key] = kNoUsage;
								key = (((uint8_t)layer | 0x100) << 8 | (uint8_t)cellX) << 8 | (uint8_t)cellZ;
								if (usage.find(key) == usage.end())
									usage[key] = kNoUsage;
							}
						}
					}
				}
				network->Release();
			}
		}
		occupant->Release();
	}

	minCell.x = std::max(minCell.x - 1, 0);
	minCell.z = std::max(minCell.z - 1, 0);
	maxCell.x = std::min(maxCell.x + 1, lastX);
	maxCell.z = std::min(maxCell.z + 1, lastZ);

	tPieceIDGrid &pieceIDs = *networkLots->GetPieceIDs();
	for (int x = minCell.x; x <= maxCell.x; x++)
	{
		for (int z = minCell.z; z <= maxCell.z; z++)
		{
			int pieceID = pieceIDs[x][z];
			if (pieceID == 0)
				continue;
			tPieceInfo &piece = pieces[pieceID];
			tCellLinks &cell = Cell(x, z);
			int pathCount = piece.paths.size();
			for (int layer = 0; layer < 9; layer++)
			{
				if (layer != 6)
				{
					cell.paths[layer] = 0;
					cell.transfers[layer] = 0xffff;
				}
			}
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX[side] + x;
				int nextZ = kSideZ[side] + z;
				if (!IsInCity(nextX, nextZ))
					continue;
				if (pieceIDs[nextX][nextZ] == pieceID)
				{
					for (int i = 0; i < pathCount; i++)
					{
						tPiecePath &path = piece.paths[i];
						if (path.kind == 0 && path.sides[side])
						{
							for (int from = 0; from < 4; from++)
							{
								if (path.sides[from])
									AddPath(x, z, from, side, path.toLayer);
							}
						}
					}
				}
				else
				{
					tCellLinks &nextCell = Cell(nextX, nextZ);
					int nextSide = GetFacingSide(nextX, nextZ, x, z);
					for (int i = 0; i < pathCount; i++)
					{
						tPiecePath &path = piece.paths[i];
						if (!path.sides[side])
							continue;
						int fromLayer = path.fromLayer;
						int toLayer = path.toLayer;
						if (path.kind != 0)
						{
							if (FindConnection(kLayerTravelType[toLayer], nextX, nextZ))
							{
								if (fromLayer == toLayer)
								{
									for (int from = 0; from < 4; from++)
										AddPath(x, z, from, side, fromLayer);
								}
								else
								{
									uint16_t shift = (uint16_t)(side << 2);
									cell.transfers[fromLayer] = (uint16_t)((cell.transfers[fromLayer] & ~(0xf << shift)) | (toLayer << shift));
								}
							}
							for (int other = 0; other < 4; other++)
							{
								if (other == nextSide)
									continue;
								for (int from = 0; from < 4; from++)
								{
									if (nextCell.paths[toLayer] & (1 << (other + from * 4)))
									{
										AddPath(nextX, nextZ, nextSide, other, toLayer);
										break;
									}
								}
							}
						}
						else if (FindConnection(kLayerTravelType[fromLayer], nextX, nextZ))
						{
							if (fromLayer != toLayer)
							{
								uint16_t shift = (uint16_t)(nextSide << 2);
								nextCell.transfers[fromLayer] = (uint16_t)((nextCell.transfers[fromLayer] & ~(0xf << shift)) | (toLayer << shift));
							}
							else
							{
								for (int from = 0; from < 4; from++)
								{
									if (nextCell.paths[fromLayer] & (0xf << (from * 4)))
										AddPath(nextX, nextZ, from, nextSide, fromLayer);
								}
							}
							if (fromLayer == 1)
							{
								for (int other = 0; other < 4; other++)
								{
									if (other == nextSide)
										continue;
									for (int from = 0; from < 4; from++)
									{
										if (nextCell.paths[1] & (1 << (other + from * 4)))
										{
											AddPath(nextX, nextZ, nextSide, other, 1);
											break;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	}

	for (int x = minCell.x; x <= maxCell.x; x++)
	{
		for (int z = minCell.z; z <= maxCell.z; z++)
		{
			if (blockedCells.find((uint16_t)(x << 8 | z)) != blockedCells.end())
				Cell(x, z).flags |= 2;
		}
	}

	std::list<tExtraLink>::iterator lastLink = extraLinks.end();
	for (std::list<tExtraLink>::iterator link = extraLinks.begin(); link != lastLink; ++link)
	{
		if (link->x1 >= minCell.x && link->x1 <= maxCell.x && link->z1 >= minCell.z && link->z1 <= maxCell.z)
		{
			Cell(link->x1, link->z1).flags |= 4;
			for (int travelType = 0; travelType <= 1; travelType++)
			{
				if (!FindConnection(travelType, link->x1, link->z1))
				{
					tTravelCost *cost = AddConnection(travelType, link->x1, link->z1);
					cost->pathCount = 1;
					cost->network = 0;
					cost->speed = networkSpeed[0];
					cost->field_0x08 = 0;
				}
			}
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX[side] + link->x1;
				int nextZ = kSideZ[side] + link->z1;
				if (!IsInCity(nextX, nextZ))
					continue;
				tCellLinks &nextCell = Cell(nextX, nextZ);
				int nextSide = GetFacingSide(nextX, nextZ, link->x1, link->z1);
				for (int layer = 0; layer < 9; layer++)
				{
					if (link->layers & (1 << layer))
					{
						for (int from = 0; from < 4; from++)
						{
							if (from != nextSide && (nextCell.paths[layer] & (0xf << (from * 4))))
								AddPath(nextX, nextZ, from, nextSide, layer);
						}
					}
					else
					{
						// The binary has this loop unrolled.
						for (int from = 0; from < 4; from++)
						{
							if (nextCell.paths[layer] & (1 << (nextSide + from * 4)))
								nextCell.paths[layer] &= ~(1 << (nextSide + from * 4));
						}
					}
				}
			}
		}
		if (link->x2 >= minCell.x && link->x2 <= maxCell.x && link->z2 >= minCell.z && link->z2 <= maxCell.z)
		{
			for (int side = 0; side < 4; side++)
			{
				int nextX = kSideX[side] + link->x2;
				int nextZ = kSideZ[side] + link->z2;
				if (!IsInCity(nextX, nextZ))
					continue;
				tCellLinks &nextCell = Cell(nextX, nextZ);
				int nextSide = GetFacingSide(nextX, nextZ, link->x2, link->z2);
				for (int layer = 0; layer < 9; layer++)
				{
					if (link->layers & (1 << layer))
					{
						bool found = false;
						for (int from = 0; from < 4; from++)
						{
							if (from == nextSide)
								continue;
							for (int to = 0; to < 4; to++)
							{
								if (nextCell.paths[layer] & (1 << (to + from * 4)))
								{
									AddPath(nextX, nextZ, nextSide, to, layer);
									found = true;
								}
							}
						}
						if (found)
						{
							for (int from = 0; from < 4; from++)
								AddPath(link->x2, link->z2, from, side, layer);
						}
					}
					else
					{
						for (int from = 0; from < 4; from++)
						{
							if (nextCell.paths[layer] & (1 << (nextSide + from * 4)))
								nextCell.paths[layer] &= ~(1 << (nextSide + from * 4));
						}
					}
				}
			}
		}
	}
	networkMapValid = true;
	field_0x881 = false;
	field_0x888 = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0071A860
