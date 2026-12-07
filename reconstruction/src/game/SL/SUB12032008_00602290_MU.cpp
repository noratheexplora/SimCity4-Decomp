//@@block 00602290
#define PV_00602290(n) virtual void pv##n();
struct cIGZUnknown60_00602290 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct cIGZFramework60_00602290 {
    PV_00602290(0) PV_00602290(1) PV_00602290(2) PV_00602290(3) PV_00602290(4)
    virtual bool GetSystemService(unsigned long, unsigned long, void**);
};
cIGZFramework60_00602290* RZGetFramework();
struct cISC4App60_00602290 {
    PV_00602290(0) PV_00602290(1) PV_00602290(2) PV_00602290(3) PV_00602290(4) PV_00602290(5) PV_00602290(6) PV_00602290(7) PV_00602290(8) PV_00602290(9) PV_00602290(10) PV_00602290(11) PV_00602290(12) PV_00602290(13)
    PV_00602290(14) PV_00602290(15) PV_00602290(16) PV_00602290(17) PV_00602290(18) PV_00602290(19) PV_00602290(20) PV_00602290(21) PV_00602290(22) PV_00602290(23) PV_00602290(24) PV_00602290(25)
    PV_00602290(26) PV_00602290(27) PV_00602290(28) PV_00602290(29) PV_00602290(30) PV_00602290(31)
    virtual void* Get32();
    virtual void* Get33();
    PV_00602290(34) PV_00602290(35) PV_00602290(36) PV_00602290(37)
    virtual void* Get38();
    PV_00602290(39) PV_00602290(40)
    virtual void* Get41();
    virtual void* Get42();
    virtual void* Get43();
    virtual void* Get44();
    PV_00602290(45)
    virtual void* Get46();
    virtual void* Get47();
};
struct cIDB60_00602290 : cIGZUnknown60_00602290 { virtual void* GetTarget(); };
#define AUTOREF_00602290(N) struct Ref##N { cIGZUnknown60_00602290* p; Ref##N() : p(0) {} ~Ref##N(); }
AUTOREF_00602290(1); AUTOREF_00602290(2); AUTOREF_00602290(3); AUTOREF_00602290(4); AUTOREF_00602290(5); AUTOREF_00602290(6); AUTOREF_00602290(7); AUTOREF_00602290(8);
extern cISC4App60_00602290* g_pApp60_00602290;
extern void* g_pB60_00602290;
extern void* g_p1_60_00602290;
extern void* g_pA60_00602290;
extern void* g_pC60_00602290;
extern void* g_pD60_00602290;
extern void* g_pE60_00602290;
extern void* g_pF60_00602290;
extern void* g_pG60_00602290;
extern void* g_pH60_00602290;
extern void* g_pI60_00602290;
extern void* g_pJ60_00602290;
extern cIGZUnknown60_00602290* g_p2_60_00602290;
extern cIDB60_00602290* g_pDB60_00602290;
extern void* g_pDBTarget60_00602290;
extern cIGZUnknown60_00602290* g_p3_60_00602290;
extern cIGZUnknown60_00602290* g_p4_60_00602290;
extern cIGZUnknown60_00602290* g_p5_60_00602290;
extern cIGZUnknown60_00602290* g_p6_60_00602290;
extern cIGZUnknown60_00602290* g_p7_60_00602290;
extern cIGZUnknown60_00602290* g_p8_60_00602290;
#pragma code_seg(".text$00602290")
bool InitGlobalServices60_00602290()
{
    g_pB60_00602290 = g_pApp60_00602290->Get33();
    Ref1 r1;
    cIGZFramework60_00602290* fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0xeb903a32, 0xcb90253a, (void**)&r1);
    g_p1_60_00602290 = r1.p;
    g_pA60_00602290 = g_pApp60_00602290->Get44();
    g_pC60_00602290 = g_pApp60_00602290->Get41();
    g_pD60_00602290 = g_pApp60_00602290->Get38();
    g_pE60_00602290 = g_pApp60_00602290->Get42();
    g_pF60_00602290 = g_pApp60_00602290->Get43();
    g_pG60_00602290 = g_pApp60_00602290->Get46();
    g_pH60_00602290 = g_pApp60_00602290->Get47();
    Ref2 r2;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0xc416025c, 0x73283c, (void**)&r2);
    g_p2_60_00602290 = r2.p;
    if (r2.p && r2.p->QueryInterface(0xc47b747c, (void**)&g_pDB60_00602290))
        g_pDB60_00602290->Release();
    if (g_pDB60_00602290)
        g_pDBTarget60_00602290 = g_pDB60_00602290->GetTarget();
    Ref3 r3;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x56b906e, 0x656b8efc, (void**)&r3);
    if (r3.p)
        g_p3_60_00602290 = r3.p;
    g_pI60_00602290 = g_pApp60_00602290->Get32();
    Ref4 r4;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x8414a2c2, 0x6054a2fb, (void**)&r4);
    if (r4.p)
        g_p4_60_00602290 = r4.p;
    Ref5 r5;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x23cecba0, 0x106077d2, (void**)&r5);
    if (r5.p)
        g_p5_60_00602290 = r5.p;
    Ref6 r6;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x64063387, 0xc1085722, (void**)&r6);
    if (r6.p)
        g_p6_60_00602290 = r6.p;
    Ref7 r7;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&r7);
    if (r7.p)
        g_p7_60_00602290 = r7.p;
    Ref8 r8;
    fw = RZGetFramework();
    if (fw)
        fw->GetSystemService(0x1ac0e11a, 0xfac0e219, (void**)&r8);
    if (r8.p)
        g_p8_60_00602290 = r8.p;
    return true;
}
#pragma code_seg()
// submitted: wave20-a; model claude-opus-5-5
