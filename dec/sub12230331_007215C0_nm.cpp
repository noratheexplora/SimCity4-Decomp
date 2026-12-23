//@@block 007215C0
#include <map>
#include <algorithm>
struct Timer_007215C0 { __int64 t; void Start(int n); bool Expired(); };
struct Sim_007215C0 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void GetSpeed(int a, int b, int* c, int d, int e); virtual void v1c(); virtual unsigned GetTick(); };
struct Item_007215C0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void SetValue(__int64 v);
};
struct Holder_007215C0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual Item_007215C0* GetItem(int k);
};
struct Prop_007215C0 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void* GetHolder(); };
struct Net_007215C0 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual Prop_007215C0* GetOccupant(int x, int z, int c); };
extern Sim_007215C0* DAT_00b43d5c;
extern Net_007215C0* DAT_00b43d08;
struct XZ_007215C0 { unsigned char x, z; };
struct Rnd_007215C0 { unsigned Random(unsigned n); };
struct B1_007215C0 { unsigned char v; };
bool SetPropU8_007215C0(void* h, unsigned id, B1_007215C0 v);
typedef std::multimap<unsigned long, XZ_007215C0> Map_007215C0;
struct Tsim_007215C0 {
    char pad0[0x1a0];
    Map_007215C0 m1a0;
    int m1ac;
    char pad1b0[0x6fc - 0x1b0];
    Rnd_007215C0* m6fc;
    char pad700[0x724 - 0x700];
    Holder_007215C0* m724;
    Holder_007215C0* m728;
    char pad72c[0x780 - 0x72c];
    float m780, m784, m788;
    char pad78c[0x814 - 0x78c];
    int m814;
    char pad818[0x914 - 0x818];
    unsigned m914, m918, m91c;
    int m920, m924;
    unsigned long m928;
    unsigned m92c;
    int m930, m934, m938;
    unsigned m93c, m940, m944, m948, m94c;
    int m950;
    int m954, m958, m95c, m960, m964, m968, m96c;
    char pad970[0xc48 - 0x970];
    unsigned mc48, mc4c;
    bool Step(Timer_007215C0* t);
    bool Tick();
};
#pragma code_seg(".text$007215C0")
bool Tsim_007215C0::Tick()
{
    Timer_007215C0 t;
    t.Start(4);
    int speed;
    DAT_00b43d5c->GetSpeed(0, 0, &speed, 0, 0);
    if (m1ac != speed)
    {
        m1ac = speed;
        if (speed == 1)
        {
            m728->GetItem(2)->SetValue((__int64)m780);
            m724->GetItem(5)->SetValue((__int64)m784);
            m788 = m784 + m780;
        }
        if (0 == DAT_00b43d5c->GetTick() % (mc48 / mc4c))
        {
            std::pair<Map_007215C0::iterator, Map_007215C0::iterator> r = m1a0.equal_range(m928);
            for (Map_007215C0::iterator it = r.first; it != r.second; ++it)
            {
                Map_007215C0::iterator current = it;
                int cellX = (*current).second.x;
                Prop_007215C0* p = DAT_00b43d08->GetOccupant(cellX, (*current).second.z, 0);
                if (p)
                {
                    B1_007215C0 b;
                    b.v = (unsigned char)m6fc->Random(100);
                    SetPropU8_007215C0(p->GetHolder(), 0x4a611773, b);
                }
            }
            if (++m928 == mc4c)
            {
                m928 = 0;
            }
        }
    }
    if (t.Expired())
    {
        return false;
    }
    do
    {
        if (!Step(&t))
        {
            if (m814 < 0x10 || m814 > 0x12)
            {
                return false;
            }
            unsigned c = m918;
            if (c >= m92c)
            {
                return false;
            }
            c++;
            if (m914 < m91c * c / m92c)
            {
                return false;
            }
            m918 = c;
            return true;
        }
        int s = m814;
        switch (s)
        {
            case 0x12:
            m91c = m944;
            m92c = std::max(m944 / 18, 1u);
            m914 = 0;
            m918 = 0;
            m93c = 0;
            return true;
            case 0x11:
            m91c = m940;
            m92c = std::max(m940 / 18, 1u);
            m914 = 0;
            m918 = 0;
            m94c = 0;
            return true;
            case 0x10:
            m91c = m93c;
            m92c = std::max(m93c / 20, 1u);
            m918 = 0;
            m914 = 0;
            m940 = 0;
            m944 = 0;
            m948 = 0;
            m954 = 0;
            m958 = 0;
            m95c = 0;
            m960 = 0;
            m964 = 0;
            m968 = 0;
            m96c = 0;
            break;
        }
        if (s == 2 || s == 0xb)
        {
            return true;
        }
    }
    while (!t.Expired());
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 007215C0
