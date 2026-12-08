//@@block 0053E350
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#include <hash_map>
#include <vector>
struct PIPt {
    float x, y, z;
    PIPt() {}
    PIPt(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline PIPt operator-(const PIPt &o) const { return PIPt(x - o.x, y - o.y, z - o.z); }
    __forceinline float Len1() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Len2() const { return (float)sqrt(z * z + y * y + x * x); }
};
typedef std::vector<unsigned long> ULVec;
struct PIPath { std::vector<PIPt> pts; int f; };
typedef std::hash_map<unsigned long, PIPath> PIMap;
struct cSC4PathInfo {
    char pad[0x1c];
    PIMap paths;
    ULVec GetPathsNearEndPoint(unsigned long type, PIPt *pt, unsigned char b, unsigned char c, float radius);
};
#pragma code_seg(".text$0053E350")
ULVec cSC4PathInfo::GetPathsNearEndPoint(unsigned long type, PIPt *pt, unsigned char b, unsigned char c, float radius)
{
    ULVec result;
    float best = 3.4028235e+38f;
    unsigned long mask = 0xff00ffff;
    if (b == 0xff)
        mask = 0xff0000ff;
    if (c == 0xff)
        mask &= 0xffffff00;
    unsigned long want = (((type << 16) | b) << 8 | c) & mask;
    PIMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if ((key & mask) == want)
        {
            const PIPt &last = (*it).second.pts.back();
            float dx = last.x - pt->x;
            float dy = last.y - pt->y;
            float dz = last.z - pt->z;
            float len = (float)sqrt(dz * dz + dy * dy + dx * dx);
            if (len <= radius)
            {
                if (len < best)
                {
                    if (result.empty())
                        result.push_back(key);
                    else
                        result.insert(result.begin(), key);
                    best = len;
                }
                else
                    result.push_back(key);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
// improves: 0053E350
