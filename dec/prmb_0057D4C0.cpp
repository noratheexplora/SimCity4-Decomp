//@@block 0057D4C0
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
class cISC4Occupant {
public:
    S16(a) S4(b) S1(c0) S1(c1)
    virtual bool IsOccupantGroup(unsigned long group);   // +0x58
};

class cISC4OccupantGrid {
public:
    S4(a) S4(b) S4(c) S1(d0) S1(d1)
    virtual cISC4Occupant **GetCell(int x, int z);        // +0x38
};

class cISC4City {
public:
    S16(a) S16(b) S4(c) S4(d)
    virtual cISC4OccupantGrid *GetOccupantGrid();         // +0xa0
    S16(e) S16(f) S16(g) S4(h) S1(i0) S1(i1) S1(i2)
    virtual int GetCellCountX();                          // +0x174
    virtual int GetCellCountZ();                          // +0x178
};
extern cISC4City *gCity;

class SpiralIterator {
public:
    SpiralIterator()
    {
        mMinX = 0x80000000;
        mMinZ = 0x80000000;
        mMaxX = 0x7fffffff;
        mMaxZ = 0x7fffffff;
        mUnbounded = true;
        mRing = 0;
        Reset(0, 0);
    }
    void SetBounds(int minX, int minZ, int maxX, int maxZ)
    {
        mMinX = minX;
        mMinZ = minZ;
        mMaxX = maxX;
        mMaxZ = maxZ;
        if (mMaxX < mMinX)
            mMaxX = mMinX;
        if (mMaxZ < mMinZ)
            mMaxZ = mMinZ;
        if (mMode != 1)
            mClipped = true;
    }
    void Reset(int x, int z);
    bool GetNext(int *x, int *z);

    int mState[4];
    int mMinX, mMinZ, mMaxX, mMaxZ;
    bool mUnbounded;
    W_prmw<bool> mClipped;
    char pad22[6];
    unsigned char mMode;
    char pad29[3];
    W_prmw<int> mRing;
};

class cSC4DisasterInstanceRiot {
public:
    cISC4Occupant *FindNearestRoadTile(int *px, int *pz);
};

#pragma code_seg(".text$0057D4C0")
cISC4Occupant *cSC4DisasterInstanceRiot::FindNearestRoadTile(int *px, int *pz)
{
    int x = *px;
    int z = *pz;
    cISC4OccupantGrid *grid = gCity->GetOccupantGrid();
    SpiralIterator it;
    it.SetBounds(0, 0, (*(cISC4City * volatile*)&gCity)->GetCellCountX() - 1, (*(cISC4City * volatile*)&gCity)->GetCellCountZ() - 1);
    it.Reset(x, z);
    while (it.mRing < 8)
    {
        cISC4Occupant **cell = grid->GetCell(x, z);
        if (cell != 0)
        {
            cISC4Occupant ** c_19 = *(cISC4Occupant ** volatile*)&cell;
            cISC4Occupant *o = *c_19;
            cISC4Occupant * c_6 = o;
            cISC4Occupant * c_1811 = *(cISC4Occupant * volatile*)&c_6;
            if (c_1811->IsOccupantGroup(0) || c_1811->IsOccupantGroup(3) || c_1811->IsOccupantGroup(6))
            {
                *pz = z;
                *px = x;
                return c_6;
            }
        }
        it.GetNext(&x, &z);
    }
    return 0;
}
#pragma code_seg()
