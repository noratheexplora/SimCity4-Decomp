//@@block 00484330
#include <vector>

struct cS3DVector2
{
    float x, z;
    cS3DVector2(float x_, float z_) : x(x_), z(z_) {}
};

// one object of the lot configuration (0x34 bytes)
struct LotConfigObject
{
    unsigned char type, value1, value2, value3;
    float posX, posY, posZ;                        // +0x04
    float minX, minZ, maxX, maxZ;                  // +0x10
    cS3DVector2 GetMin() const { return cS3DVector2(minX, minZ); }
    cS3DVector2 GetMax() const { return cS3DVector2(maxX, maxZ); }
    int id;                                        // +0x20
    int value24;
    std::vector<int> iids;                         // +0x28
    LotConfigObject(const LotConfigObject &other);              // 0x004788D0
    LotConfigObject &operator=(const LotConfigObject &other);
};

// one edge entry of the lot (4 bytes)
struct LotFence
{
    signed char value0, value1;
    signed char x, z;                              // tile
};

class cSC4LotConfiguration
{
public:
    char pad_0x00[0x20];
    unsigned char mWidth, mDepth;                  // +0x20, in tiles
    char pad_0x22[0x90 - 0x22];
    std::vector<LotConfigObject> mObjects;         // +0x90
    char pad_0x9c[0xb4 - 0x9c];
    std::vector<LotFence> mFences;                 // +0xb4
};

class cSC4WinLotConfigurationEditor
{
public:
    int RemoveObjectsOutsideLot();
private:
    void UpdateTitle();                            // 0x0047F0B0
    char pad_0x00[0x12c];
    bool mModified;                                // +0x12c
    char pad_0x12d[0x190 - 0x12d];
    cSC4LotConfiguration *mLot;                    // +0x190
};

// an axis-aligned rectangle on the lot
struct LotRect
{
    float minX, minZ, maxX, maxZ;
    LotRect(float x0, float z0, float x1, float z1) : minX(x0), minZ(z0), maxX(x1), maxZ(z1) {}
    bool IsOutside(const cS3DVector2 &lo, const cS3DVector2 &hi) const { return maxX < hi.x || minX > lo.x || maxZ < hi.z || minZ > lo.z; }
};

#pragma code_seg(".text$00484330")
int cSC4WinLotConfigurationEditor::RemoveObjectsOutsideLot()
{
    int removed = 0;
    if (!mLot->mObjects.empty())
    {
        const LotRect lotRect(0.0f, 0.0f, (float)(mLot->mWidth * 16), (float)(mLot->mDepth * 16));
        std::vector<LotConfigObject>::iterator object = mLot->mObjects.begin();
        while (object != mLot->mObjects.end())
        {
            if ((object->type == 0 || object->type == 4 || object->type == 1) && lotRect.IsOutside(object->GetMin(), object->GetMax()))
            {
                object = mLot->mObjects.erase(object);
                ++removed;
            }
            else
                ++object;
        }
    }
    if (!mLot->mFences.empty())
    {
        std::vector<LotFence>::iterator fence = mLot->mFences.begin();
        while (fence != mLot->mFences.end())
        {
            if (fence->x > mLot->mWidth || fence->z > mLot->mDepth)
            {
                fence = mLot->mFences.erase(fence);
                ++removed;
            }
            else
                ++fence;
        }
    }
    if (removed)
    {
        mModified = true;
        UpdateTitle();
    }
    return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00484330
// cleaner: shared LotConfigObject type with declared copy members instead of a declared-only _STL::__copy specialization, lot rectangle class instead of a six-float forceinline helper, named members
