//@@block 004A18E0
#include <vector>
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)

class cIGZUnknownLike {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISC4OccupantFilter : public cIGZUnknownLike {
public:
    virtual bool IsOccupantIncluded(void *occ);
};

class cIGZSerializableLike {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cSC4OccupantFilter : public cISC4OccupantFilter, public cIGZSerializableLike {
public:
    cSC4OccupantFilter();
    int mRefCount;
};

class cGridOccupantFilter : public cSC4OccupantFilter {
public:
    cGridOccupantFilter() : mData(0) {}
    virtual bool IsOccupantIncluded(void *occ);
    virtual unsigned long QueryInterface(unsigned long, void **);
    int mData;
};

class cIGZMutex {
public:
    virtual void v0();
    virtual void Lock();
    virtual void Unlock();
};

class cSimBase {
public:
    S16(a) S16(b) S4(c) S4(d) S4(e)
    virtual void ForEachOccupant(void *callback, void *ctx, int a, int b, int c);   // +0xb0
    char pad04[8];
    bool mInitialized;     // +0x0c
    char pad0d[7];
};

extern void __cdecl OccupantCallback();

struct GridVector : public std::vector<std::vector<int> > {
    void resize(unsigned int n, const std::vector<int> &x);
};

class cSimGridHolder : public cSimBase, public cIGZMutex {
public:
    int Init();
    char pad18[0x1c];
    cISC4OccupantFilter *mFilter;                    // +0x34
    GridVector mGrid;                                // +0x38
};

#pragma code_seg(".text$004A18E0")
int cSimGridHolder::Init()
{
    Lock();
    if (!mInitialized)
    {
        mInitialized = true;
        if (mFilter == 0)
        {
            mFilter = new cGridOccupantFilter;
            mFilter->AddRef();
        }
        if (mGrid.begin() == mGrid.end())
        {
            mGrid.resize(0xc0, std::vector<int>());
            int n = mGrid.size();
            for (int i = 0; i < n; ++i)
            {
                mGrid[i].resize(0xc0);
            }
        }
        else
        {
            ForEachOccupant((void *)OccupantCallback, this, 0, 0, 0);
        }
    }
    Unlock();
    return true;
}
#pragma code_seg()
