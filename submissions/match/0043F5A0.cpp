#include <vector>
struct cIGZUnknown { virtual bool QueryInterface(unsigned riid, void **ppvObj) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
template<class T> struct cRZAutoRefCount { cRZAutoRefCount() : p(0) {} ~cRZAutoRefCount() { if (p) p->Release(); } T *p; };
struct cIGZMessageTarget2 { virtual void vfn0_0x00(); };
struct cIGZWinProc { virtual void vfn1_0x00(); };
struct cISC4TutorialSystem { virtual void vfn2_0x00(); };
struct cIGZCommandTarget { virtual void vfn4_0x00(); };
extern void *DAT_00b20e88;                          // the one tutorial system
// base at +0xc: registers the object here, clears the global in the integrated destructor (0x0043F6E0)
template <class T> struct TutorialSingleton
{
    TutorialSingleton() { DAT_00b20e88 = static_cast<T *>(this); }
    virtual void vfn3_0x00();
};
class cRZUnknown
{
public:
    cRZUnknown();                                   // 0x0090DA1E
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual ~cRZUnknown();
    unsigned mRefCount;
};

class cSC4TutorialSystem : public cIGZMessageTarget2, public cIGZWinProc, public cISC4TutorialSystem,
                           public TutorialSingleton<cSC4TutorialSystem>, public cIGZCommandTarget, public cRZUnknown
{
public:
    cSC4TutorialSystem();
    virtual void vfn0_0x00();
    virtual void vfn1_0x00();
    virtual void vfn2_0x00();
    virtual void vfn3_0x00();
    virtual void vfn4_0x00();
    virtual bool QueryInterface(unsigned riid, void **ppvObj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    bool b1c, b1d, b1e, b1f;
    int f20, f24, f28;
    bool b2c, b2d;
    // released and freed in this order by the integrated destructor (0x0043F6E0)
    cRZAutoRefCount<cIGZUnknown> f30;
    std::vector<int> f34;
    cRZAutoRefCount<cIGZUnknown> f40;
};
#pragma code_seg(".text$0043F5A0")
cSC4TutorialSystem::cSC4TutorialSystem()
    : b1c(false), b1d(false), b1e(false), b1f(false), f20(0), f24(-1), f28(3), b2c(false), b2d(false)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
