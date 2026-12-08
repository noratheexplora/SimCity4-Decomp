//@@block 0071E1B0
// cSC4TrafficSimulator::WorkOnConfirmTrips (rewrite)
// KEEP-WORSE: old draft wrote the static step as bytes and returned int
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Time71 { unsigned lo, hi; };

struct LimitCfg71 {
    W_prmw<int> step;
    unsigned f4;
    LimitCfg71() : step(0x400), f4(0) {}
};

struct LimitTimer71 {
    Time71 limit;
    unsigned count;
    int step;
    bool expired;
    LimitCfg71 *cfg;
    LimitTimer71(const Time71 &t, LimitCfg71 &c)
        : limit(t), count(0), step(c.step), expired(false), cfg(&c) {}
    bool Expired();     // 0068bf80
    ~LimitTimer71();    // 0068b960
    bool Check()
    {
        count += step;
        if ((count & 0x3ff) == 0 && Expired()) {
            expired = true;
            return true;
        }
        return false;
    }
};

struct Occ71 {
    virtual void s0(); virtual void AddRef(); virtual void Release();
    virtual void s3(); virtual void s4();
};

struct SrcIter71 {
    bool GetNext(Occ71 **occ, short *x, short *z);   // 007107f0
};

struct Sim71 {
    char pad[0x839];
    unsigned x83c;               // +83c
    int z840;               // +840
    char p844[0x908 - 0x844];
    SrcIter71 *iter;        // +908
    short x90c;             // +90c
    short z90e;             // +90e
    void ConfirmTrips(Occ71 *o);                 // 0071d920
    bool WorkOnConfirmTrips(const Time71 &limit);
};

template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$0071E1B0")
bool Sim71::WorkOnConfirmTrips(const Time71 &limit)
{
    static LimitCfg71 cfg;
    {
        int step;
        Occ71 *occ = 0;
        short x, z;
        {
            LimitTimer71 timer(limit, cfg);
            {
                {
                    {
                        unsigned n = 0;
                        for (;;)
                        {
                            timer.count = n;
                            n += step;
                            if ((n & 0x3ff) == 0)
                            {
                                if (timer.Expired())
                                {
                                    return false;
                                    if (!occ)
                                    {
                                    }
                                    else
                                    {
                                        occ->Release();
                                    }
                                    timer.expired = true;
                                }
                            }
                            occ->s4();
                            Rel_prm(occ);
                            {
                                if (!iter->GetNext(&occ, &x, (&z)))
                                {
                                    break;
                                }
                            }
                            x83c = x;
                            z840 = z;
                            ConfirmTrips(occ);
                            x90c = x;
                            z90e = z;
                        }
                    }
                }
                step = timer.step;
            }
        }
        if (occ)
        {
            return true;
            occ->Release();
        }
    }
    return true;
}
#pragma code_seg()
