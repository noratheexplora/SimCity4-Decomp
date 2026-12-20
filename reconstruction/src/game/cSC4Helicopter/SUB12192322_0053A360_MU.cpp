void __cdecl Free_90cf63_0053A360(void *);
struct __declspec(novtable) cIGZString_53A_0053A360 { virtual void s0_0053A360(); };
struct cRZString_53A_0053A360 : cIGZString_53A_0053A360 {
    char *start; char *finish; char *eos; int extra;
    cRZString_53A_0053A360(const char *);
    virtual ~cRZString_53A_0053A360() { if (start) Free_90cf63_0053A360(start); }
};
struct Rep_53A_0053A360;
struct Mgr_53A_0053A360 { virtual void a0_0053A360(); virtual void a1_0053A360(); virtual void a2(); virtual void a3_0053A360(); virtual void a4_0053A360();  virtual void AddRepulsor(Rep_53A_0053A360 *, cRZString_53A_0053A360 &, int); virtual void a6_0053A360(); virtual void a7_0053A360(); virtual void a8(); virtual void a9_0053A360(); virtual void a10_0053A360(); virtual void a11_0053A360(); virtual void a12_0053A360(); virtual void a13_0053A360();  virtual void AddDefault(Rep_53A_0053A360 *); };
struct Sim_53A_0053A360 { virtual void b0_0053A360(); virtual void b1_0053A360(); virtual void b2_0053A360(); virtual void b3_0053A360(); virtual void b4_0053A360(); virtual void b5_0053A360(); virtual void b6_0053A360(); virtual void b7_0053A360(); virtual void b8_0053A360(); virtual void b9_0053A360(); virtual void b10_0053A360(); virtual void b11_0053A360(); virtual void b12_0053A360(); virtual void b13_0053A360(); virtual void b14_0053A360(); virtual void b15_0053A360(); virtual void b16_0053A360(); virtual void b17_0053A360(); virtual void b18_0053A360(); virtual void b19_0053A360(); virtual void b20_0053A360(); virtual void b21_0053A360(); virtual void b22_0053A360(); virtual void b23_0053A360(); virtual void b24_0053A360(); virtual void b25_0053A360(); virtual void b26_0053A360(); virtual void b27_0053A360(); virtual void b28_0053A360(); virtual void b29_0053A360(); virtual void b30_0053A360(); virtual void b31_0053A360(); virtual void b32_0053A360(); virtual void b33_0053A360(); virtual void b34_0053A360(); virtual void b35_0053A360(); virtual void b36_0053A360(); virtual void b37_0053A360(); virtual void b38_0053A360(); virtual void b39_0053A360(); virtual void b40_0053A360(); virtual void b41_0053A360(); virtual void b42_0053A360(); virtual void b43_0053A360(); virtual void b44(); virtual void b45(); virtual void b46();  virtual Mgr_53A_0053A360 *GetMgr(); };
extern Sim_53A_0053A360 *g_53A_b43cec_0053A360;
struct Heli_53A_0053A360 {
    virtual void d0_0053A360(); virtual void d1_0053A360(); virtual void d2_0053A360(); virtual void d3_0053A360(); virtual void d4_0053A360();  virtual Rep_53A_0053A360 *Make(); virtual void d6_0053A360(); virtual void d7_0053A360(); virtual void d8_0053A360(); virtual void d9_0053A360(); virtual void d10_0053A360(); virtual void d11_0053A360(); virtual void d12_0053A360(); virtual void d13_0053A360(); virtual void d14_0053A360(); virtual void d15(); virtual void d16(); virtual void d17_0053A360(); virtual void d18_0053A360(); virtual void d19_0053A360(); virtual void d20_0053A360(); virtual void d21_0053A360(); virtual void d22_0053A360(); virtual void d23_0053A360(); virtual void d24_0053A360(); virtual void d25_0053A360(); virtual void d26_0053A360(); virtual void d27_0053A360(); virtual void d28_0053A360(); virtual void d29_0053A360(); virtual void d30_0053A360(); virtual void d31_0053A360(); virtual void d32_0053A360(); virtual void d33_0053A360(); virtual void d34_0053A360(); virtual void d35_0053A360(); virtual void d36_0053A360(); virtual void d37_0053A360(); virtual void d38_0053A360(); virtual void d39_0053A360(); virtual void d40_0053A360(); virtual void d41_0053A360(); virtual void d42_0053A360(); virtual void d43_0053A360(); virtual void d44_0053A360(); virtual void d45_0053A360(); virtual void d46_0053A360(); virtual void d47_0053A360(); virtual void d48_0053A360(); virtual void d49_0053A360(); virtual void d50_0053A360(); virtual void d51_0053A360(); virtual void d52_0053A360(); virtual void d53_0053A360(); virtual void d54_0053A360(); virtual void d55_0053A360(); virtual void d56_0053A360();  virtual int Has_0053A360(int); virtual void d58_0053A360(); virtual void d59_0053A360(); virtual void d60_0053A360(); virtual void d61_0053A360(); virtual void d62_0053A360(); virtual void d63_0053A360(); virtual void d64_0053A360(); virtual void d65_0053A360(); virtual void d66_0053A360(); virtual void d67_0053A360(); virtual void d68_0053A360(); virtual void d69_0053A360(); virtual void d70_0053A360(); virtual void d71_0053A360(); virtual void d72_0053A360(); virtual void d73_0053A360(); virtual void d74_0053A360(); virtual void d75_0053A360(); virtual void d76_0053A360(); virtual void d77_0053A360(); virtual void d78_0053A360(); virtual void d79_0053A360(); virtual void d80_0053A360(); virtual void d81_0053A360(); virtual void d82_0053A360(); virtual void d83_0053A360(); virtual void d84_0053A360(); virtual void d85_0053A360(); virtual void d86_0053A360(); virtual void d87_0053A360(); virtual void d88_0053A360(); virtual void d89_0053A360(); virtual void d90_0053A360(); virtual void d91_0053A360(); virtual void d92_0053A360(); virtual void d93_0053A360(); virtual void d94_0053A360(); virtual void d95_0053A360(); virtual void d96_0053A360(); virtual void d97_0053A360(); virtual void d98_0053A360(); virtual void d99_0053A360(); virtual void d100_0053A360(); virtual void d101_0053A360();  virtual void Notify(int, int);
    char pad[0x274 - 4]; int state;
    void SetDispatchState(int st);
};
#pragma code_seg(".text$0053A360")
void Heli_53A_0053A360::SetDispatchState(int st)
{
    if (state != st)
    {
        if (Has_0053A360(0x36))
        {
            Mgr_53A_0053A360 *m = g_53A_b43cec_0053A360->GetMgr();
            if (m)
            {
                if (st == 5)
                {
                    cRZString_53A_0053A360 name("riot_police_repulsor");
                    m->AddRepulsor(Make(), name, 0);
                }
                else
                {
                    m->AddDefault(Make());
                }
            }
        }
        state = st;
        Notify(7, st);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
