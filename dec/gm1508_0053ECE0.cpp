//@@block 0053ECE0
// rewrite of cSC4PathInfo::SnapPointToAnyPath (0053ECE0)
#include <hash_map>
#include <vector>
#include <math.h>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float DAT_00b228c4;
struct PIPt_53ECE0 {
    float x, y, z;
    PIPt_53ECE0() {}
    PIPt_53ECE0(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {}
    PIPt_53ECE0 operator-(const PIPt_53ECE0 &o) const { return PIPt_53ECE0(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Path_53ECE0 { std::vector<PIPt_53ECE0> pts; int f14; unsigned char flags; };
typedef std::hash_map<unsigned long, Path_53ECE0> PMap_53ECE0;
struct cSC4PathInfo_53ECE0 {
    V16 V1 V1 V1
    virtual int SnapToPath(PIPt_53ECE0 *pt, Path_53ECE0 *path);
    char pad[0x18];
    PMap_53ECE0 paths;
    int SnapPointToAnyPath(PIPt_53ECE0 *pt, unsigned lane, unsigned long *keyOut);
};
#pragma code_seg(".text$0053ECE0")
int cSC4PathInfo_53ECE0::SnapPointToAnyPath(PIPt_53ECE0 *pt, unsigned lane, unsigned long *keyOut)
{
    float best = 3.4028235e+38f;
    int res = -1;
    PIPt_53ECE0 q(DAT_00b228c4, DAT_00b228c4, DAT_00b228c4);
    PIPt_53ECE0 p = *pt;
    for (PMap_53ECE0::iterator it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long k = (*it).first;
        if (k & 0xf0000000)
            continue;
        if (lane && ((k >> 0x18) & 0xf) != lane)
            continue;
        q = p;
        int r = SnapToPath(&q, &(*it).second);
        if (r == -1)
            continue;
        float d = (q - p).Length();
        if (d < best)
        {
            best = d;
            *pt = q;
            res = r;
            if (keyOut)
                *keyOut = k;
            if (d <= 0.001f)
                return r;
        }
    }
    return res;
}
#pragma code_seg()


