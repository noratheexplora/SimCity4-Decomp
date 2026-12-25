#include <string>
class __declspec(novtable) cIGZUnknown
{
public:
    virtual bool QueryInterface(unsigned riid, void **ppvObj) = 0;
    virtual unsigned AddRef() = 0;
    virtual unsigned Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
    virtual void FromChar(const char *s) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
    cRZString() : refCount(0) {}
    virtual ~cRZString() {}
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char *s);
protected:
    unsigned refCount;
};
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    T *p;
};
extern unsigned DAT_00b20e3c;
struct cS3DVector3 { unsigned x, y, z; cS3DVector3() : x(DAT_00b20e3c), y(DAT_00b20e3c), z(DAT_00b20e3c) {} };
class cRZTimer { public: cRZTimer(int units); char pad_0x00[0x18]; };
class cSC4ViewInputControl { public: cSC4ViewInputControl(); virtual void vfn_0x00(); char pad_0x04[0x24]; };
class cIGZMessageTarget2 { public: virtual void vfn2_0x00(); };
// member names from the integrated Init (00439450), PickOccupant (00439890) and 00439540
class cSC4MySimInputControlDispatch : public cSC4ViewInputControl, public cIGZMessageTarget2
{
public:
    cSC4MySimInputControlDispatch(cIGZUnknown *mySimManager);
    virtual void vfn_0x00();
    virtual void vfn2_0x00();
    int f2c;
    bool mCanDrop;                                  // +0x30
    int mOffsetX, mOffsetY;                         // +0x34
    int f3c;
    cRZTimer mTimer;                                // +0x40
    unsigned mCursorID;                             // +0x58
    int f5c;
    cRZString mName;                                // +0x60
    bool b74;
    cRZAutoRefCount<cIGZUnknown> mPickFilter;       // +0x78
    cRZAutoRefCount<cIGZUnknown> mMySimManager;     // +0x7c
    cS3DVector3 mPosition;                          // +0x80
    int f8c;
};
#pragma code_seg(".text$00439E50")
cSC4MySimInputControlDispatch::cSC4MySimInputControlDispatch(cIGZUnknown *mySimManager)
    : f2c(4), mCanDrop(false), mOffsetX(0), mOffsetY(0), mTimer(4), f5c(0), b74(false), mMySimManager(mySimManager), f8c(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
