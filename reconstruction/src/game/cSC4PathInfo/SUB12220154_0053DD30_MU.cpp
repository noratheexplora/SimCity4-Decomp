#include <hash_map>
#include <vector>
struct cS3DVector3_0053DD30 { float x, y, z; };
struct PathEntry_0053DD30 { std::vector<cS3DVector3_0053DD30> points; float length; };
typedef std::hash_map<unsigned long, PathEntry_0053DD30> PathMap_0053DD30;
struct cSC4PathInfo_0053DD30 {
    char pad_0x00[0x1c];
    PathMap_0053DD30 paths;
    PathEntry_0053DD30 *GetPath(unsigned long key, float *length);
};
#pragma code_seg(".text$0053DD30")
PathEntry_0053DD30 *cSC4PathInfo_0053DD30::GetPath(unsigned long key, float *length)
{
    PathEntry_0053DD30 *result = 0;
    PathMap_0053DD30::iterator it;
    it = paths.find(key);
    if (it != paths.end()) {
        result = &(*it).second;
        if (length)
            *length = result->length;
    }
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
