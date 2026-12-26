// cSC4 automaton path planning (names inferred): fills the waypoint list up to ten entries.
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct sWaypoint { int x; int z; unsigned char flags; int dir; };
struct sCellStep { short x; short z; int pad[2]; };
struct cRouteIterator { char GetNext(sCellStep* out); char pad[0x18]; };
struct cPropertyHolder { V16 V4 V1 V1 virtual bool Has(int id); };
struct cTerrainGrid {
  V64 V16 V4 V4 V4 V1
  virtual int W();
  virtual int H();
  virtual void PositionToCell(int a, int b, int* x, int* z);
};
struct cS3DVector3 {
  float x, y, z;
  cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
  cS3DVector3(const cS3DVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cOccupantQuery { void* Test(void* who, cS3DVector3 pos, float r); };
struct cPathTerrain { V4 V4 virtual char Check(int x, int z, int level, int zero); };
extern cTerrainGrid* DAT_00b43cec;
extern cPathTerrain* DAT_00b43cf0;
extern cOccupantQuery* DAT_00b43d50;
struct Wc {
  V4 V1
  virtual cPropertyHolder* Props();
  V16 V16 V4 V4 V4 V1 V1
  virtual void Notify(int a, int b, float c, int d, int e, int f, int g);
  char pad4[0x3c];
  int a40; int pad44; int a48;
  char pad4c[0x278 - 0x4c];
  int startOffset;
  char routeStarted; char useOwnRoute;
  char pad27e[0x28c - 0x27e];
  cRouteIterator ownRoute;
  std::vector<sWaypoint> waypoints;
  char pad2b0[0x328 - 0x2b0];
  cRouteIterator sharedRoute;
  char useSharedRoute;
  unsigned Calc();
  void PickNewDir(int i, int dir, int* out);
  void Step(int d, int* x, int* z);
  char PickLocation();
};
#pragma code_seg(".text$00566F60")
void Wc::PickNewDir(int i, int dir, int *out)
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
char Wc::PickLocation()
{
    int pick = -1;
    int attempt = 0;
    int dir, x, z;
    char ok;
    do
    {
        ++attempt;
        ok = 1;
        if (waypoints.size() < 1)
        {
            dir = Calc();
            DAT_00b43cec->PositionToCell(a40, a48, &x, &z);
        }
        else
        {
            dir = waypoints.back().dir;
            x = waypoints.back().x;
            z = waypoints.back().z;
        }
        if (x < 0 || x >= DAT_00b43cec->W() || z < 0 || z >= DAT_00b43cec->H())
        {
            break;
        }
        int missing = 10 - waypoints.size();
        for (int j = 0; j < missing; j++)
        {
            if (useSharedRoute)
            {
                sCellStep step;
                if (sharedRoute.GetNext(&step))
                {
                    sWaypoint waypoint;
                    waypoint.x = step.x;
                    waypoint.z = step.z;
                    waypoint.flags = 0;
                    waypoint.dir = -1;
                    waypoints.push_back(waypoint);
                }
                else
                {
                    Notify(0x49, 0, -1.0f, 0, 0, 0, 0);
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
                        sWaypoint waypoint;
                        waypoint.x = step.x;
                        waypoint.z = step.z;
                        waypoint.flags = 0;
                        waypoint.dir = -1;
                        waypoints.push_back(waypoint);
                        startOffset++;
                    }
                    else
                    {
                        if (waypoints.size() == 0 && ok)
                        {
                            return 0;
                        }
                    }
                }
                else
                {
                    int level;
                    if (Props()->Has(0x4414))
                    {
                        level = 3;
                    }
                    else
                    {
                        level = Props()->Has(0x4413) ? 2 : 1;
                    }
                    int i;
                    for (i = 0; i < 8; i++)
                    {
                        PickNewDir(i, dir, &pick);
                        if (dir == (pick + 4) % 8)
                        {
                            continue;
                        }
                        if (!waypoints.empty())
                        {
                            unsigned char visited = waypoints.back().flags & (1 << pick);
                            if (visited > 0)
                            {
                                continue;
                            }
                        }
                        cOccupantQuery* query = DAT_00b43d50;
                        int nx = x;
                        int nz = z;
                        Step(pick, &nx, &nz);
                        if (DAT_00b43cf0->Check(nx, nz, level, 0) &&
                        query->Test(this, cS3DVector3(0, 0, 0), (float)level) == 0)
                        {
                            sWaypoint waypoint;
                            x = nx;
                            waypoint.x = nx;
                            z = nz;
                            waypoint.z = nz;
                            dir = pick;
                            waypoint.dir = pick;
                            waypoint.flags = 0;
                            waypoints.push_back(waypoint);
                            goto next_j;
                        }
                        if (ok)
                        {
                            ok = 0;
                            if (waypoints.size() > 5)
                            {
                                waypoints.pop_back();
                                waypoints.pop_back();
                                waypoints.pop_back();
                                waypoints.pop_back();
                                waypoints.pop_back();
                            }
                            else
                            {
                                if (waypoints.size() > 3)
                                {
                                    waypoints.pop_back();
                                    waypoints.pop_back();
                                    waypoints.pop_back();
                                }
                                else
                                {
                                    waypoints.clear();
                                }
                            }
                            if (!waypoints.empty())
                            {
                                waypoints.back().flags |= (unsigned char)(1 << (unsigned char)waypoints.back().dir);
                                x = waypoints[waypoints.size() - 1].x;
                                z = waypoints[waypoints.size() - 1].z;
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
