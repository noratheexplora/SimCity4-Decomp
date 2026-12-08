//@@block 0055C480
#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; };
struct Rect { int x0, y0, x1, y1; };
struct Occ { V4 V4 V4 V1 V1 virtual void GetBounds(Rect* r); };
struct OccMgr { V4 V1 V1 virtual Occ* GetAt(int x, int z, int f); };
struct App { V16 V16 V1 virtual OccMgr* GetOccMgr(); V16 V16 V16 V4 V4 V4 V1 virtual void WorldToCell(float x, float z, int* cx, int* cz); virtual void CellToWorld(int cx, int cz, float* x, float* z); };
extern App* g_b43cec;
struct Veh {
    void Check2DIntersection(float x0, float z0, float x1, float z1, Vec3* from, float len, Vec3* to, float* best);
    void RestrictPlayerDrivePosition(Vec3* from, Vec3* to);
};
#pragma code_seg(".text$0055C480")
void Veh::RestrictPlayerDrivePosition(Vec3* from, Vec3* to)
{
    App* c_2 = g_b43cec;
    OccMgr* om = c_2->GetOccMgr();
    float dx = to->x - from->x;
    float dy = to->y - from->y;
    float dz = to->z - from->z;
    float h = dz * dz + dx * dx;
    float len = (float)sqrt(h + dy * dy);
    if (len > 1e-5f)
    {
        int cx, cz;
        c_2->WorldToCell(to->x, to->z, &cx, &cz);
        Occ* o = om->GetAt(cx, cz, 0);
        if (o)
        {
            Rect r;
            o->GetBounds(&r);
            float a[2];
            c_2->CellToWorld(r.x0, r.y0, &a[0], &a[1]);
            float b[2];
            c_2->CellToWorld(r.x1 + 1, r.y1 + 1, &b[0], &b[1]);
            float best = 3.4028235e38f;
            Check2DIntersection(a[0], a[1], b[0], a[1], from, len, to, &best);
            Check2DIntersection(b[0], a[1], b[0], b[1], from, len, to, &best);
            Check2DIntersection(b[0], b[1], a[0], b[1], from, len, to, &best);
            Check2DIntersection(a[0], b[1], a[0], a[1], from, len, to, &best);
        }
    }
}
#pragma code_seg()
// submitted: pilot1-c; model claude-opus-5-5
// improves: 0055C480
