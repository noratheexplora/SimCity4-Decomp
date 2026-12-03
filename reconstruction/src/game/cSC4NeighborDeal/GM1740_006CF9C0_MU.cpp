// 006CF9C0 UpdateCost calls the file-static custom-convention helper 006CF5C0
// (ecx = target, stack args, caller cleans), so both live in this file.
// This file supersedes dec/gm1232_006CF5C0_m.cpp (same 006CF5C0 body).
typedef unsigned int uint32_t;
struct G1232U_006CF5C0 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct G1232Ref_006CF5C0 { G1232U_006CF5C0 *p; G1232Ref_006CF5C0() : p(0) {} ~G1232Ref_006CF5C0() { if (p) p->Release(); } void **PP() { return (void **)&p; } };
struct G1232Msg_006CF5C0 {
    virtual void m0_006CF5C0(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void m3_006CF5C0(); virtual void m4_006CF5C0();
    virtual void SetType(uint32_t); virtual void m6_006CF5C0(); virtual void m7_006CF5C0(); virtual void m8_006CF5C0(); virtual void m9_006CF5C0(); virtual void m10_006CF5C0();
    virtual void SetData1(uint32_t);
    virtual void n12_006CF5C0(); virtual void n13_006CF5C0(); virtual void n14_006CF5C0(); virtual void n15_006CF5C0(); virtual void n16_006CF5C0(); virtual void n17_006CF5C0(); virtual void n18_006CF5C0(); virtual void n19_006CF5C0();
    virtual void n20_006CF5C0(); virtual void n21_006CF5C0(); virtual void n22_006CF5C0(); virtual void n23_006CF5C0(); virtual void n24_006CF5C0(); virtual void n25_006CF5C0(); virtual void n26_006CF5C0(); virtual void n27_006CF5C0();
    virtual void n28_006CF5C0(); virtual void n29_006CF5C0(); virtual void n30_006CF5C0(); virtual void n31_006CF5C0(); virtual void n32_006CF5C0();
    virtual void SetIGZUnknown(G1232U_006CF5C0 *);
    char pad[0x28];
    G1232Msg_006CF5C0();
    static void *operator new(unsigned n);
};
struct G1232Srv_006CF5C0 { virtual void s0_006CF5C0(); virtual void s1(); virtual void s2(); virtual bool MessageSend(G1232Msg_006CF5C0 *); virtual bool MessagePost(G1232Msg_006CF5C0 *, bool); };
extern G1232Srv_006CF5C0 *g1232MessageServer_006CF5C0;

struct G91Mg_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual double Calc(int a, double b, int c); };
struct G91Ci_006CF9C0_006CF5C0 { virtual void p0_006CF5C0(); virtual void p1(); virtual void p2_006CF5C0(); virtual void p3_006CF5C0(); virtual void p4_006CF5C0(); virtual void p5_006CF5C0(); virtual void p6_006CF5C0(); virtual void p7_006CF5C0(); virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual void p39_006CF5C0(); virtual void p40_006CF5C0(); virtual void p41_006CF5C0(); virtual void p42_006CF5C0(); virtual void p43_006CF5C0(); virtual void p44_006CF5C0(); virtual void p45_006CF5C0(); virtual void p46_006CF5C0(); virtual void p47_006CF5C0(); virtual void p48_006CF5C0(); virtual void p49_006CF5C0(); virtual void p50_006CF5C0(); virtual void p51_006CF5C0(); virtual void p52_006CF5C0(); virtual void p53_006CF5C0(); virtual void p54_006CF5C0(); virtual void p55_006CF5C0(); virtual void p56_006CF5C0(); virtual void p57_006CF5C0(); virtual void p58_006CF5C0(); virtual void p59_006CF5C0(); virtual void p60_006CF5C0(); virtual void p61_006CF5C0(); virtual G91Mg_006CF9C0_006CF5C0 *Mgr(); };
extern G91Ci_006CF9C0_006CF5C0 *DAT_00b43cec_006CF5C0;
struct G91_006CF9C0_006CF5C0 : G1232U_006CF5C0 {
    virtual void v3(); virtual void v4(); virtual void v5_006CF5C0(); virtual void v6_006CF5C0(); virtual int Get1c_006CF5C0();
    virtual void p8_006CF5C0(); virtual void p9_006CF5C0(); virtual void p10_006CF5C0(); virtual void p11_006CF5C0(); virtual void p12_006CF5C0(); virtual void p13_006CF5C0(); virtual void p14_006CF5C0(); virtual void p15_006CF5C0(); virtual void p16_006CF5C0(); virtual void p17_006CF5C0(); virtual void p18_006CF5C0(); virtual void p19_006CF5C0(); virtual void p20_006CF5C0(); virtual void p21_006CF5C0(); virtual void p22_006CF5C0(); virtual void p23_006CF5C0(); virtual void p24_006CF5C0(); virtual void p25_006CF5C0(); virtual void p26_006CF5C0(); virtual void p27_006CF5C0(); virtual void p28_006CF5C0(); virtual void p29_006CF5C0(); virtual void p30_006CF5C0(); virtual void p31_006CF5C0(); virtual void p32_006CF5C0(); virtual void p33_006CF5C0(); virtual void p34_006CF5C0(); virtual void p35_006CF5C0(); virtual void p36_006CF5C0(); virtual void p37_006CF5C0(); virtual void p38_006CF5C0(); virtual bool Has_006CF5C0(int f);
    char pad[0x20 - 4]; int a20; char pad2[0x34 - 0x24]; int a34; char pad3[0x50 - 0x38]; long long cost;
    void UpdateCost();
};

#pragma code_seg(".text$006CF5C0")
static void G1232Report_006CF5C0(G1232U_006CF5C0 *target, bool post, uint32_t data)
{
    G1232Ref_006CF5C0 self;
    if (target && !target->QI(1, self.PP()))
        return;
    G1232Msg_006CF5C0 *msg = new G1232Msg_006CF5C0;
    if (msg)
        msg->AddRef();
    msg->SetType(0xea418d8f);
    msg->SetData1(data);
    msg->SetIGZUnknown(self.p);
    if (post)
        g1232MessageServer_006CF5C0->MessagePost(msg, false);
    else
        g1232MessageServer_006CF5C0->MessageSend(msg);
    msg->Release();
}
#pragma code_seg()

#pragma code_seg(".text$006CF9C0")
void G91_006CF9C0_006CF5C0::UpdateCost()
{
    if (!Has_006CF5C0(0x300)) {
        G91Mg_006CF9C0_006CF5C0 *m = DAT_00b43cec_006CF5C0->Mgr();
        cost = (long long)m->Calc(a20, (double)a34, Get1c_006CF5C0());
        if (cost == 0)
            cost = 1;
        if (!Has_006CF5C0(0x80))
            G1232Report_006CF5C0(this, true, 0);
    }
}
#pragma code_seg()
