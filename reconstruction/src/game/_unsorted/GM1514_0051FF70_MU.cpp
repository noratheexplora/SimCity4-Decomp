//@@block 0051FF70
void __cdecl Free_51FF70_0051FF70(void *);
struct R_51FF70_0051FF70 { virtual void v0_0051FF70(); virtual void v1_0051FF70(); virtual void Release(); };
struct AP_51FF70_0051FF70 { R_51FF70_0051FF70 *p; __forceinline ~AP_51FF70_0051FF70() { if (p) p->Release(); } };
struct HA_51FF70_0051FF70 { int h; void *b; void *e; void *cap; int n; void clear(); __forceinline ~HA_51FF70_0051FF70() { clear(); if (b) Free_51FF70_0051FF70(b); } };
struct HB_51FF70_0051FF70 { int h; void *b; void *e; void *cap; int n; void clear(); __forceinline ~HB_51FF70_0051FF70() { clear(); if (b) Free_51FF70_0051FF70(b); } };
struct LB_51FF70_0051FF70 { void *node; ~LB_51FF70_0051FF70(); };
struct D_51FF70_0051FF70 { int d[12]; ~D_51FF70_0051FF70(); };
struct B0_51FF70_0051FF70 { virtual void f0_0051FF70(); };
struct B1_51FF70_0051FF70 { virtual void f1(); };
struct B2_51FF70_0051FF70 { virtual void f2(); };
struct B3_51FF70_0051FF70 { virtual void f3_0051FF70(); };
struct O_51FF70_0051FF70 : B0_51FF70_0051FF70, B1_51FF70_0051FF70, B2_51FF70_0051FF70, B3_51FF70_0051FF70 {
    int x10, x14;
    AP_51FF70_0051FF70 r18;
    D_51FF70_0051FF70 d1c;
    HB_51FF70_0051FF70 b4c;
    HB_51FF70_0051FF70 b60;
    HA_51FF70_0051FF70 a74;
    LB_51FF70_0051FF70 c88;
    HB_51FF70_0051FF70 b8c;
    LB_51FF70_0051FF70 ca0;
    HA_51FF70_0051FF70 aa4;
    ~O_51FF70_0051FF70();
};
#pragma code_seg(".text$0051FF70")
O_51FF70_0051FF70::~O_51FF70_0051FF70()
{
}
#pragma code_seg()



