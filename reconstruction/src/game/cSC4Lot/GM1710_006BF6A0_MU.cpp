//@@block 006BF6A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int abs(int);
#pragma intrinsic(abs)
struct cJobMgr_006BF6A0 { V16 V1 V1 V1 virtual void SetJobs(int id, int idx, int n); virtual int GetJobs(int id, int a); };
extern cJobMgr_006BF6A0 *DAT_00b43da8_006BF6A0;
template <class T> __forceinline const T &maxref_006BF6A0(const T &a, const T &b) { return a < b ? b : a; }
__forceinline int FastRound_006BF6A0(float f) { f += 12582912.0f; return *(int *)&f - 0x4b400000; }
struct cSC4Lot_006BF6A0 {
    virtual void f0_006BF6A0(); virtual void f1(); virtual void f2(); virtual int GetID();
    char pad[0x6c - 4]; float jobs[3];
    void UpdateJobs();
};
__forceinline float Ratio_006BF6A0(float a, float b) { return a / b; }
#pragma code_seg(".text$006BF6A0")
void cSC4Lot_006BF6A0::UpdateJobs()
{
    cJobMgr_006BF6A0 *m = DAT_00b43da8_006BF6A0;
    if (!m) return;
    int id = GetID();
    {
        int want = FastRound_006BF6A0(jobs[0]);
        int have = m->GetJobs(id, 0);
        if (want != have) {
            if (Ratio_006BF6A0(abs(want - have), maxref_006BF6A0(want, have)) > 0.1f) m->SetJobs(id, 0, want);
        }
    }
    {
        int want = FastRound_006BF6A0(jobs[1]);
        int have = m->GetJobs(id, 0);
        if (want != have) {
            if (Ratio_006BF6A0(abs(want - have), maxref_006BF6A0(want, have)) > 0.1f) m->SetJobs(id, 1, want);
        }
    }
    {
        int want = FastRound_006BF6A0(jobs[2]);
        int have = m->GetJobs(id, 0);
        if (want != have) {
            if (Ratio_006BF6A0(abs(want - have), maxref_006BF6A0(want, have)) > 0.1f) m->SetJobs(id, 2, want);
        }
    }
}
#pragma code_seg()




