//@@block 0053DF70
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
#include <hash_map>
#include <vector>
struct cS3DVector3_0053DF70 {
    float x, y, z;
    cS3DVector3_0053DF70() {}
    cS3DVector3_0053DF70(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3_0053DF70 &operator=(const cS3DVector3_0053DF70 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline cS3DVector3_0053DF70 operator-(const cS3DVector3_0053DF70 &o) const { return cS3DVector3_0053DF70(x - o.x, y - o.y, z - o.z); }
};
struct PathEntry_0053DF70 { std::vector<cS3DVector3_0053DF70> points; float length; };
typedef std::hash_map<unsigned long, PathEntry_0053DF70> PathMap_0053DF70;
class cRZRandom_0053DF70 {
public:
    cRZRandom_0053DF70(unsigned seed);
    unsigned RandomUint32Uniform();
protected:
    unsigned integerSeed;          // +0x00
    unsigned doubleSeed;           // +0x04
    int hasSavedGaussianNoise;     // +0x08
    double savedGaussianNoise;     // +0x10
};
__forceinline bool Coin_0053DF70()
{
    cRZRandom_0053DF70 rnd_0053DF70(-1);
    return rnd_0053DF70.RandomUint32Uniform() < 0x7fffffff;
}
struct cSC4PathInfo_0053DF70 {
    virtual void vfn_0x00_0053DF70(); virtual void vfn_0x04_0053DF70(); virtual void vfn_0x08_0053DF70(); virtual void vfn_0x0c_0053DF70();
    virtual void vfn_0x10_0053DF70(); virtual void vfn_0x14_0053DF70(); virtual void vfn_0x18_0053DF70(); virtual void vfn_0x1c_0053DF70();
    virtual void vfn_0x20_0053DF70(); virtual void vfn_0x24_0053DF70(); virtual void vfn_0x28_0053DF70(); virtual void vfn_0x2c_0053DF70();
    virtual void vfn_0x30_0053DF70(); virtual void vfn_0x34_0053DF70(); virtual void vfn_0x38_0053DF70(); virtual void vfn_0x3c_0053DF70();
    virtual bool UseElevation_0053DF70();
    char pad_0x04[0x18];
    PathMap_0053DF70 paths;
    PathEntry_0053DF70 *GetBestPath(unsigned long type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3_0053DF70 &from, unsigned long *keyOut, float *lengthOut);
};
#pragma code_seg(".text$0053DF70")
PathEntry_0053DF70 *cSC4PathInfo_0053DF70::GetBestPath(unsigned long type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3_0053DF70 &from, unsigned long *keyOut, float *lengthOut)
{
    PathEntry_0053DF70 *result = 0;
    float best = 3.4028235e+38f;
    unsigned long mask = 0xff00ffff;
    if (entryEdge == 0xff)
        mask = 0xff0000ff;
    if (exitEdge == 0xff)
        mask &= 0xffffff00;
    unsigned long want = (((type << 16) | entryEdge) << 8 | exitEdge) & mask;
    PathMap_0053DF70::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if ((key & mask) == want)
        {
            PathEntry_0053DF70 &path = (*it).second;
            for (cS3DVector3_0053DF70 *point = path.points.begin(); point != path.points.end(); ++point)
            {
                cS3DVector3_0053DF70 v;
                v = from - *point;
                if (!UseElevation_0053DF70())
                    v.y = 0.0f;
                double distance = sqrt((v.x * v.x + v.z * v.z) + v.y * v.y);
                float d = (float)distance;
                bool better = (float)distance < best;
                if (!better && (float)fabs(d - best) < 0.01f)
                    better = Coin_0053DF70();
                if (better)
                {
                    best = d;
                    result = &path;
                    if (keyOut)
                        *keyOut = key;
                    if (lengthOut)
                        *lengthOut = path.length;
                }
            }
        }
    }
    return result;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
