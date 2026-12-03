#include <vector>

typedef std::vector<unsigned char> cSC4CompressedRoute_004C3860;

struct cSC4RouteStep_004C3860
{
    int position;
    unsigned char direction;
    unsigned char pad[7];
};

class cSC4CompressedRouteReader_004C3860
{
public:
    void Init(const cSC4CompressedRoute_004C3860* route);
    bool Next(cSC4RouteStep_004C3860* step);

protected:
    const cSC4CompressedRoute_004C3860* mpRoute;
    const unsigned char* mpCursor;
    unsigned char mState[4];
    unsigned short mCount;
    unsigned short mLength;
    unsigned char mBits[4];
    int mReserved;
};

struct cSC4PathRecord_004C3860
{
    cSC4CompressedRoute_004C3860 mForwardRoute;
    cSC4CompressedRoute_004C3860 mReverseRoute;
    unsigned char pad18[6];
    unsigned char mFlags;
};

class cSC4ViewInputControlQuery_004C3860
{
public:
    unsigned int GetRouteDirectionMask(const cSC4PathRecord_004C3860* record, bool reverse);
};

#pragma code_seg(".text$004C3860")
unsigned int cSC4ViewInputControlQuery_004C3860::GetRouteDirectionMask(const cSC4PathRecord_004C3860* record, bool reverse)
{
    unsigned int mask = 0;
    cSC4CompressedRouteReader_004C3860 reader;
    if (!(record->mFlags & 1) && reverse)
        reader.Init(&record->mReverseRoute);
    else
        reader.Init(&record->mForwardRoute);

    cSC4RouteStep_004C3860 step;
    while (reader.Next(&step))
        mask |= 1u << step.direction;
    return mask;
}
#pragma code_seg()
// submitted: wave9-a; model claude-opus-5-5
