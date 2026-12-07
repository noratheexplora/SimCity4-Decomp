typedef unsigned int u32_006DCEE0;
struct cIGZFrameworkSrv_006DCEE0 { virtual void s0_006DCEE0(); virtual void s1(); virtual void s2(); virtual void s3_006DCEE0(); virtual void s4_006DCEE0();
    virtual int GetSystemService(u32_006DCEE0 clsid, u32_006DCEE0 iid, void *out); };
struct cIMemPool_006DCEE0 { virtual void s0_006DCEE0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct cMemPoolHold_006DCEE0 { cIMemPool_006DCEE0 *p; unsigned char Release_00411870(); };
cIGZFrameworkSrv_006DCEE0 *__cdecl RZGetFramework_8793EC_006DCEE0();
extern cIMemPool_006DCEE0 *g_B207DC_006DCEE0;

__forceinline cIMemPool_006DCEE0 *PoolSvc_006DCEE0()
{
    if (g_B207DC_006DCEE0 == 0) {
        cMemPoolHold_006DCEE0 h;
        h.p = g_B207DC_006DCEE0;
        cIGZFrameworkSrv_006DCEE0 *fw = RZGetFramework_8793EC_006DCEE0();
        if (fw)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &h);
        g_B207DC_006DCEE0 = h.p;
        h.Release_00411870();
    }
    return g_B207DC_006DCEE0;
}

struct cISC4Occupant_006DCEE0 { virtual void f0_006DCEE0(); virtual void f1(); virtual void f2(); virtual void f3_006DCEE0(); virtual void f4_006DCEE0(); virtual void f5_006DCEE0();
    virtual void GetCellPos(int *x, int *y); virtual void f7(); virtual void f8_006DCEE0(); virtual void f9_006DCEE0(); virtual void f10(); virtual void f11_006DCEE0();
    virtual void SetHighlight(int v); };
struct OccNode_006DCEE0 { OccNode_006DCEE0 *next, *prev; cISC4Occupant_006DCEE0 *obj; };
struct OccList_006DCEE0
{
    OccNode_006DCEE0 *h;
    __forceinline OccList_006DCEE0()
    {
        h = 0;
        OccNode_006DCEE0 *n = (OccNode_006DCEE0 *)PoolSvc_006DCEE0()->Alloc(0xc);
        n->next = n;
        n->prev = n;
        h = n;
    }
    __forceinline ~OccList_006DCEE0()
    {
        clear();
        OccNode_006DCEE0 *n = h;
        PoolSvc_006DCEE0()->Free(n);
    }
    void clear();
};

char __cdecl Hit_00603DD0_006DCEE0(int a, int b, int x, int y);
struct SzI_006DCEE0 { virtual void a0_006DCEE0(); virtual void a1_006DCEE0(); virtual void a2(); virtual void a3_006DCEE0(); virtual void a4_006DCEE0(); virtual void a5_006DCEE0(); virtual void a6_006DCEE0(); virtual void a7_006DCEE0(); virtual void a8(); virtual void a9_006DCEE0();
 virtual void a10_006DCEE0(); virtual void a11_006DCEE0(); virtual void a12_006DCEE0(); virtual void a13_006DCEE0(); virtual void a14_006DCEE0(); virtual void a15_006DCEE0(); virtual void a16_006DCEE0(); virtual void a17_006DCEE0(); virtual void a18_006DCEE0(); virtual void a19_006DCEE0();
 virtual void a20_006DCEE0(); virtual void a21_006DCEE0(); virtual void a22_006DCEE0(); virtual void a23_006DCEE0(); virtual void a24_006DCEE0(); virtual void a25_006DCEE0(); virtual void a26_006DCEE0(); virtual void a27_006DCEE0(); virtual void a28_006DCEE0(); virtual void a29_006DCEE0();
 virtual void a30_006DCEE0(); virtual void a31_006DCEE0(); virtual void a32_006DCEE0(); virtual void a33_006DCEE0(); virtual void a34_006DCEE0(); virtual void a35_006DCEE0(); virtual void a36_006DCEE0(); virtual void a37_006DCEE0(); virtual void a38_006DCEE0(); virtual void a39_006DCEE0();
 virtual void a40_006DCEE0(); virtual void a41_006DCEE0(); virtual void a42_006DCEE0(); virtual void a43_006DCEE0(); virtual void a44_006DCEE0(); virtual void a45_006DCEE0(); virtual void a46_006DCEE0(); virtual void a47_006DCEE0(); virtual void a48_006DCEE0(); virtual void a49_006DCEE0();
 virtual void a50_006DCEE0(); virtual void a51_006DCEE0(); virtual void a52_006DCEE0(); virtual void a53_006DCEE0(); virtual void a54_006DCEE0(); virtual void a55_006DCEE0(); virtual void a56_006DCEE0(); virtual void a57_006DCEE0(); virtual void a58_006DCEE0(); virtual void a59_006DCEE0();
 virtual void a60_006DCEE0(); virtual void a61_006DCEE0(); virtual void a62_006DCEE0(); virtual void a63_006DCEE0(); virtual void a64_006DCEE0(); virtual void a65_006DCEE0(); virtual void a66_006DCEE0(); virtual void a67_006DCEE0(); virtual void a68_006DCEE0(); virtual void a69_006DCEE0();
 virtual void a70_006DCEE0(); virtual void a71_006DCEE0(); virtual void a72_006DCEE0(); virtual void a73_006DCEE0(); virtual void a74_006DCEE0(); virtual void a75_006DCEE0(); virtual void a76_006DCEE0(); virtual void a77_006DCEE0(); virtual void a78_006DCEE0(); virtual void a79_006DCEE0();
 virtual void a80_006DCEE0(); virtual void a81_006DCEE0(); virtual void a82_006DCEE0(); virtual void a83_006DCEE0(); virtual void a84_006DCEE0(); virtual void a85_006DCEE0(); virtual void a86_006DCEE0(); virtual void a87_006DCEE0(); virtual void a88_006DCEE0(); virtual void a89_006DCEE0();
 virtual void a90_006DCEE0(); virtual void a91_006DCEE0(); virtual void a92_006DCEE0();
 virtual int W(); virtual int H(); };
struct Qy_006DCEE0 { virtual void q0_006DCEE0(); virtual void q1_006DCEE0(); virtual void q2_006DCEE0(); virtual void q3_006DCEE0(); virtual void q4_006DCEE0(); virtual void q5_006DCEE0(); virtual void q6_006DCEE0(); virtual void q7_006DCEE0(); virtual void q8_006DCEE0(); virtual void q9_006DCEE0();
 virtual void q10_006DCEE0(); virtual void q11_006DCEE0(); virtual void q12_006DCEE0(); virtual void q13_006DCEE0(); virtual void q14_006DCEE0(); virtual void q15_006DCEE0(); virtual void q16_006DCEE0(); virtual void q17_006DCEE0();
 virtual void Query(int k, int a, OccList_006DCEE0 *l); };
struct Me_006DCEE0 { char pad0[0x18]; SzI_006DCEE0 *sz; char pad1[0x28-0x1c]; Qy_006DCEE0 *q; char pad2[0x94-0x2c]; int a94; int a98;
  char Run_006DCEE0(int a, char b); };

#pragma code_seg(".text$006DCEE0")
char Me_006DCEE0::Run_006DCEE0(int a, char b)
{
    sz->W();
    sz->H();
    OccList_006DCEE0 l;
    q->Query(5, a, &l);
    for (OccNode_006DCEE0 *n = l.h->next; n != l.h; n = n->next) {
        int x, y;
        cISC4Occupant_006DCEE0 *o = n->obj;
        if (o) {
            int maxX = sz->W() - 1;
            int maxY = sz->H() - 1;
            o->GetCellPos(&x, &y);
            if (x < 0)
                x = 0;
            if (y < 0)
                y = 0;
            if (x > maxX)
                x = maxX;
            if (y > maxY)
                y = maxY;
        }
        if (Hit_00603DD0_006DCEE0(a94, a98, x, y)) {
            if (b)
                n->obj->SetHighlight(1);
            return 1;
        }
    }
    return 0;
}
#pragma code_seg()

// submitted: wave15-a; model claude-opus-5-5
