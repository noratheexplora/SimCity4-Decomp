//@@block 004C0430
#include <string>
#include <vector>
#include <hash_set>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cSC4ViewInputControl
{
public:
    cSC4ViewInputControl();                        // 0x005FB320
    virtual bool QueryInterface(uint32_t riid, void **object);
private:
    char pad_0x04[0x24];
};
class cIGZMessage2;
class cIGZMessageTarget : public cIGZUnknown             // vtable 0x00A81174, 4 slots
{
public:
    virtual bool DoMessage(cIGZMessage2 *message);
};

// codegen-only: novtable, the constructor stores only the cRZString vtable (without it 5 rows differ)
class __declspec(novtable) cIGZString
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
private:
    uint32_t refCount;
};

class cSC4LocalGridHelper                          // one pointer, cleared by its constructor
{
public:
    cSC4LocalGridHelper();                         // 0x005FB290
private:
    void *mObject;
};

extern float gZero;                                // 0x00B2183C
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() : x(gZero), y(gZero), z(gZero) {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct tCellRect
{
    int left, top, right, bottom;
    tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount()
    {
        if (p)
            p->Release();
    }
    T *p;
};
class cSC4Material
{
public:
    uint32_t Release();                            // 0x008090E0
};
struct cPreviewProp
{
    uint8_t orientation;
    cS3DVector3 position;
    cIGZUnknown *occupant;
};
typedef std::vector<cRZAutoRefCount<cIGZUnknown> > EffectVector;

// Members as in the matched functions 0x004C0680, 0x004C1740, 0x004C2660 and 0x004C3300. The destructor 0x004BF9E0 frees the
// four vectors, the hash set, the strings and the smart pointers; 0x004C0300 releases +0x4c and +0x68 as plain pointers.
class cSC4ViewInputControlPlaceLot : public cSC4ViewInputControl, public cIGZMessageTarget
{
public:
    cSC4ViewInputControlPlaceLot(uint32_t mode, uint32_t lotID, uint32_t buildingID, bool flag);
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual bool DoMessage(cIGZMessage2 *message);
private:
    uint32_t mMode;                                // +0x2c, 0: place a lot, otherwise a building
    uint32_t mLotID, mBuildingID;                  // +0x30
    int mOrientation, mPlacedOrientation, mShownOrientation;   // +0x38
    int mCursorX, mCursorY;                        // +0x44
    cIGZUnknown *mpLotConfigurations;        // +0x4c
    bool mFlag50;
    std::hash_set<uint32_t> mLotIDs;               // +0x54
    cIGZUnknown *mpBuildings;    // +0x68
    std::vector<uint32_t> mBuildingIDs;           // +0x6c
    tCellRect mHoverCells;                         // +0x78
    cS3DVector3 mShownPosition;                    // +0x88
    bool mShownPlaceable, mShownState;             // +0x94
    cRZString mToolTip;                            // +0x98
    cSC4LocalGridHelper mGridHelper;               // +0xac
    cRZString mInactiveEffect, mBuildingEffect;    // +0xb0
    cRZAutoRefCount<cIGZUnknown> mRadiusEffect, mFootprintEffect, mArrowEffect, mBuilding;   // +0xd8
    EffectVector mBuildingEffects, mCoverageEffects;           // +0xe8
    cRZAutoRefCount<cSC4Material> mFootprint;      // +0x100
    float mFootprintSize;                          // +0x104
    uint8_t mBuildingOrientation;                  // +0x108
    cS3DVector3 mBuildingPosition;                 // +0x10c
    bool mEffectShown;                             // +0x118
    float mStrength, mRadius;                      // +0x11c
    uint32_t mCoverageCategories;                  // +0x124
    __int64 mLotCost;                              // +0x128, -100000: not computed yet
    __int64 mValue130;                             // not set here
    __int64 mCost;                                 // +0x138
    int mPushedView;                               // +0x140, for cISC4ViewManager::PushView/PopView, 0: none
    std::vector<cPreviewProp> mProps;              // +0x144
    bool mIsNetworkLot;                            // +0x150
    int mMaxCount;                                 // +0x154
};

#pragma code_seg(".text$004C0430")
cSC4ViewInputControlPlaceLot::cSC4ViewInputControlPlaceLot(uint32_t mode, uint32_t lotID, uint32_t buildingID, bool flag)
    : mMode(mode), mLotID(lotID), mBuildingID(buildingID),
      mOrientation(0), mPlacedOrientation(0), mShownOrientation(-1), mCursorX(0), mCursorY(0), mpLotConfigurations(0), mFlag50(flag),
      mpBuildings(0), mHoverCells(0, 0, -1, -1),
      mShownPosition(0.0f, -3.4028235e38f, 0.0f), mShownPlaceable(false), mShownState(false),
      mFootprintSize(0.0f), mBuildingOrientation(0), mEffectShown(false), mStrength(0.0f), mRadius(0.0f), mCoverageCategories(0),
      mLotCost(-100000), mCost(-100000), mPushedView(0), mIsNetworkLot(false), mMaxCount(1000)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
