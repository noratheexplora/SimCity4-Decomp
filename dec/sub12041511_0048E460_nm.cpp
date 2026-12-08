#include <vector>
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void RZSleep_48E460(int ms);
struct cRZCriticalSection_48E460 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
class cRZTimer_48E460 { public: void Start(); unsigned long GetElapsedTime(); char d[0x38]; };
class cSC4ResponseCurve_48E460 { public: float GetValue(float x); char d[0x10]; };
struct Rect_48E460 {
    int l, t, r, b;
    Rect_48E460& operator=(const Rect_48E460& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
    void Normalize() { if (r < l) r = l; if (b < t) b = t; }
    bool Contains(int x, int y) const { return x >= l && y >= t && x <= r && y <= b; }
};
struct Task_48E460 { int kind; int state; float value; Rect_48E460 rect; int x; int y; };
struct Node_48E460 { Node_48E460* next; Node_48E460* prev; Task_48E460 task; };
void operator_delete_48E460(void*);
enum eLoaderMsg_48E460 { kMsgDone = 2, kMsgFull = 4 };
struct Pt8_48E460 { int a, b; };
class Loader_48E460 {
public:
    bool Step(Task_48E460* t, float* budget);
    int Run();
    char p0[0x28];
    bool mAbort;
    bool mCheckLimit;
    char p2a[6];
    cRZTimer_48E460 mTimer;
    bool mQuit;
    char p69[3];
    cRZCriticalSection_48E460 mLock;
    char p70[4];
    Node_48E460* mTasks;
    float mProgress;
    std::vector<eLoaderMsg_48E460> mMsgs;
    bool mHasMsgs;
    char p89[3];
    int f8c;
    int f90;
    int mDivisor;
    int mStartX, mStartY, mNextX, mNextY;
    Rect_48E460 mRect;
    char mDir;
    char pb9[3];
    int mDelta;
    char c0, c1, c2, pc3;
    int mCount;
    Pt8_48E460* mVisitedBegin;
    Pt8_48E460* mVisitedEnd;
    char pd0[0x24];
    cSC4ResponseCurve_48E460 mTimeCurve;
    cSC4ResponseCurve_48E460 mSleepCurve;
    char p114[0x40];
    cSC4ResponseCurve_48E460 mBudgetCurve;
    char p164[0x1c];
    float mLimit;
};
//@@block 0048E460
#pragma code_seg(".text$0048E460")
int Loader_48E460::Run()
{
    while (!mQuit) {
        mLock.Lock();
        mTimer.Start();
        float budget = mBudgetCurve.GetValue(0.0f);
        bool ok = true;
        while (mTasks->next != mTasks && !mAbort && ok) {
            Task_48E460* t = &mTasks->next->task;
            if (budget <= 0.0f) {
                budget = mTimeCurve.GetValue(t->value);
                if ((float)mTimer.GetElapsedTime() >= budget)
                    break;
                budget = mBudgetCurve.GetValue(t->value);
            }
            switch (t->kind) {
            case 0:
                if (t->state == 0) {
                    mRect = t->rect;
                    mRect.Normalize();
                    int x = t->x;
                    int y = t->y;
                    mStartX = x;
                    mStartY = y;
                    mCount = 0;
                    c1 = 1;
                    mNextY = y;
                    if (mDir == 1) {
                        mNextX = x + 1;
                        mDelta = 1;
                    } else {
                        mNextX = x - 1;
                        mDelta = -1;
                    }
                    c2 = 0;
                    c0 = 0;
                    if (!mRect.Contains(x, y)) {
                        c0 = 2;
                        c2 = 0xf;
                    }
                    t->state = 1;
                }
                ok = Step(t, &budget);
                {
                    int n = mCount * 2;
                    mProgress = t->value = (float)(int)sqrt((double)(n * n - (mVisitedEnd - mVisitedBegin))) / (mDivisor + 1);
                }
                break;
            case 1:
                mProgress = 0.0f;
                break;
            }
            if (t->state == 2) {
                Node_48E460* n = mTasks->next;
                Node_48E460* nx = n->next;
                Node_48E460* pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                operator_delete_48E460(n);
            }
        }
        if (mTasks->next == mTasks) {
            mMsgs.push_back(kMsgDone);
            mHasMsgs = true;
        }
        if (mCheckLimit && mProgress > mLimit) {
            mMsgs.push_back(kMsgFull);
            mHasMsgs = true;
        }
        mLock.Unlock();
        float ms = 1000000.0f;
        if (mTasks->next != mTasks) {
            ms = mSleepCurve.GetValue(mTasks->next->task.value);
            if (ms > 5000000.0f)
                ms = 5000000.0f;
        }
        RZSleep_48E460((int)ms);
    }
    mLock.Lock();
    mMsgs.push_back(kMsgFull);
    mHasMsgs = true;
    mLock.Unlock();
    return 0;
}
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
// improves: 0048E460
