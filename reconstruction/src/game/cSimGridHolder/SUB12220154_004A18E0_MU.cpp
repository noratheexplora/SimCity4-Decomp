// v
//@@block 004A18E0
#include <list>
#include <vector>
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)

class cIGZUnknownLike_004A18E0 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISC4OccupantFilter_004A18E0 : public cIGZUnknownLike_004A18E0 {
public:
    virtual bool IsOccupantIncluded_004A18E0(void *occupant);
};

class cIGZSerializableLike_004A18E0 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cSC4OccupantFilter_004A18E0 : public cISC4OccupantFilter_004A18E0, public cIGZSerializableLike_004A18E0 {
public:
    cSC4OccupantFilter_004A18E0();
    int mRefCount;
};

class cGridOccupantFilter_004A18E0 : public cSC4OccupantFilter_004A18E0 {
public:
    cGridOccupantFilter_004A18E0() : mData_004A18E0(0) {}
    virtual bool IsOccupantIncluded_004A18E0(void *occupant);
    virtual unsigned long QueryInterface(unsigned long, void **);
    int mData_004A18E0;
};

class cIGZMutex_004A18E0 {
public:
    virtual void v0_004A18E0();
    virtual void Lock();
    virtual void Unlock();
};

class cSimBase_004A18E0 {
public:
    S16(a) S16(b) S4(c) S4(d) S4(e)
    virtual void ForEachOccupant_004A18E0(void *callback, void *ctx, int a, int b, int c);   // +0xb0
    char pad04[8];
    bool mInitialized;     // +0x0c
    char pad0d[7];
};

extern void __cdecl OccupantCallback_004A18E0();

typedef std::list<unsigned> Cell_004A18E0;
struct RowInit_004A18E0 { int a, b, c; };
struct GridVector_004A18E0 : public std::vector<std::vector<Cell_004A18E0 *> > {
    void resize(unsigned int n, const std::vector<Cell_004A18E0 *> &x);
    void resize(unsigned int n, const RowInit_004A18E0 &x);
};
class cSimGridHolder_004A18E0 : public cSimBase_004A18E0 {
public:
    bool Init();
    cIGZMutex_004A18E0 mMutex;   // +0x14
    char pad18[0x1c];
    cISC4OccupantFilter_004A18E0 *mFilter;                    // +0x34
    GridVector_004A18E0 mGrid;                                // +0x38
};
// TODO(layout): first holder word unknown (as in the integrated sibling 0049E4D0)
struct LockHold_004A18E0 {
    int pad_0x0;
    cIGZMutex_004A18E0 *mutex;
    LockHold_004A18E0(cIGZMutex_004A18E0 *m) : mutex(m) { mutex->Lock(); }
    ~LockHold_004A18E0() { mutex->Unlock(); }
};
#pragma code_seg(".text$004A18E0")
bool cSimGridHolder_004A18E0::Init()
{
    LockHold_004A18E0 hold(&mMutex);
    if (!mInitialized)
    {
        mInitialized = true;
        if (mFilter == 0)
        {
            mFilter = new cGridOccupantFilter_004A18E0;
            mFilter->AddRef();
        }
        if (mGrid.empty())
        {
            RowInit_004A18E0 z = {0, 0, 0};
            mGrid.resize(0xc0, z);
            int n = mGrid.size();
            for (int i = 0; i < n; ++i)
                mGrid[i].resize(0xc0, 0);
        }
        else
            ForEachOccupant_004A18E0((void *)OccupantCallback_004A18E0, this, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
