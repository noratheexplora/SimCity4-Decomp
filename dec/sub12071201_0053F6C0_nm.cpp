#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
#include <hash_map>
#include <vector>
struct Vec3 { float x, y, z; };
struct Path { std::vector<Vec3> pts; int f0c; unsigned char flags; };
typedef std::hash_map<unsigned long, Path> PMap;
struct IOcc { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetCell(int*, int*); };
struct IGrid { V64 V16 V16 V1 virtual void CellToWorld(int, int, float*, float*); };
extern IGrid* g_b43cec;
struct cSC4PathInfo { char pad[0x1c]; PMap m1c; char VerifyPathEdges(IOcc*); };
#pragma code_seg(".text$0053F6C0")
char cSC4PathInfo::VerifyPathEdges(IOcc* o)
{
    bool ok = true;
    int cx, cz;
    o->GetCell(&cx, &cz);
    float wx, wz;
    g_b43cec->CellToWorld(cx, cz, &wx, &wz);
    float b0, b1, b2, b3;
    b0 = wx - 8.0f;
    b1 = wz - 8.0f;
    b2 = wx + 8.0f;
    b3 = wz + 8.0f;
    PMap::iterator it;
    for (it = m1c.begin(); it != m1c.end(); ++it)
    {
        unsigned long f = (*it).first;
        Path &pa = (*it).second;
        if ((f & 0xf0000000) == 0)
        {
            const Vec3 &fv = pa.pts.front();
            Vec3 f2; f2.x = fv.x; f2.z = fv.z;
            const Vec3 &lv = pa.pts.back();
            Vec3 l2; l2.x = lv.x; l2.z = lv.z;
            float d;
            switch ((unsigned char)(f >> 8))
            {
            case 0: d = f2.x - b0; goto t1;
            case 1: d = f2.z - b1; goto t1;
            case 2: d = f2.x - b2; goto t1;
            case 3: d = f2.z - b3;
            t1:
                if (!((float)fabs(d) < 1.0f)) { pa.flags |= 2; ok = false; }
                break;
            }
            switch ((unsigned char)f)
            {
            case 0: d = l2.x - b0; goto t2;
            case 1: d = l2.z - b1; goto t2;
            case 2: d = l2.x - b2; goto t2;
            case 3: d = l2.z - b3;
            t2:
                if (!((float)fabs(d) < 1.0f)) { pa.flags |= 2; ok = false; }
                break;
            }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: e1-a; model claude-opus-5-5
// fixes-bug: best draft never set the +8 bounds (uninitialised reads) and case 3 of the second switch overwrote d
// improves: 0053F6C0
