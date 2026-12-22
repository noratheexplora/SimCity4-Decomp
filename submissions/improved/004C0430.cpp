//@@block 004C0430
#include <string>
#include <hash_map>
typedef unsigned int uint32_t;

class cSC4ViewInputControl
{
public:
    cSC4ViewInputControl();                        // 0x005FB320
    virtual bool QueryInterface(uint32_t riid, void **object);
private:
    char pad_0x04[0x24];
};
class cIGZMessageTarget
{
public:
    virtual bool DoMessage(void *message);
};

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
    cRZString() : std::string(std::allocator<char>()), refCount(0) {}
    virtual ~cRZString() {}
private:
    uint32_t refCount;
};

class cGZAutoHandle                                // one pointer, cleared by its constructor
{
public:
    cGZAutoHandle();                               // 0x005FB290
private:
    void *mObject;
};

struct cS3DVector3
{
    float x, y, z;
    cS3DVector3(const float &x_, const float &y_, const float &z_) : x(x_), y(y_), z(z_) {}
};
extern float gZero;                                // 0x00B2183C

struct PlacementCounters
{
    int values[12];
    PlacementCounters()
    {
        values[0] = 0;
        values[1] = 0;
        values[2] = 0;
        values[3] = 0;
        values[4] = 0;
        values[5] = 0;
        values[6] = 0;
        values[7] = 0;
        values[8] = 0;
        values[9] = 0;
        values[10] = 0;
        values[11] = 0;
    }
};

// codegen-only: amounts in a one-member class, plain __int64 members tested (rel 0.024 instead of 0.008)
class cMoney
{
public:
    cMoney() {}
    cMoney(__int64 amount) : mAmount(amount) {}
private:
    __int64 mAmount;
};

struct PlacementCosts
{
    cMoney lastCost;                                   // -100000: not computed yet
    cMoney value08;
    cMoney shownCost;
    cMoney value18, value20;
    bool flag28;
    int updateInterval;
    PlacementCosts() : lastCost(-100000), shownCost(-100000), value18(0), value20(0), flag28(false), updateInterval(1000) {}
};

class cSC4ViewInputControlPlaceLot : public cSC4ViewInputControl, public cIGZMessageTarget
{
public:
    cSC4ViewInputControlPlaceLot(uint32_t lotID, uint32_t buildingID, uint32_t options, bool flag);
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual bool DoMessage(void *message);
private:
    uint32_t mLotID, mBuildingID, mOptions;        // +0x2c
    int mValue38, mValue3c, mValue40, mValue44, mValue48, mValue4c;
    bool mFlag50;
    std::hash_map<uint32_t, int> mOccupants;       // +0x54
    int mValue68, mValue6c, mValue70, mValue74, mValue78, mValue7c, mCellX, mCellZ, mValue88;
    float mAltitude;                               // +0x8c
    int mValue90;
    bool mFlag94, mFlag95;
    cRZString mText98;                             // +0x98
    cGZAutoHandle mHandle;                         // +0xac
    cRZString mTextB0, mTextC4;                    // +0xb0
    PlacementCounters mCounters;                   // +0xd8
    bool mFlag108;
    cS3DVector3 mPosition;                         // +0x10c
    bool mFlag118;
    int mValue11c, mValue120, mValue124;
    PlacementCosts mCosts;                         // +0x128
};

#pragma code_seg(".text$004C0430")
cSC4ViewInputControlPlaceLot::cSC4ViewInputControlPlaceLot(uint32_t lotID, uint32_t buildingID, uint32_t options, bool flag)
    : mLotID(lotID), mBuildingID(buildingID), mOptions(options),
      mValue38(0), mValue3c(0), mValue40(-1), mValue44(0), mValue48(0), mValue4c(0), mFlag50(flag),
      mValue68(0), mValue6c(0), mValue70(0), mValue74(0), mValue78(0), mValue7c(0), mCellX(-1), mCellZ(-1), mValue88(0),
      mAltitude(-3.4028235e38f), mValue90(0), mFlag94(false), mFlag95(false),
      mFlag108(false), mPosition(gZero, gZero, gZero), mFlag118(false), mValue11c(0), mValue120(0), mValue124(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004C0430
