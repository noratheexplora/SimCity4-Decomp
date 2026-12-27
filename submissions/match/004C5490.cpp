#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

// cSC4ViewInputControlQuery::GetMayorRatingPercent: average mayor rating of the lot under an occupant, as a percentage.
struct cS3DVector3 { float x, y, z; };
// plain cells: the frame holds two 8-byte locals (+0x08 and +0x10) beside the rectangle
struct SC4Cell { int x, z; };
struct SC4CellBounds { int firstX, firstZ, lastX, lastZ; };   // inclusive

class cISC4Occupant { public: V4 V4 virtual void GetPosition(cS3DVector3 *position); };                  // +0x20
class cISC4Lot { public: V4 V4 V4 V1 V1 virtual void GetBoundingRect(SC4CellBounds *bounds); };                 // +0x38
class cISC4LotManager { public: V4 V1 V1 virtual cISC4Lot *GetLot(int x, int z, bool flag); };             // +0x18
class cISC4City { public: V64 V16 V4 V4 V4 V1 V1 V1 virtual void PositionToCell(float x, float z, int *cellX, int *cellZ); };   // +0x17c
class cISC4AuraSimulator { public: V4 V1 virtual signed char GetAuraValue(int x, int z); };     // +0x14

extern cISC4City *gCity;
extern cISC4LotManager *gLotManager;
extern cISC4AuraSimulator *gAuraSimulator;

class cSC4ViewInputControlQuery { public: static float GetMayorRatingPercent(cISC4Occupant *occupant); };

#pragma code_seg(".text$004C5490")
float cSC4ViewInputControlQuery::GetMayorRatingPercent(cISC4Occupant *occupant)
{
	float percent = 0;
	cS3DVector3 position;
	int cellX, cellZ;
	occupant->GetPosition(&position);
	gCity->PositionToCell(position.x, position.z, &cellX, &cellZ);
	cISC4Lot *lot = gLotManager->GetLot(cellX, cellZ, false);
	if (lot)
	{
		SC4CellBounds bounds;
		lot->GetBoundingRect(&bounds);
		SC4Cell first = { bounds.firstX, bounds.firstZ };
		SC4Cell last = { bounds.lastX, bounds.lastZ };
		unsigned int sum = 0, count = 0;
		for (int x = first.x; x <= last.x; ++x)
		{
			for (int z = first.z; z <= last.z; ++z)
			{
				sum += gAuraSimulator->GetAuraValue(x, z) + 128;
				++count;
			}
		}
		percent = (float)sum / (float)count * (100.0f / 255.0f);
	}
	return percent;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
