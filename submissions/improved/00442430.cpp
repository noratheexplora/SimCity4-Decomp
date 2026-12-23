//@@block 00442430
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
typedef unsigned int uint32_t;

// smart pointer; the copy assignment is out of line (0x0054DB10)
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : mObject(0) {}
    cRZAutoRefCount(T *object) : mObject(object) { if (mObject) mObject->AddRef(); }
    ~cRZAutoRefCount() { if (mObject) mObject->Release(); }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &other);
    T *operator->() const { return mObject; }
    operator T *() const { return mObject; }
    T **AsPPObj() { Clear(); return &mObject; }
    void Clear()
    {
        if (mObject)
        {
            T *object = mObject;
            mObject = 0;
            object->Release();
        }
    }
private:
    T *mObject;
};

struct WinRect { int left, top, width, height; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};
class cIGZWin : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a) V4(b)
    virtual void vfn_0xc0();
    virtual void GetArea(WinRect *area);
};
class cIGZWinParent : public cIGZUnknown
{
public:
    virtual cIGZWin *AsIGZWin();
};
class cIGZWinChild : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a)
    virtual void SetValue(int value, int limit);
};
class cIGZTipWindow : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cIGZWinParent *GetParent();
    virtual void vfn_0x1c();
    V4(2) V4(3) V4(4)
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void ShowWindow();
    V4(6) V4(7) V4(8)
    virtual void vfn_0x90();
    virtual void GetChildAs(uint32_t id, uint32_t interfaceID, cIGZWinChild **child);
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual int GetWidth();
    virtual int GetHeight();
    virtual void vfn_0xac();
    V4(b) V4(c) V4(d)
    virtual void MoveTo(int x, int y);
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    V4(f) V4(10)
    virtual void vfn_0x110();
    virtual void PullToFront();
    virtual void HideWindow();
};
class cISC4App : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    V4(1) V4(2) V4(3)
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual int IsCursorVisible();
    virtual void vfn_0x4c();
    virtual int GetMode();
};

class cTipWindowOwner
{
public:
    V4(0) V4(1)
    virtual void vfn_0x20();
    virtual cISC4App *GetApp();
    void ShowTip(int x, int y, int xOffset, int unused);
private:
    char pad_0x04[0x14];
    cRZAutoRefCount<cIGZTipWindow> mCurrentTip;    // +0x18
    cRZAutoRefCount<cIGZTipWindow> mRightTip;      // +0x1c
    cRZAutoRefCount<cIGZTipWindow> mLeftTip;       // +0x20
};

#pragma code_seg(".text$00442430")
void cTipWindowOwner::ShowTip(int x, int y, int xOffset, int)
{
    if (mCurrentTip)
        mCurrentTip->HideWindow();
    mCurrentTip.Clear();
    if (!mRightTip || !mLeftTip)
        return;

    cRZAutoRefCount<cISC4App> app(GetApp());
    int mode = app->GetMode();
    if (mode == 4 && !app->IsCursorVisible())
        return;
    if (mode == 4 || mode == 0x10)
    {
        WinRect area;
        mRightTip->GetParent()->AsIGZWin()->GetArea(&area);
        int left;
        if (x + xOffset < area.left + area.width)
        {
            left = xOffset;
            mCurrentTip = mRightTip;
        }
        else
        {
            mCurrentTip = mLeftTip;
            left = x - mCurrentTip->GetWidth();
        }
        int top = y - mCurrentTip->GetHeight();
        int arrowIndex = mCurrentTip != mRightTip;
        cRZAutoRefCount<cIGZWinChild> child;
        mCurrentTip->GetChildAs(0xea496354 + arrowIndex, 0x8810, child.AsPPObj());
        if (child)
        {
            child->SetValue(0x7fffffff, 200);
            mCurrentTip->MoveTo(left, top);
        }
        if (mCurrentTip)
        {
            mCurrentTip->ShowWindow();
            mCurrentTip->PullToFront();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00442430
