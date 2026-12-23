//@@block 004E94E0
#include <vector>
// 0x0049CB10, from the integrated source (cells of a rectangle in random order)
class RandomIterator
{
public:
    bool GetNext(int *x, int *y);
private:
    struct CellRect { int x0, y0, x1, y1; int Width() const { return x1 - x0 + 1; } };
    char mState;
    bool mUseSequence;
    char pad_0x02[2];
    CellRect mRect;
    int mCount;
    std::vector<unsigned short> mCells;
    int mIndex, mCurrent, mStep;
};
#include <list>
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;

struct CellPoint { int x, z; };

class cRZTimer
{
public:
    uint32_t GetElapsedTime();     // 0x00890198
    void Restart();                // 0x0089058F
};

class cISC4Occupant;
typedef bool (*OccupantCallback)(void *context, cISC4Occupant *occupant);

class cISC4OccupantFilter;
class cISC4OccupantManager
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a)
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
    virtual void IterateOccupants(OccupantCallback callback, void *context, const CellPoint *first, const CellPoint *last, cISC4OccupantFilter *filter);
};

class cSC4AudioAmbienceLayer
{
public:
    V4(0) V4(1) V4(2) V4(3) V4(4)
    virtual void HandleCell(int x, int z);
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void Update(uint32_t stage, void *cameraCell, void *soundLevels);
};
typedef std::list<cSC4AudioAmbienceLayer *> LayerList;

bool CollectOccupant(void *context, cISC4Occupant *occupant);   // 0x004E8E60

class cSC4AudioAmbienceManager
{
public:
    bool UpdateLayers(uint32_t stage);
private:
    char pad_0x00[0x24];
    cISC4OccupantManager *mOccupantManager;   // +0x24
    cISC4OccupantFilter *mOccupantFilter;     // +0x28
    LayerList mLayers;                        // +0x2c
    char pad_0x30[4];
    char mCameraCell[0xc];                    // +0x34
    char mSoundLevels[0x74];                  // +0x40
    RandomIterator mCellIterator;             // +0xb4
    char pad_0xe4[4];
    cRZTimer mTimer;                          // +0xe8
};
#pragma code_seg(".text$0049CB10")
bool RandomIterator::GetNext(int *x, int *y)
{
    if (mState == 2)
        return false;
    if (!mUseSequence)
    {
        int count = mCells.size();
        if (mIndex < count)
        {
            unsigned short cell = mCells[mIndex++];
            *x = (unsigned char)(cell >> 8);
            *y = (unsigned char)cell;
            if (mIndex == count)
                mState = 2;
            return true;
        }
    }
    else if (++mIndex <= mCount)
    {
        mCurrent = (mStep + mCurrent) % mCount;
        *x = mCurrent % mRect.Width() + mRect.x0;
        *y = mCurrent / mRect.Width() + mRect.y0;
        if (mIndex == mCount)
            mState = 2;
        return true;
    }
    mState = 2;
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$004E94E0")
bool cSC4AudioAmbienceManager::UpdateLayers(uint32_t stage)
{
    mTimer.Restart();
    bool done = false;
    while (mTimer.GetElapsedTime() < 1000)
    {
        int x, z;
        if (!mCellIterator.GetNext(&x, &z))
        {
            done = true;
            break;
        }
        x <<= 1;
        z <<= 1;
        CellPoint first, last;
        first.x = x;
        first.z = z;
        last.x = x + 1;
        last.z = z + 1;
        mOccupantManager->IterateOccupants(CollectOccupant, this, &first, &last, mOccupantFilter);
        LayerList::iterator it, end;
        for (it = mLayers.begin(), end = mLayers.end(); it != end; ++it)
            (*it)->HandleCell(x, z);
        for (it = mLayers.begin(), end = mLayers.end(); it != end; ++it)
            (*it)->HandleCell(x + 1, z);
        for (it = mLayers.begin(), end = mLayers.end(); it != end; ++it)
            (*it)->HandleCell(x, z + 1);
        for (it = mLayers.begin(), end = mLayers.end(); it != end; ++it)
            (*it)->HandleCell(x + 1, z + 1);
    }
    for (LayerList::iterator it = mLayers.begin(), end = mLayers.end(); it != end; ++it)
        (*it)->Update(stage, mCameraCell, mSoundLevels);
    return done;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/RandomIterator/GM1775_0049CB10_MU.cpp
// merge-vas: 004E94E0
