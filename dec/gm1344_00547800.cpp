//@@block 00547800
extern int g1344_G_00b228e0;
struct g1344_S3_547 { int a, b, c; g1344_S3_547(int v) : a(v), b(v), c(v) {} };
struct g1344_B0_547 { virtual void b0(); };
struct g1344_B1_547 { virtual void b1(); };
struct g1344_B2_547 { virtual void b2(); };
struct g1344_B3_547 { virtual void b3(); int d[4]; };
struct g1344_B4_547 { virtual void b4(); int d[5]; };
struct g1344_B5_547 { virtual void b5(); };
struct g1344_Ped_547 : g1344_B0_547, g1344_B1_547, g1344_B2_547, g1344_B3_547, g1344_B4_547, g1344_B5_547 {
    char pad[0x270 - 0x3c];
    g1344_Ped_547(int a, g1344_S3_547 s);
};
struct g1344_Ref_547 { virtual void a(); virtual void AddRef(); };
struct g1344_RP_547 { g1344_Ref_547 *p; g1344_RP_547(g1344_Ref_547 *r) : p(r) { if (p) p->AddRef(); } };
struct g1344_RPol_547 : g1344_Ped_547 {
    g1344_RP_547 p;
    int f274;
    bool c278, c279, c27a;
    g1344_RPol_547(g1344_Ref_547 *r);
    void b0(); void b1(); void b2(); void b3(); void b4(); void b5();
};
#pragma code_seg(".text$00547800")
g1344_RPol_547::g1344_RPol_547(g1344_Ref_547 *r)
    : g1344_Ped_547(0, g1344_S3_547(0)), p(r), f274(g1344_G_00b228e0), c278(1), c279(0), c27a(0)
{
}
#pragma code_seg()
