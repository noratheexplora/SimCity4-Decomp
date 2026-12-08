struct cRZRandom_006C78D0 { unsigned RandomUint32Uniform(unsigned); };
extern cRZRandom_006C78D0 g_rng_6C78_006C78D0;
struct X_6C78_006C78D0 { virtual void p1(); virtual void p2_006C78D0(); virtual void p3_006C78D0(); virtual unsigned Type(); virtual void p4_006C78D0(); virtual void p5_006C78D0(); virtual void p6_006C78D0(); virtual void p7_006C78D0(); virtual void p8_006C78D0(); virtual void p9_006C78D0(); virtual void p10_006C78D0(); virtual unsigned char Kind(); };
struct Y_6C78_006C78D0 { virtual void p11_006C78D0(); virtual void p12_006C78D0(); virtual void p13_006C78D0(); virtual void p14_006C78D0(); virtual void p15_006C78D0(); virtual void p16_006C78D0(); virtual void p17_006C78D0(); virtual void Get(int*, int*); };
struct YM_6C78_006C78D0 { virtual void p18_006C78D0(); virtual void p19_006C78D0(); virtual void p20_006C78D0(); virtual void p21_006C78D0(); virtual void p22_006C78D0(); virtual void p23_006C78D0(); virtual void p24_006C78D0(); virtual void p25_006C78D0(); virtual Y_6C78_006C78D0* Find(unsigned); };
extern YM_6C78_006C78D0* DAT_00b43d18_006C78D0;
struct Z_6C78_006C78D0 { virtual void a(); virtual void b(); virtual void Release(); };
struct Occ_6C78_006C78D0 { virtual void p26_006C78D0(); virtual void AddRef(); virtual void Release(); virtual void p27_006C78D0(); virtual void p28_006C78D0(); virtual void p29_006C78D0(); virtual void p30_006C78D0(); virtual void p31_006C78D0(); virtual void p32_006C78D0(); virtual X_6C78_006C78D0* Get24(); virtual void p33_006C78D0(); virtual void p34_006C78D0(); virtual void p35_006C78D0(); virtual void p36_006C78D0(); virtual void p37_006C78D0(); virtual void p38_006C78D0(); virtual void p39_006C78D0(); virtual void p40_006C78D0(); virtual void p41_006C78D0(); virtual void p42_006C78D0(); virtual void p43_006C78D0(); virtual void p44_006C78D0(); virtual void Get58(unsigned char*, unsigned char*); virtual void p45_006C78D0(); virtual void p46_006C78D0(); virtual void p47_006C78D0(); virtual void p48_006C78D0(); virtual void p49_006C78D0(); virtual void p50_006C78D0(); virtual void p51_006C78D0(); virtual void p52_006C78D0(); virtual void p53_006C78D0(); virtual void p54_006C78D0(); virtual int Get84(); virtual void p55_006C78D0(); virtual void p56_006C78D0(); virtual void p57_006C78D0(); virtual void p58_006C78D0(); virtual void p59_006C78D0(); virtual void p60_006C78D0(); virtual void p61_006C78D0(); virtual void p62_006C78D0(); virtual void p63_006C78D0(); virtual bool IsAC(); virtual void SetB0(int); };
struct Tag_6C78_006C78D0 { Tag_6C78_006C78D0() {} };
struct R_6C78_006C78D0 { Z_6C78_006C78D0* p; R_6C78_006C78D0(Occ_6C78_006C78D0*); };
struct H_6C78_006C78D0 { void* p; H_6C78_006C78D0* F4F5A00(const Tag_6C78_006C78D0&); void Get(R_6C78_006C78D0*); void F(); };
struct E_6C78_006C78D0 { virtual void p64_006C78D0(); virtual void p65_006C78D0(); virtual void p66_006C78D0(); virtual void p67_006C78D0(); virtual void p68_006C78D0(); virtual void p69_006C78D0(); virtual void p70_006C78D0(); virtual void Post(int, H_6C78_006C78D0*, int, int, int, int, int, int); };
extern E_6C78_006C78D0* DAT_00b43d00_006C78D0;
struct Rec_6C78_006C78D0 { int a, b; unsigned short id; };
struct T_6C78_006C78D0 { virtual void p71_006C78D0(); virtual void p72_006C78D0(); virtual void p73_006C78D0(); virtual void p74_006C78D0(); virtual void p75_006C78D0(); virtual void p76_006C78D0(); virtual void p77_006C78D0(); virtual void p78_006C78D0(); virtual void p79_006C78D0(); virtual void p80_006C78D0(); virtual void p81_006C78D0(); virtual void p82_006C78D0(); virtual void p83_006C78D0(); virtual void p84_006C78D0(); virtual void p85_006C78D0(); virtual void p86_006C78D0(); virtual void p87_006C78D0(); virtual void p88_006C78D0(); virtual void p89_006C78D0(); virtual void p90_006C78D0(); virtual void p91_006C78D0(); virtual void p92_006C78D0(); virtual void p93_006C78D0(); virtual void p94_006C78D0(); virtual void p95_006C78D0(); virtual void p96_006C78D0(); virtual void p97_006C78D0(); virtual void p98_006C78D0(); virtual void p99_006C78D0(); virtual void p100_006C78D0(); virtual void p101_006C78D0(); virtual void p102_006C78D0(); virtual void p103_006C78D0(); virtual void p104_006C78D0(); virtual void p105_006C78D0(); virtual void p106_006C78D0(); virtual void p107_006C78D0(); virtual void p108_006C78D0(); virtual void p109_006C78D0(); virtual Rec_6C78_006C78D0* Rec(unsigned); virtual void p110_006C78D0(); virtual void p111_006C78D0(); virtual void p112_006C78D0(); virtual void p113_006C78D0(); virtual void p114_006C78D0(); virtual void p115_006C78D0(); virtual void p116_006C78D0(); virtual void p117_006C78D0(); virtual void p118_006C78D0(); virtual void p119_006C78D0(); virtual bool Has(unsigned); };
struct C_6C78_006C78D0 { virtual void p120_006C78D0(); virtual void p121_006C78D0(); virtual void p122_006C78D0(); virtual void p123_006C78D0(); virtual void p124_006C78D0(); virtual void p125_006C78D0(); virtual void Do(Occ_6C78_006C78D0*, Y_6C78_006C78D0*, unsigned, int); int p4_006C78D0[5]; T_6C78_006C78D0* m18; void F(Occ_6C78_006C78D0*); };
#pragma code_seg(".text$006C78D0")
void C_6C78_006C78D0::F(Occ_6C78_006C78D0* o)
{
    int t = o->Get84();
    X_6C78_006C78D0* x = o->Get24();
    unsigned r = g_rng_6C78_006C78D0.RandomUint32Uniform(100);
    if (o->IsAC()) return;
    if (t != 3 && t != 4) return;
    if (r >= 9) return;
    if (!x) return;
    if (x->Type() == 0x60000c40) return;
    if (x->Kind() > 3) return;
    Y_6C78_006C78D0* y;
    {
        unsigned char a, b;
        o->Get58(&a, &b);
        y = DAT_00b43d18_006C78D0->Find(0x60000c40);
        if (!y) return;
        int y2, y1;
        y->Get(&y1, &y2);
        if (a != y1 || b != y2) return;
    }
    o->AddRef();
    H_6C78_006C78D0 h;
    h.F4F5A00(Tag_6C78_006C78D0());
    R_6C78_006C78D0 rr_006C78D0(o);
    h.Get(&rr_006C78D0);
    if (rr_006C78D0.p) rr_006C78D0.p->Release();
    DAT_00b43d00_006C78D0->Post(1, &h, 0, 0x800, 0, 0, 0, 0);
    unsigned id = m18->Rec(0x5b80000)->id;
    if (m18->Has(id)) {
        Do(o, y, 0x5b80000, 0);
        o->SetB0(1);
    }
    o->Release();
    h.F();
}
#pragma code_seg()
// submitted: m4-a; model claude-opus-5-5
