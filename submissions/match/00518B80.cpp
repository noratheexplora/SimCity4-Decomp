//@@block 00518B80
// Class and member names are inferred; tControllerTime is the class of the integrated 0x00514FC0 and 0x00515100.
#include <list>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
// Simulation time of the animation controllers: seconds plus the number of wraps of the seconds.
struct tControllerTime
{
    float seconds;
    short wraps;

    tControllerTime() {}
    tControllerTime(const tControllerTime &other) : seconds(other.seconds), wraps(other.wraps) {}
    void Set(unsigned secs, unsigned ticks)
    {
        float now = (float)secs + (float)ticks * 0.016666668f;
        if (now < seconds)
            wraps++;
        seconds = now;
    }
    tControllerTime &operator-=(float amount);   // 0x00515100
    tControllerTime operator-(const tControllerTime &other) const
    {
        tControllerTime result(*this);
        result -= other.seconds;
        result.wraps -= other.wraps;
        return result;
    }
    void Normalize();                            // 0x00514FC0
};
struct cAnimController { V1 V1 virtual void Release(); V1 virtual void Stop(); V16 V4 V4 V4 V1 V1 virtual char Done(); virtual char Dead(); virtual char Active(); virtual void Tick(int, int, tControllerTime*); };
typedef std::list<cAnimController*> tControllerList;
typedef std::hash_map<int, tControllerList> tControllerMap;
struct cControllerSet { void Remove(cAnimController*); };
struct cGZMessage {
    virtual void v0(); virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void Set12(void*);
    cGZMessage();
    char pad[0x28];
    static void* operator new(unsigned);
};
struct cMessageServer { V1 V1 V1 virtual void Post(cGZMessage*); };
struct cViewTool { V4 V1 V1 virtual char On(); };
struct cViewManager { V16 V16 V4 V4 V1 V1 V1 virtual cViewTool* A(); virtual cViewTool* B(); };
struct cSimClock { V4 V4 V1 V1 virtual unsigned Secs(); V1 V1 virtual unsigned Ticks(); };
extern cViewManager* DAT_00b43cec;
extern cMessageServer* DAT_00b43ccc;
struct cAnimControllerManager {
    char pad0[0x18]; cSimClock* mClock; cControllerSet mControllers; char pad1[0x34 - 0x1d]; tControllerTime mNow; tControllerTime mLast;
    char pad2[0x55 - 0x44]; char mRunning; char pad3[2]; tControllerMap mControllersByType;
    void UpdateControllers();
    void DoAnimationTick(int a1, int a2);
};
#pragma code_seg(".text$00518B80")
void cAnimControllerManager::DoAnimationTick(int a1, int a2)
{
    mNow.Set(mClock->Secs(), mClock->Ticks());
    tControllerTime dt = mNow - mLast;
    mNow.Normalize();
    cViewTool* tool = DAT_00b43cec->A();
    cViewTool* subTool = DAT_00b43cec->B();
    if (mRunning != 0)
    {
        if (((tool && tool->On()) || (subTool && subTool->On())))
        {
            UpdateControllers();
            for (tControllerMap::const_iterator it = mControllersByType.begin(); it != mControllersByType.end(); ++it)
            {
                tControllerList& controllers = const_cast<tControllerList&>((*it).second);
                for (tControllerList::iterator n = controllers.begin(); n != controllers.end(); )
                {
                    cAnimController* controller = *n;
                    if (controller->Active())
                    {
                        controller->Tick(a2, a1, &dt);
                    }
                    if (controller->Done() && controller->Dead())
                    {
                        n = controllers.erase(n);
                        cMessageServer* server = DAT_00b43ccc;
                        cGZMessage* message = new cGZMessage;
                        message->AddRef();
                        message->SetType(0xea298d50);
                        message->Set12(controller);
                        server->Post(message);
                        message->Release();
                        mControllers.Remove(controller);
                        controller->Stop();
                        controller->Release();
                    }
                    else
                    {
                        ++n;
                    }
                }
            }
        }
    }
    mLast = mNow;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
