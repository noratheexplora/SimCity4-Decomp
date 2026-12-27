// cSC4Watercraft: fills the list of travel points up to ten entries.
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TravelPoint { int x; int z; unsigned char flags; int dir; };
struct sCellStep { short x; short z; int pad[2]; };
struct cSC4CompressedRouteReader { char GetNext(sCellStep* out); char pad[0x18]; };
struct cISC4Occupant { V16 V4 V1 V1 virtual bool IsOccupantGroup(unsigned long group); };   // +0x58
struct cISC4City {
  V64 V16 V4 V4 V4 V1
  virtual int CellCountX();                                              // +0x174
  virtual int CellCountZ();
  virtual void PositionToCell(float x, float z, int* cellX, int* cellZ);  // +0x17c
};
struct cS3DVector3 {
  float x, y, z;
  cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
  cS3DVector3(const cS3DVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cSC4Watercraft;
// 0x005690D0, own name not known: another boat that the boat would hit
struct cSC4WatercraftManager { cSC4Watercraft* FUN_005690D0(cSC4Watercraft* boat, cS3DVector3 offset, float scale); };
class cISC4Lot;
struct cISTESurfaceWater { V4 V4 virtual bool IsNavigable(long x, long z, int draft, cISC4Lot* lot); };   // +0x20
extern cISC4City* DAT_00b43cec;
extern cISTESurfaceWater* DAT_00b43cf0;
extern cSC4WatercraftManager* DAT_00b43d50;
class cISC4AutomataController;
struct tBehaviorTemplate;
struct cSC4Watercraft {
  V4 V1
  virtual cISC4Occupant* AsOccupant();                                   // +0x14
  V16 V16 V4 V4 V4 V1 V1
  virtual void PushState(unsigned long state, cISC4AutomataController* controller, float, bool,
    unsigned long, unsigned long, const tBehaviorTemplate* behavior);     // +0xd0
  char pad4[0x3c];
  cS3DVector3 position;                                                  // +0x40
  char pad4c[0x278 - 0x4c];
  int startOffset;
  char routeStarted; char useOwnRoute;
  char pad27e[0x28c - 0x27e];
  cSC4CompressedRouteReader ownRoute;
  std::vector<TravelPoint> travelPoints;
  char pad2b0[0x328 - 0x2b0];
  cSC4CompressedRouteReader sharedRoute;
  char useSharedRoute;
  unsigned GetDirection();                          // 0x00567FD0, name inferred: 0 to 7 from the vector at +0x30c
  void Assist_PickNewDir(int i, int dir, int* out);
  void Step(int dir, int* x, int* z);               // 0x00567000, name inferred
  char Engine_AIPickLocation();
};
#pragma code_seg(".text$00566F60")
void cSC4Watercraft::Assist_PickNewDir(int i, int dir, int *out)
{
	switch (i)
	{
	case 0: *out = dir; break;
	case 1: *out = dir + 1; break;
	case 2: *out = dir - 1; break;
	case 3: *out = dir + 2; break;
	case 4: *out = dir - 2; break;
	case 5: *out = dir + 3; break;
	case 6: *out = dir - 3; break;
	case 7: *out = dir + 4; break;
	}
	*out = *out % 8;
}
#pragma code_seg(".text$00570620")
char cSC4Watercraft::Engine_AIPickLocation()
{
    int pick = -1;
    int attempt = 0;
    int dir, x, z;
    char ok;
    do
    {
        ++attempt;
        ok = 1;
        if (travelPoints.size() < 1)
        {
            dir = GetDirection();
            DAT_00b43cec->PositionToCell(position.x, position.z, &x, &z);
        }
        else
        {
            dir = travelPoints.back().dir;
            x = travelPoints.back().x;
            z = travelPoints.back().z;
        }
        if (x < 0 || x >= DAT_00b43cec->CellCountX() || z < 0 || z >= DAT_00b43cec->CellCountZ())
        {
            break;
        }
        int missing = 10 - travelPoints.size();
        for (int j = 0; j < missing; j++)
        {
            if (useSharedRoute)
            {
                sCellStep step;
                if (sharedRoute.GetNext(&step))
                {
                    TravelPoint point;
                    point.x = step.x;
                    point.z = step.z;
                    point.flags = 0;
                    point.dir = -1;
                    travelPoints.push_back(point);
                }
                else
                {
                    PushState(0x49, 0, -1.0f, false, 0, 0, 0);
                }
            }
            else
            {
                if (useOwnRoute)
                {
                    if (!routeStarted)
                    {
                        routeStarted = 1;
                        for (int k = 0; k < startOffset; k++)
                        {
                            sCellStep skip;
                            ownRoute.GetNext(&skip);
                        }
                    }
                    sCellStep step;
                    if (ownRoute.GetNext(&step))
                    {
                        TravelPoint point;
                        point.x = step.x;
                        point.z = step.z;
                        point.flags = 0;
                        point.dir = -1;
                        travelPoints.push_back(point);
                        startOffset++;
                    }
                    else
                    {
                        if (travelPoints.size() == 0 && ok)
                        {
                            return 0;
                        }
                    }
                }
                else
                {
                    int draft;
                    if (AsOccupant()->IsOccupantGroup(0x4414))
                    {
                        draft = 3;
                    }
                    else
                    {
                        draft = AsOccupant()->IsOccupantGroup(0x4413) ? 2 : 1;
                    }
                    int i;
                    for (i = 0; i < 8; i++)
                    {
                        Assist_PickNewDir(i, dir, &pick);
                        if (dir == (pick + 4) % 8)
                        {
                            continue;
                        }
                        if (!travelPoints.empty())
                        {
                            unsigned char visited = travelPoints.back().flags & (1 << pick);
                            if (visited > 0)
                            {
                                continue;
                            }
                        }
                        cSC4WatercraftManager* manager = DAT_00b43d50;
                        int nx = x;
                        int nz = z;
                        Step(pick, &nx, &nz);
                        if (DAT_00b43cf0->IsNavigable(nx, nz, draft, 0) &&
                        manager->FUN_005690D0(this, cS3DVector3(0, 0, 0), (float)draft) == 0)
                        {
                            TravelPoint point;
                            x = nx;
                            point.x = nx;
                            z = nz;
                            point.z = nz;
                            dir = pick;
                            point.dir = pick;
                            point.flags = 0;
                            travelPoints.push_back(point);
                            goto next_j;
                        }
                        if (ok)
                        {
                            ok = 0;
                            if (travelPoints.size() > 5)
                            {
                                travelPoints.pop_back();
                                travelPoints.pop_back();
                                travelPoints.pop_back();
                                travelPoints.pop_back();
                                travelPoints.pop_back();
                            }
                            else
                            {
                                if (travelPoints.size() > 3)
                                {
                                    travelPoints.pop_back();
                                    travelPoints.pop_back();
                                    travelPoints.pop_back();
                                }
                                else
                                {
                                    travelPoints.clear();
                                }
                            }
                            if (!travelPoints.empty())
                            {
                                travelPoints.back().flags |= (unsigned char)(1 << (unsigned char)travelPoints.back().dir);
                                x = travelPoints[travelPoints.size() - 1].x;
                                z = travelPoints[travelPoints.size() - 1].z;
                            }
                            goto next_j;
                        }
                    }
                    if (ok)
                    {
                        return 0;
                    }
                }
            }
            next_j:
            ;
        }
        if (ok)
        {
            return 1;
        }
    }
    while (attempt < 15);
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00570620
// needs-merge-with: src/game/cSC4Watercraft/GM227_00566F60_M.cpp
