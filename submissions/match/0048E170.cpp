// flags: /nologo /c /O2 /MT /TP /GR /GX
#include <list>
#include <vector>

class cRZCriticalSection
{
public:
    virtual unsigned Release();
    virtual unsigned Lock();
    virtual unsigned Unlock();
private:
    void *data;
};

class cRZCriticalSectionHolder
{
public:
    cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
    {
        criticalSection.Lock();
    }
    virtual ~cRZCriticalSectionHolder()
    {
        criticalSection.Unlock();
    }

private:
    cRZCriticalSection &criticalSection;
};

struct cRZTimer { char pad[0x18]; void Start(); };

struct cSC4ModelLoadSink
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void Begin(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void End();
};

struct cThing_0048EAD0 { void SetZoom(unsigned); };

struct cRZThread
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void Wake();
    char pad[4];
};

enum eCommand { kCmdProcessQueue, kCmdSetZoom, kCmdWakeThread, kCmdBeginSink, kCmdEndSink };

struct cCellPoint { int x, z; };
struct tLoadTask { int kind, state, speed; int left, top, right, bottom; cCellPoint center; };

struct cSC4ModelBackgroundLoader
{
    char pad_0x00[0x14];
    int threadState;                    // +0x14
    cThing_0048EAD0 *thing;             // +0x18
    char pad_0x1c[0x8];
    cSC4ModelLoadSink *sink;            // +0x24
    char pad_0x28;
    bool sinkActive;                    // +0x29
    char pad_0x2a[0x1e];
    cRZTimer timer;                     // +0x48
    cRZThread thread;                   // +0x60
    char pad_0x68[0x4];
    cRZCriticalSection cs;              // +0x6c
    std::list<tLoadTask> tasks;         // +0x74
    float progress;                     // +0x78
    std::vector<eCommand> commands;          // +0x7c
    bool hasCommands;                   // +0x88
    unsigned zoom;                      // +0x8c
    char pad_0x90[0x38];
    std::vector<cCellPoint> loadedCells;   // +0xc8

    bool ProcessLoadedCells();
    void ProcessBackgroundThreadToMainThreadCommunications();
};

#pragma code_seg(".text$0048E170")


void cSC4ModelBackgroundLoader::ProcessBackgroundThreadToMainThreadCommunications()
{
    if (!hasCommands)
        return;
    cRZCriticalSectionHolder lock(cs);
    timer.Start();
    bool stop = false;
    std::vector<eCommand>::iterator it = commands.begin();
    std::vector<eCommand>::iterator end = commands.end();
    for (; it != end; ++it)
    {
        switch (*it)
        {
        case kCmdProcessQueue:
            if (!loadedCells.empty())
                stop = !ProcessLoadedCells();
            break;
        case kCmdSetZoom:
            thing->SetZoom(zoom);
            break;
        case kCmdWakeThread:
            if (tasks.empty() && threadState != 2)
            {
                thread.Wake();
                threadState = 2;
            }
            break;
        case kCmdBeginSink:
            if (!sinkActive)
            {
                if (sink)
                    sink->Begin();
                sinkActive = true;
            }
            break;
        case kCmdEndSink:
            if (sinkActive)
            {
                if (sink)
                    sink->End();
                sinkActive = false;
            }
            break;
        }
        if (stop)
            break;
    }
    if (!stop)
    {
        commands.clear();
        hasCommands = false;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
