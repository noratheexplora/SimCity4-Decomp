// based on the earlier real-type version by ploppable-llama (dec/sub12180121_004E6340_nm.cpp)
#include <vector>
#include <list>
#include <math.h>

extern const float DAT_00b09818;   // 1.0f

class cS3DVector3 {
public:
    float fX, fY, fZ;
    cS3DVector3() {}
    cS3DVector3(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
    cS3DVector3 &operator+=(const cS3DVector3 &o) { fX += o.fX; fY += o.fY; fZ += o.fZ; return *this; }
    cS3DVector3 &operator=(const cS3DVector3 &o) { fX = o.fX; fY = o.fY; fZ = o.fZ; return *this; }
    cS3DVector3 &operator/=(float k) { float inv = DAT_00b09818 / k; fX *= inv; fY *= inv; fZ *= inv; return *this; }
    float Length() const { return (float)sqrt(fX * fX + fY * fY + fZ * fZ); }
    void Normalize() { float inv = DAT_00b09818 / Length(); fX *= inv; fY *= inv; fZ *= inv; }
    float Dot(const cS3DVector3 &o) const { return fX * o.fX + fY * o.fY + fZ * o.fZ; }
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.fX - b.fX, a.fY - b.fY, a.fZ - b.fZ); }
inline cS3DVector3 operator*(float k, const cS3DVector3 &a) { return cS3DVector3(k * a.fX, k * a.fY, k * a.fZ); }

typedef std::list<cS3DVector3> PositionList;

class cISC4City {
public:
    virtual void vfn_0x00();
    virtual unsigned AddRef();
    virtual unsigned Release();
    unsigned CellCount();   // 0x4E82A0
};
template <class T> class cRZAutoRefCount {
public:
    T *p;
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
};
class cSC4CityLayer {   // returned by 0x4ECD60
public:
    char pad_0x0[0x54];
    cRZAutoRefCount<cISC4City> city;
};
cSC4CityLayer *GetCityLayer();               // 0x4ECD60

class cISC4ResidentialSimulator {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual int GetPopulation();   // 0x40
};
struct cSC4Counts { int a, b, c, n; };
extern cISC4ResidentialSimulator *gResidentialSimulator;   // 0xB43DA4
extern cSC4Counts *g_pCounts;          // 0xB43DD8
extern float g_fAmbienceBias;                    // 0xB2194C

class cSC4OccupantLayer {
public:
    void Intersect(cSC4OccupantLayer *a, cSC4OccupantLayer *b, bool sub);                    // 0x4F0EA0
    void GetPositions(void *filter, PositionList *out, int *maxCount, int *count, int flags);                   // 0x4F0B40
};

struct ObList { void **items; char pad_0x4[8]; int count; };

class cSC4AudioAmbienceLayer {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual bool CanHandle();   // 0x4c

    void _GetEquallyDistributedPositions(PositionList *list, unsigned int count, cS3DVector3 *out, int *outCount);   // 0x4E6070
    void UpdateScores(unsigned dt);   // 0x4E5920
    void UpdateLoops(unsigned dt);    // 0x4E5D50
    void Update(unsigned dt, cS3DVector3 &listener, cS3DVector3 &camera);

    char pad_0x4[8];
    bool mEnabled;                              // 0x0c
    char pad_0xd[3];
    char mFilter[0x18];                         // 0x10
    cSC4OccupantLayer *mLayerA;        // 0x28
    cSC4OccupantLayer *mLayerB;        // 0x2c
    cSC4OccupantLayer *mWork;          // 0x30
    unsigned mPositionMode;                     // 0x34
    int mScoreMode;                             // 0x38
    cS3DVector3 mPositions[9];                  // 0x3c
    int mPositionCount;                         // 0xa8
    float mScore;                               // 0xac
    cS3DVector3 mListener;                      // 0xb0
    cS3DVector3 mCamera;                        // 0xbc
    cS3DVector3 mAveragePosition;               // 0xc8
    char pad_0xd4[0x144 - 0xd4];
    std::vector<bool> mA;                       // 0x144
    std::vector<bool> mB;                       // 0x158
    std::vector<bool> mC;                       // 0x16c
    char pad_0x180[0x200 - 0x180];
    float mFalloff;                             // 0x200
    char pad_0x204[0x214 - 0x204];
    ObList mLA;                        // 0x214
    char pad_0x224[0x230 - 0x224];
    ObList mLB;                        // 0x230
    char pad_0x240[0x24c - 0x240];
    ObList mLC;                        // 0x24c
};

#pragma code_seg(".text$004E6340")
void cSC4AudioAmbienceLayer::Update(unsigned dt, cS3DVector3 &listener, cS3DVector3 &camera)
{
    mListener = listener;
    mCamera = camera;
    int i;
    for (i = 0; i < mLA.count; i++)
    {
        if (!mA[i])
            mEnabled = false;
    }
    for (i = 0; i < mLB.count; i++)
    {
        if (!mB[i])
            mEnabled = false;
    }
    for (i = 0; i < mLC.count; i++)
    {
        if (mC[i])
            mEnabled = true;
    }
    mEnabled = CanHandle();
    if (mEnabled)
    {
        PositionList positions;
        int count = 0;
        switch (mPositionMode)
        {
        case 1:
            mPositionCount = 9;
            mLayerA->GetPositions(mFilter, &positions, &mPositionCount, &count, 0);
            break;
        case 2:
        case 3:
            mWork->Intersect(mLayerA, mLayerB, mPositionMode == 2);
            mPositionCount = 9;
            mWork->GetPositions(mFilter, &positions, &mPositionCount, &count, 0);
            break;
        }
        switch (mScoreMode)
        {
        case 1:
            mScore = (float)count;
            break;
        case 2:
            mScore = (float)(gResidentialSimulator == 0 ? 0 : gResidentialSimulator->GetPopulation());
            break;
        case 3:
            mScore = 3.4028235e38f;
            break;
        case 4:
            mScore = (float)g_pCounts->n;
            break;
        case 5:
            mScore = mPositionCount ? (float)count / mPositionCount : 0.0f;
            break;
        case 6:
            {
                cSC4CityLayer *layer = GetCityLayer();
                cISC4City *city = (layer ? layer->city : cRZAutoRefCount<cISC4City>()).p;
                mScore = (float)city->CellCount();
            }
            break;
        }
        if (mPositionCount)
        {
            _GetEquallyDistributedPositions(&positions, mPositionCount, mPositions, &mPositionCount);
            cS3DVector3 sum(g_fAmbienceBias, g_fAmbienceBias, g_fAmbienceBias);
            float totalWeight = 0.0f;
            float nearest = 3.4028235e38f;
            cS3DVector3 dir = mListener - mCamera;
            dir.Normalize();
            for (int k = 0; k < mPositionCount; ++k)
            {
                const cS3DVector3 &p = mPositions[k];
                cS3DVector3 d = p - mCamera;
                float len = d.Length();
                if (len < nearest)
                    nearest = len;
                d.Normalize();
                float dot = fabsf(d.Dot(dir));
                float weight = dot * (1.0f / (mFalloff - dot));
                totalWeight += weight;
                sum += weight * p;
            }
            sum /= totalWeight;
            mAveragePosition = sum;
        }
    }
    UpdateScores(dt);
    UpdateLoops(dt);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
