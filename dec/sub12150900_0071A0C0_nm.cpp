#include <vector>
#include <hash_map>
#include <algorithm>

// callee types (match the integrated callees' symbols)
struct E_7AD7A0 { int a, b, c; };
struct V_6D90F0 { int a[6]; int n; std::vector<int> v; int b[3]; V_6D90F0() : n(0) {} };
typedef std::hash_map<unsigned long, V_6D90F0> H_6D90F0;

struct G183_P_005F4250 { float f0, f1, f2, f3, f4; };
struct G183_C_005F4250 {
    G183_P_005F4250 *t;
    char pad_0x4[8];
    int n;
    float F(float x);
};

struct cSC4LimitTimer {
    unsigned lo, hi;
    bool IsExpired() const;
};

template <class T> struct GridRow { T *data; T *end; T *cap; };
template <class T> struct Grid { GridRow<T> *rows; };

struct cSC4MapBase {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void Clear();
    virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void *GetData();
};

struct TrafficNode {
    float factor;      // 0x0
    unsigned char lanes;   // 0x4
    unsigned char kind;    // 0x5
    unsigned char layer;   // 0x6
    unsigned char flags;   // 0x7
    int pad_0x8[3];
    TrafficNode *next; // 0x14
};

struct CellScanner {
    char state;
    int x, z, step, x0, z0, xmax, zmax;
    bool Next()
    {
        if (state == 0) {
            state = 1;
        } else {
            x += step;
            if (x > xmax) {
                x = x0;
                z += step;
                if (z > zmax) {
                    state = 2;
                    return false;
                }
            }
        }
        return true;
    }
};

struct LoadStat { float sum; int overloaded; int x; int z; float peak; };
struct SwitchStat { unsigned short count; float sum; int x; int z; float minimum; };

struct AdaptiveStep {
    unsigned step;
    int bias;
    AdaptiveStep() : step(0x400), bias(0) {}
    void Adjust(unsigned count)
    {
        int n = count >> 10;
        if (n != 0) {
            if (n > 20) {
                if (++bias >= 16) {
                    bias = 0;
                    if (step > 1)
                        step >>= 1;
                }
            } else if (n < 5) {
                if (--bias <= -4) {
                    bias = 0;
                    if (step < 0x400)
                        step *= 2;
                }
            }
        }
    }
};

struct TimedWork {
    cSC4LimitTimer timer;
    unsigned count;
    unsigned step;
    bool done;
    AdaptiveStep *adapt;
    TimedWork(const cSC4LimitTimer &t, AdaptiveStep &a) : timer(t), count(0), step(a.step), done(false), adapt(&a) {}
    bool Expired(unsigned &c)
    {
        c = count + step;
        count = c;
        return (c & 0x3ff) == 0 && timer.IsExpired();

    }
    bool Expired()
    {
        count += step;
        return (count & 0x3ff) == 0 && timer.IsExpired();
    }
};

struct cSC4TrafficSimulator_00714AA0 { short GetBackgroundTraffic(int, int); };
struct S_716950_00716950_00716950 { void Add(int, int, float); };
struct G998_Y_0070D8A0 { void Update(); };
struct AObj_0070DA40 { void Apply(); };

__forceinline int RoundToInt(float f) { float t = f + 12582912.0f; return *(int *)&t - 0x4b400000; }

__forceinline void AddSwitch(SwitchStat &s, const float &v, int x, int z)
{
    s.sum += v;
    s.count++;
    if (v < s.minimum) {
        s.minimum = v;
        s.x = x;
        s.z = z;
    }
}
struct cSC4TrafficSimulator {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual float GetBackgroundTrafficAt(int x, int z);
    char pad_0x4[0x30 - 0x4];
    cSC4MapBase *mpMap30;           // 0x30
    cSC4MapBase *mpCongestionMap;   // 0x34
    char pad_0x38[4];
    cSC4MapBase *mpCoarseMap;       // 0x3c
    char pad_0x40[0x7c - 0x40];
    GridRow<TrafficNode *> *mpNodes; // 0x7c
    char pad_0x80[0x130 - 0x80];
    std::vector<E_7AD7A0> mPending;  // 0x130
    std::vector<E_7AD7A0> mCurrent;  // 0x13c
    char pad_0x148[0x164 - 0x148];
    cSC4MapBase **mpLayerMaps;       // 0x164
    char pad_0x168[0x174 - 0x168];
    cSC4MapBase *mpRatioMap;         // 0x174
    char pad_0x178[0x1e4 - 0x178];
    LoadStat mPubLoad[14];           // 0x1e4
    unsigned short mPubCells[14];    // 0x2fc
    char pad_0x318[4];
    SwitchStat mPubSwitch[12];       // 0x31c
    char pad_0x40c[0x440 - 0x40c];
    LoadStat mLoad[14];              // 0x440
    unsigned short mCells[14];       // 0x558
    char pad_0x574[4];
    SwitchStat mSwitch[12];          // 0x578
    char pad_0x668[0x67c - 0x668];
    float mPeak[14];                 // 0x67c
    unsigned mCount[14];             // 0x6b4
    char pad_0x6ec[0x704 - 0x6ec];
    cSC4MapBase *mpSwitchMap;        // 0x704
    char pad_0x708[4];
    H_6D90F0 mSwitches;              // 0x70c
    char pad_0x70c_end[0x740 - 0x70c - sizeof(H_6D90F0)];
    unsigned mCellCount[13];         // 0x740
    char pad_0x774[0x818 - 0x774];
    CellScanner *mpScanner;          // 0x818
    char pad_0x81c[0x97c - 0x81c];
    float mDecay;                    // 0x97c
    char pad_0x980[0xd0c - 0x980];
    float mCoarseScale;              // 0xd0c
    char pad_0xd10[0xd30 - 0xd10];
    G183_C_005F4250 mAccidentCurve;  // 0xd30
    G183_C_005F4250 mInverseCurve;   // 0xd40

    bool WorkOnCreateMaps(const cSC4LimitTimer &timer);
};

#pragma code_seg(".text$0071A0C0")
bool cSC4TrafficSimulator::WorkOnCreateMaps(const cSC4LimitTimer &limit)
{
    static AdaptiveStep sAdapt;
    TimedWork work(limit, sAdapt);

    mpMap30->GetData();
    Grid<float> *congestion = (Grid<float> *)mpCongestionMap->GetData();
    Grid<unsigned char> *coarse = (Grid<unsigned char> *)mpCoarseMap->GetData();
    Grid<float> *ratios = (Grid<float> *)mpRatioMap->GetData();
    Grid<float> *layers[6];
    for (int i = 0; i < 6; i++)
        layers[i] = (Grid<float> *)mpLayerMaps[i]->GetData();
    Grid<TrafficNode *> *switches = (Grid<TrafficNode *> *)mpSwitchMap->GetData();
    mpCoarseMap->Clear();

    unsigned cnt;
    while (!work.Expired(cnt)) {

        CellScanner *sc = mpScanner;
        if (sc->state == 2 || !sc->Next()) {
    int i = 0;
    do {
        if (mCount[i])
            mLoad[i].sum /= (float)mCount[i];
        mPubLoad[i] = mLoad[i];
    } while (++i < 13);
    if (mCount[13])
        mLoad[13].sum /= (float)mCount[13];
    mPubLoad[13] = mLoad[13];
    int j = 0;
    do {
        if (mSwitch[j].count)
            mSwitch[j].sum /= (float)mSwitch[j].count;
        mPubSwitch[j] = mSwitch[j];
    } while (++j < 12);
    int k = 0;
    do {
        mPubCells[k] = mCells[k];
        mCellCount[k] = mCells[k];
    } while (++k < 13);
    ((G998_Y_0070D8A0 *)this)->Update();
    ((AObj_0070DA40 *)this)->Apply();
    mCurrent = mPending;
    mPending.clear();
    sAdapt.Adjust(work.count);
    return true;
        }
        int z = sc->z;
        int x = sc->x;
        float *cong = &congestion->rows[x].data[z];
        float *ratio = &ratios->rows[x].data[z];
        *cong = 0.0f;
        *ratio = 0.0f;
        if ((x & 3) == 0 && (z & 3) == 0) {
            int cx = x >> 2;
            int cz = z >> 2;
            unsigned short d = (unsigned short)((cSC4TrafficSimulator_00714AA0 *)this)->GetBackgroundTraffic(cx, cz);
            int maxv = 255;
            int v = RoundToInt((float)d * mCoarseScale);
            coarse->rows[cx].data[cz] = (unsigned char)std::min(v, maxv);
        }
        bool any = false;
        for (int layer = 0; layer < 6; layer++) {
            for (TrafficNode *n = mpNodes[x].data[z]; n; n = n->next) {
                if (n->layer == layer) {
                    float *cell = &layers[layer]->rows[x].data[z];
                    if (layer != 3 && layer != 2 && *cell > *cong)
                        *cong = *cell;
                    float load = *cell * n->factor;
                    if (load > *ratio)
                        *ratio = load;
                    if ((layer == 1 || layer == 2) && n->lanes > 3) {
                        float risk = mAccidentCurve.F(load);
                        if (risk > 0.0f) {
                            risk = mInverseCurve.F(1.0f / n->factor) * risk;
                            if (risk > 0.0f)
                                ((S_716950_00716950_00716950 *)this)->Add(x, z, risk);
                        }
                    }
                    int k = n->kind;
                    if (!(n->flags & 1)) {
                        mLoad[k].sum += load;
                        mCount[k]++;
                        if (mPeak[k] < load) {
                            mPeak[k] = load;
                            mLoad[k].z = z;
                            mLoad[k].x = x;
                            mLoad[k].peak = load;
                        }
                        if (load > 1.0f)
                            mLoad[k].overloaded++;
                        mCells[k]++;
                    } else {
                        mLoad[13].sum += load;
                        mCount[13]++;
                        if (mPeak[13] < load) {
                            mPeak[13] = load;
                            mLoad[13].x = x;
                            mLoad[13].z = z;
                            mLoad[13].peak = load;
                        }
                        if (load > 1.0f)
                            mLoad[13].overloaded++;
                        mCells[13]++;
                    }
                    *cell = mDecay * *cell;
                    if (layer == 1)
                        *cell = GetBackgroundTrafficAt(x, z) + *cell;
                    any = true;
                    break;
                }
            }
        }
        unsigned long key = (unsigned long)switches->rows[x].data[z];
        if (key) {
            V_6D90F0 &rec = mSwitches[key];
            rec.a[5] = rec.a[1];
            float r = *(float *)&rec.a[1] / *(float *)&rec.a[3];
            if (r > *ratio)
                *ratio = r;
            float one = 1.0f;
            r = std::min(r, one);
            *(int *)&rec.n = *(int *)&r;
            for (int i = 0; i < 12; i++) {
                if ((unsigned char)rec.a[4] & (1 << i)) {
                    float *pm = &mSwitch[i].minimum;
                    mSwitch[i].sum += r;
                    mSwitch[i].count++;
                    if (r < *pm) {
                        *pm = r;
                        mSwitch[i].x = x;
                        mSwitch[i].z = z;
                    }
                }
            }

        } else if (!any) {
            continue;
        }
        if (*cong < 1.0f)
            *cong = 1.0f;
        }

    sAdapt.Adjust(cnt);
    return false;

}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0071A0C0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0071A0C0
