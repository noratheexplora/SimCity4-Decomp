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
    cRZAutoRefCount(T *p) : mp(p) { if (mp) mp->AddRef(); }
    T *mp;
};
extern unsigned DAT_00b20e3c;
struct cS3DVector3 { unsigned x, y, z; cS3DVector3() : x(DAT_00b20e3c), y(DAT_00b20e3c), z(DAT_00b20e3c) {} };
class cSpinTimer { public: cSpinTimer(int); char d[0x18]; };
class cSC4ViewInputControl { public: cSC4ViewInputControl(); virtual void v0(); char d[0x24]; };
class cIGZMessageTarget2 { public: virtual void b0(); };
class cSC4MySimInputControlDispatch : public cSC4ViewInputControl, public cIGZMessageTarget2
{
public:
    cSC4MySimInputControlDispatch(cIGZUnknown *target);
    virtual void v0(); virtual void b0();
    int f2c; bool b30; int f34, f38; int f3c;
    cSpinTimer mTimer;
    int f58; int f5c;
    cRZString mName;
    bool b74;
    int f78;
    cRZAutoRefCount<cIGZUnknown> mTarget;
    cS3DVector3 mPos; int f8c;
};
#pragma code_seg(".text$00439E50")
cSC4MySimInputControlDispatch::cSC4MySimInputControlDispatch(cIGZUnknown *target)
    : f2c(4), b30(false), f34(0), f38(0), mTimer(4), f5c(0), b74(false), f78(0), mTarget(target), f8c(0)
{
}
#pragma code_seg()
// submitted: wave8-a; model claude-opus-5-5
// improves: 00439E50
// cleaner: real cRZString (cIGZString + std::string base), cRZAutoRefCount and member types instead of hand-rolled string/vector structs
