//@@block 0053F100
#include <hash_map>
#include <vector>
#include <list>
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct cS3DVector3_0053F100 {
    float x, y, z;
    cS3DVector3_0053F100() {}
    cS3DVector3_0053F100(const cS3DVector3_0053F100 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct LaneKey_0053F100 {
    unsigned key;
    cS3DVector3_0053F100 pt;
    LaneKey_0053F100(unsigned k, const cS3DVector3_0053F100 &p) : key(k), pt(p) {}
};
typedef std::hash_map<unsigned, std::vector<cS3DVector3_0053F100> > PathMap_0053F100;
struct cSC4PathInfo_0053F100 {
    char pad_0x00[0x1c];
    PathMap_0053F100 paths;
    unsigned GetCenterLane(int pathType, unsigned char entry, unsigned char exit) const;
};
#pragma code_seg(".text$0053F100")

unsigned cSC4PathInfo_0053F100::GetCenterLane(int pathType, unsigned char entry, unsigned char exit) const
{
    std::list<LaneKey_0053F100> lanes;
    unsigned result = ((pathType << 16) | entry) << 8 | exit;
    unsigned mask = result & 0xff00ffff;
    bool found = false;
    float minX, minZ, maxX, maxZ;
    PathMap_0053F100::const_iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned key = (*it).first;
        if ((key & 0xff00ffff) == mask && (*it).second.begin() != (*it).second.end())
        {
            const cS3DVector3_0053F100 &p = *(*it).second.begin();
            lanes.push_back(LaneKey_0053F100(key, p));
            if (!found)
            {
                minX = p.x; maxX = p.x; minZ = p.z; maxZ = p.z;
                found = true;
            }
            else
            {
                if (p.x < minX) minX = p.x;
                if (p.z < minZ) minZ = p.z;
                if (p.x > maxX) maxX = p.x;
                if (p.z > maxZ) maxZ = p.z;
            }
        }
    }
    if (found)
    {
        float dx = maxX - minX;
        float dz = maxZ - minZ;
        bool useX;
        float mid;
        if ((float)fabs(dz) > (float)fabs(dx)) { useX = false; mid = dz * 0.5f + minZ; } else { useX = true; mid = dx * 0.5f + minX; }
        float best = 3.4028235e+38f;
        for (std::list<LaneKey_0053F100>::iterator q = lanes.begin(); q != lanes.end(); ++q)
        {
            float d = (float)fabs((useX ? (*q).pt.x : (*q).pt.z) - mid);
            if (d < best) { result = (*q).key; best = d; }
        }
    }
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
