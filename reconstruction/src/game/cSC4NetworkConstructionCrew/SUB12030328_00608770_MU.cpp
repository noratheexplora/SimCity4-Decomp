//@@block 00608770
#include <vector>
#include <list>
#include <algorithm>
struct G2Prop_00608770
{
    virtual void v00_00608770(); virtual void v04_00608770(); virtual void v08_00608770(); virtual void v0c_00608770(); virtual void v10_00608770(); virtual void v14_00608770();
    virtual void v18_00608770(); virtual void v1c_00608770(); virtual void v20_00608770(); virtual void v24_00608770();
    virtual void Add(unsigned long key, int a, int b, int c);
};
struct G2Res_00608770 { virtual void v00_00608770(); virtual void v04_00608770(); virtual void v08_00608770(); virtual void v0c_00608770(); virtual void v10_00608770(); virtual void v14_00608770(); virtual G2Prop_00608770 *Props(); };
struct G2Occ_00608770;
struct G2OccVT_00608770
{
    virtual void v00_00608770(); virtual void v04_00608770(); virtual void v08_00608770(); virtual void v0c_00608770(); virtual void v10_00608770(); virtual void v14_00608770(); virtual void v18_00608770(); virtual void v1c_00608770();
    virtual void v20_00608770(); virtual void v24_00608770(); virtual void v28_00608770(); virtual void v2c_00608770(); virtual void v30_00608770(); virtual void v34_00608770(); virtual void v38_00608770(); virtual void v3c_00608770();
    virtual void v40_00608770(); virtual void v44_00608770(); virtual void v48_00608770(); virtual void v4c_00608770(); virtual void v50_00608770(); virtual void v54_00608770(); virtual void v58_00608770(); virtual void v5c_00608770();
    virtual void v60_00608770(); virtual void v64_00608770(); virtual void v68_00608770(); virtual void v6c_00608770(); virtual void v70_00608770(); virtual void v74_00608770(); virtual void v78_00608770(); virtual void v7c_00608770();
    virtual void v80_00608770(); virtual void v84_00608770(); virtual void v88_00608770(); virtual void v8c_00608770(); virtual void v90_00608770(); virtual void v94_00608770(); virtual void v98_00608770(); virtual void v9c_00608770();
    virtual void va0_00608770(); virtual void va4_00608770(); virtual void va8_00608770(); virtual void vac_00608770(); virtual void vb0_00608770(); virtual void vb4_00608770(); virtual void vb8_00608770(); virtual void vbc_00608770();
    virtual G2Res_00608770 *Res();
};
struct G2Occ_00608770 : G2OccVT_00608770 {};
struct G2Seg_00608770 { int a, b, c; };
struct G2Pt_00608770 { int a, b; };
class cSpinTimer
{
public:
    cSpinTimer(const cSpinTimer &);
    ~cSpinTimer();
    void Start();
    int mode;
    int pad;
    unsigned __int64 start;
    unsigned __int64 elapsed;
};
struct G2CD_00608770
{
    int m0;
    int count;
    int m8, mc;
    std::vector<int> v;
    std::list<G2Occ_00608770 *> occs;
    cSpinTimer timer;
    bool m38;
    char pad[0x47];
    G2CD_00608770();
    G2CD_00608770(const G2CD_00608770 &);
    G2CD_00608770 &operator=(const G2CD_00608770 &);
};
struct G2Notify_00608770 { virtual void v00_00608770(); virtual void v04_00608770(); virtual void v08_00608770(); virtual void v0c_00608770(); virtual void v10_00608770(); virtual void Add(void *o, int k); };
void MarkList_00608770(std::list<G2Occ_00608770 *> *l, int v);
bool GetProp_00608770(G2Prop_00608770 *p, unsigned long k, int *v);
void SetProp_00608770(G2Prop_00608770 *p, unsigned long k, int v);
G2Notify_00608770 *GetNotify_00608770();
struct G2Crew_00608770
{
    virtual void v0_00608770(); virtual void v1_00608770(); virtual void v2_00608770(); virtual void v3(); virtual void v4(); virtual void Fail_00608770();
    int p4; int p8;
    int mode;
    int p10;
    char p14;
    bool registered;
    char p16[0x2c - 0x16];
    std::list<G2Occ_00608770 *> occs;
    std::vector<G2Seg_00608770> segs;
    std::vector<G2Pt_00608770> pts;
    std::vector<G2CD_00608770> crews;
    void Init(G2CD_00608770 *d);
    void Particle_00608770(G2CD_00608770 *d);
    void Create(int a, int b, std::list<G2Occ_00608770 *> *l);
    void Begin();
};
#pragma code_seg(".text$00608770")
void G2Crew_00608770::Begin()
{
    int n = segs.size() + 1;
    int c = segs.size();
    if (c < 5)
    {
        MarkList_00608770(&occs, 0);
        Fail_00608770();
        return;
    }
    int x = std::max((c + n - 1) / n, 1);
    int per = std::max(c / x, 1);
    int rem = c % x;
    crews.clear();
    int start = 0;
    for (int k = 0; k < x; k++)
    {
        int end;
        if (start + n < c)
        {
            end = start + per - 1;
            if (rem)
            {
                end++;
                rem--;
            }
        }
        else
            end = c - 1;
        G2CD_00608770 d;
        Init(&d);
        if (mode == 1)
        {
            for (int i = start; i <= end; i++)
                d.count += segs[i].b - segs[i].a + 1;
            d.m38 = false;
            int sz = occs.size();
            d.count = std::min(d.count, sz);
            for (int j = 0; j < d.count; j++)
            {
                G2Occ_00608770 *occ = occs.front();
                occs.pop_front();
                {
                    int prop = 0;
                    G2Prop_00608770 *pr = occ->Res()->Props();
                    if (pr)
                    {
                        if (!GetProp_00608770(pr, 0xaa24ae57, &prop))
                            pr->Add(0xaa24ae57, 0, 1, 0);
                        SetProp_00608770(pr, 0xaa24ae57, prop + 1);
                    }
                }
                d.occs.push_back(occ);
            }
            Particle_00608770(&d);
            crews.push_back(d);
        }
        else
            Create(start, end, &occs);
        start = end + 1;
    }
    if (!registered)
    {
        G2Notify_00608770 *no = GetNotify_00608770();
        if (no)
        {
            registered = true;
            no->Add(this, 0xc0);
        }
    }
    MarkList_00608770(&occs, 1);
    segs.clear();
    pts.clear();
    for (unsigned i = 0; i < crews.size(); i++)
        crews[i].timer.Start();
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
