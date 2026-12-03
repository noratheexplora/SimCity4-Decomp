#include <list>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IAlarmOcc_004EA690 { V1 virtual void AddRef(); virtual void Release(); V16 V4 V4 V4 V1 virtual bool HasFlag(int f); };
struct IAudioClock_004EA690 { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 V1 V1 V1 V1 virtual unsigned f28(); V1  V1 virtual unsigned f34(); };
extern IAudioClock_004EA690 *g_clock_b43dbc_004EA690;
struct sAlarmInfo_004EA690 {
    IAlarmOcc_004EA690 *occ; unsigned id; float time; unsigned count; std::vector<float> vals; bool b0_004EA690; bool b1;
    sAlarmInfo_004EA690() : time(0.0f), count(0), b0_004EA690(false), b1(false) {}
};
struct cSC4AudioAmbienceManager_004EA690 {
    char pad0[0x4c]; std::list<sAlarmInfo_004EA690> alarms;
    bool AddAlarmOccupant(IAlarmOcc_004EA690 *occ, unsigned id, const std::vector<float> &vals, bool flag);
};
#pragma code_seg(".text$004EA690")
bool cSC4AudioAmbienceManager_004EA690::AddAlarmOccupant(IAlarmOcc_004EA690 *occ, unsigned id, const std::vector<float> &vals, bool flag)
{
    if (!occ) return false;
    if (!occ->HasFlag(5)) return false;
    if (occ->HasFlag(0x10)) return false;
    occ->AddRef();
    IAudioClock_004EA690 *clk = g_clock_b43dbc_004EA690;
    if (clk) clk->AddRef();
    unsigned a = clk->f28();
    unsigned b = clk->f34();
    {
        sAlarmInfo_004EA690 info;
        info.occ = occ;
        info.id = id;
        info.vals = vals;
        info.count = vals.size();
        info.time = (float)(b / 60) + (float)a;
        info.b1 = flag;
        alarms.push_back(info);
    }
    clk->Release();
    return true;
}
#pragma code_seg()
