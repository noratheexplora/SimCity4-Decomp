//@@block 00544950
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
	V16 V16 V16
	virtual cISC4Occupant *AsOccupant();                              // +0xc0
};
class cISC4PathNetwork
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant **GetNeighbour(int cellKey, unsigned char edge, int arg3, int arg4);   // +0x3c
	virtual int IsNetworkCell(int cellKey);                           // +0x40
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4PathNetwork *GetPathNetwork();                       // +0xa0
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
void __cdecl DecodePathKey(unsigned int pathKey, unsigned int *type, unsigned char *fromEdge, unsigned char *toEdge, unsigned char *lane);   // 0x53D100
unsigned int __cdecl EncodePathKey(unsigned int type, unsigned char fromEdge, unsigned char toEdge, unsigned char lane);                     // 0x4ADE80
class cSC4Pedestrian
{
public:
	V16 V16 V16 V4 V4
	virtual cSourceBuilding *GetSourceBuilding();                     // +0xe0
	V16 V4 V4 V4 V1 V1
	virtual bool vfn_0x15c();
	V16 V1
	virtual void vfn_0x1a4();
	V16 V4 V1 V1 V1
	virtual void vfn_0x204(int arg);
	V1
	virtual bool SetPath(int cellKey, unsigned int pathKey, int arg3);   // +0x20c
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
	int mCellKey;                                                     // +0x1ec
	int field_0x1f0, field_0x1f4;
	int field_0x1f8;
};
// codegen-only: visible body of the integrated 0x53D100 (retyped, not byte-verified), so cl knows its out pointers do
// not escape and keeps toEdge in a register across the later calls; plain declaration tested (0.089)
#pragma code_seg(".text$0053D100")
void __cdecl DecodePathKey(unsigned int pathKey, unsigned int *type, unsigned char *fromEdge, unsigned char *toEdge, unsigned char *lane)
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
		if (!GetSourceBuilding()->building || !GetSourceBuilding()->building->GetLot())
			return false;
		cS3DVector3 buildingPosition;
		GetSourceBuilding()->building->GetPositionOrArea(&buildingPosition);
		int cellX, cellZ;
		DAT_00b43cec->PositionToCell(buildingPosition.x, buildingPosition.z, &cellX, &cellZ);
		cCellRect area;
		cISC4Building *lot = DAT_00b43d08->GetLotAt(cellX, cellZ, 0);
		if (lot)
			lot->GetArea(&area);
		else
			GetSourceBuilding()->building->GetLot()->GetPositionOrArea(&area);
		area.left--;
		area.top--;
		area.right++;
		area.bottom++;
		bool moved = false;
		cISC4PathNetwork *network = DAT_00b43cec->GetPathNetwork();
		if (!vfn_0x2b8() || !mCellKey || !network->IsNetworkCell(mCellKey))
			return false;
		unsigned int pathKey = GetPathKey();
		unsigned int type;
		unsigned char fromEdge, toEdge, lane;
		DecodePathKey(pathKey, &type, &fromEdge, &toEdge, &lane);
		cISC4NetworkOccupant **neighbour = network->GetNeighbour(mCellKey, toEdge, 0, 0);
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
					moved = SetPath(reinterpret_cast<int>(next), pathKey, 1);
				edge = (edge + 1) % 4;
				pathKey = EncodePathKey(type, fromEdge, edge, lane);
				if (moved)
					goto done;
			} while (edge != toEdge);
			return false;
		}
		SetPath(mCellKey, EncodePathKey(type, toEdge, fromEdge, lane), 1);
		vfn_0x278();
	}
done:
	vfn_0x1a4();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00544950
// needs-merge-with: src/game/_unsorted/M26_0053D100.cpp
