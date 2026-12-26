#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cS3DVector3 { float x, y, z; };
struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z);                                      // 0x43FDE0
};
class cISC4Occupant
{
public:
	V4 V4
	virtual void GetPosition(cS3DVector3 *position);                  // +0x20
};
class cISC4Building
{
public:
	V4 V1 V1
	virtual cISC4Building *GetLot();                                  // +0x18
	V4
	virtual void GetPositionOrArea(void *out);                        // +0x2c
	V1 V1
	virtual void GetArea(cCellRect *area);                            // +0x38
};
struct cSourceBuilding { int field_0x00, field_0x04; cISC4Building *building; };
class cISC4NetworkOccupant
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);    // +0x00
	virtual unsigned long AddRef();                                   // +0x04
	virtual unsigned long Release();                                  // +0x08
	V1 V4 V4 V4 V16 V16
	virtual cISC4Occupant *AsOccupant();                              // +0xc0
};
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant **GetTileInfoAtNeighborEdge(cISC4NetworkOccupant *occupant, unsigned char edge, int kind, int side);   // +0x3c
	virtual int GetTileInfoByNetwork(cISC4NetworkOccupant *occupant);                         // +0x40
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                       // +0xa0
	V16 V16 V16 V4 V1 V1
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
class cISC4LotManager
{
public:
	V4 V1 V1
	virtual cISC4Building *GetLotAt(int cellX, int cellZ, int arg3);  // +0x18
};
extern cISC4City *DAT_00b43cec;
extern cISC4LotManager *DAT_00b43d08;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }

private:
	T *p;
};
class cSC4Pedestrian
{
public:
	V16 V16 V16 V4 V4
	virtual cSourceBuilding *GetState();                     // +0xe0
	V16 V4 V4 V4 V1 V1
	virtual bool vfn_0x15c();
	V16 V1
	virtual void vfn_0x1a4();
	V16 V4 V1 V1 V1
	virtual void vfn_0x204(int arg);
	V1
	virtual bool StartTrip(cISC4NetworkOccupant *occupant, unsigned int pathKey, bool fromStart);   // +0x20c
	V1 V1
	virtual bool vfn_0x218();
	V1
	virtual unsigned int GetPathKey();                                // +0x220
	V16 V4 V1
	virtual void vfn_0x278();
	V4 V4 V4 V1 V1 V1
	virtual int vfn_0x2b8();
	bool DoStrikeTick(int arg);
	char pad_0x004[0x1e8];
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;                   // +0x1ec, as in matched 00554870 and 0055D5A0
	int field_0x1f0, field_0x1f4;
	int field_0x1f8;
};
// Packed path keys: the two header functions the game emits at 0x4ADE80 and 0x53D100.
inline unsigned int __cdecl EncodePathKey(unsigned int type, unsigned char fromEdge, unsigned char toEdge, unsigned char lane)
{
	return ((((type << 8) | lane) << 8 | fromEdge) << 8) | toEdge;
}
inline void __cdecl DecodePathKey(unsigned int pathKey, unsigned int *type, unsigned char *fromEdge, unsigned char *toEdge, unsigned char *lane)
{
	*type = (pathKey >> 0x18) & 0xf;
	*lane = (unsigned char)(pathKey >> 0x10);
	*fromEdge = (unsigned char)(pathKey >> 8);
	*toEdge = (unsigned char)pathKey;
}
#pragma code_seg(".text$00544950")
bool cSC4Pedestrian::DoStrikeTick(int arg)
{
	if (!field_0x1f8 && !vfn_0x218())
		return false;
	vfn_0x204(arg);
	if (vfn_0x15c())
	{
		if (!GetState()->building || !GetState()->building->GetLot())
			return false;
		cS3DVector3 buildingPosition;
		GetState()->building->GetPositionOrArea(&buildingPosition);
		int cellX, cellZ;
		DAT_00b43cec->PositionToCell(buildingPosition.x, buildingPosition.z, &cellX, &cellZ);
		cCellRect area;
		cISC4Building *lot = DAT_00b43d08->GetLotAt(cellX, cellZ, 0);
		if (lot)
			lot->GetArea(&area);
		else
			GetState()->building->GetLot()->GetPositionOrArea(&area);
		area.left--;
		area.top--;
		area.right++;
		area.bottom++;
		bool moved = false;
		cISC4TrafficNetwork *network = DAT_00b43cec->GetTrafficNetwork();
		if (!vfn_0x2b8() || !occupant || !network->GetTileInfoByNetwork(occupant))
			return false;
		unsigned int pathKey = GetPathKey();
		unsigned int type;
		unsigned char fromEdge, toEdge, lane;
		DecodePathKey(pathKey, &type, &fromEdge, &toEdge, &lane);
		cISC4NetworkOccupant **neighbour = network->GetTileInfoAtNeighborEdge(occupant, toEdge, 0, 0);
		if (!neighbour)
			return false;
		cISC4NetworkOccupant *next = *neighbour;
		if (!next)
			return false;
		cS3DVector3 position;
		next->AsOccupant()->GetPosition(&position);
		int nextX, nextZ;
		DAT_00b43cec->PositionToCell(position.x, position.z, &nextX, &nextZ);
		if (area.Contains(nextX, nextZ))
		{
			unsigned char edge = toEdge;
			fromEdge = (edge + 2) % 4;
			do
			{
				if (edge != fromEdge)
					moved = StartTrip(next, pathKey, true);
				edge = (edge + 1) % 4;
				pathKey = EncodePathKey(type, fromEdge, edge, lane);
				if (moved)
					goto done;
			} while (edge != toEdge);
			return false;
		}
		StartTrip(occupant, EncodePathKey(type, toEdge, fromEdge, lane), true);
		vfn_0x278();
	}
done:
	vfn_0x1a4();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
