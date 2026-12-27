// cSC4TutorialUIWinProc::HighlightArea (00442430), declared so in the matched caller 00444480; interface names from the
// class tables, member names inferred. The meaning of the task types 4 and 0x10 is unknown.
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

struct cRZRect { int left, top, right, bottom; };

class cIGZUnknown
{
public:
    virtual bool QueryInterface(uint32_t riid, void **object) = 0;
    virtual uint32_t AddRef() = 0;
    virtual uint32_t Release() = 0;
};
class cIGZWin;
class cIGZWinMgr : public cIGZUnknown
{
public:
    virtual cIGZWin *GetMainWindow() = 0;          // +0x0c
};
class cIGZWin : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cIGZWinMgr *GetWindowManager() = 0;    // +0x18
    virtual void vfn_0x1c();
    V4(2) V4(3) V4(4)
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual bool PullToFront() = 0;                // +0x5c
    V4(6) V4(7) V4(8)
    virtual void vfn_0x90();
    virtual bool GetChildAsRecursive(uint32_t id, uint32_t interfaceID, void **child) = 0;   // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
    virtual int GetW() = 0;                        // +0xa4
    virtual int GetH() = 0;                        // +0xa8
    virtual void vfn_0xac();
    V4(b)
    virtual void vfn_0xc0();
    virtual bool GetAreaAbsolute(cRZRect &area) = 0;   // +0xc4
    virtual void vfn_0xc8(); virtual void vfn_0xcc();
    V4(d)
    virtual bool GZWinMoveTo(int x, int y) = 0;    // +0xe0
    virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    V4(f) V4(10)
    virtual void vfn_0x110();
    virtual bool ShowWindow() = 0;                 // +0x114
    virtual bool HideWindow() = 0;                 // +0x118
};
class cIGZWinBtn : public cIGZUnknown                    // interface id 0x8810
{
public:
    virtual void vfn_0x0c();
    V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(a)
    virtual void Flash(uint32_t count, uint32_t interval) = 0;   // +0xb0
};
class cSC4TutorialTask : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    V4(1) V4(2) V4(3)
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual int GetCount();                        // +0x48
    virtual void vfn_0x4c();
    virtual int GetTaskType();                     // +0x50
};
class cIGZMessage2Standard;
class cIGZWinProc : public cIGZUnknown { public: virtual bool DoWinProcMessage(void *window, void *message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2Standard *message) = 0; };
class cSC4TutorialUIWinProcBase : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual void ShowUIHintsForUsers();            // +0x1c
    virtual void HandleCatalogView();              // +0x20
    virtual cSC4TutorialTask *GetCurrentTask();    // +0x24
};
class cSC4TutorialUIWinProcRoot : public cSC4TutorialUIWinProcBase { protected: uint32_t mRefCount; };
class cSC4TutorialUIWinProc : public cSC4TutorialUIWinProcRoot, public cIGZWinProc, public cIGZMessageTarget2
{
public:
    void HighlightArea(int left, int top, int right, int bottom);
private:
    char pad_0x10[8];
    cRZAutoRefCount<cIGZWin> mCurrentArrow;          // +0x18
    cRZAutoRefCount<cIGZWin> mRightArrow;            // +0x1c
    cRZAutoRefCount<cIGZWin> mLeftArrow;             // +0x20
};

#pragma code_seg(".text$00442430")
// shows an arrow window (loaded by LoadArrow 0x00441B50) above and beside the area, on the side with more room in the main window,
// and flashes its button
void cSC4TutorialUIWinProc::HighlightArea(int left, int top, int right, int)
{
    if (mCurrentArrow)
        mCurrentArrow->HideWindow();
    mCurrentArrow.Clear();
    if (!mRightArrow || !mLeftArrow)
        return;

    cRZAutoRefCount<cSC4TutorialTask> task(GetCurrentTask());
    int taskType = task->GetTaskType();
    if ((taskType == 4 && task->GetCount()) || taskType == 0x10)
    {
        cRZRect area;
        mRightArrow->GetWindowManager()->GetMainWindow()->GetAreaAbsolute(area);
        int x;
        if (left + right < area.left + area.right)
        {
            x = right;
            mCurrentArrow = mRightArrow;
        }
        else
        {
            mCurrentArrow = mLeftArrow;
            x = left - mCurrentArrow->GetW();
        }
        int y = top - mCurrentArrow->GetH();
        int arrowIndex = mCurrentArrow != mRightArrow;
        cRZAutoRefCount<cIGZWinBtn> button;
        mCurrentArrow->GetChildAsRecursive(0xea496354 + arrowIndex, 0x8810, (void **)button.AsPPObj());
        if (button)
        {
            button->Flash(0x7fffffff, 200);
            mCurrentArrow->GZWinMoveTo(x, y);
        }
        if (mCurrentArrow)
        {
            mCurrentArrow->PullToFront();
            mCurrentArrow->ShowWindow();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
