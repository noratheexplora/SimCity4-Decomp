struct G321I_00829F70 { virtual void d0_00829F70(); virtual void d1_00829F70(); virtual void Release(); };
struct G321S_00829F70 { virtual void d0_00829F70(); virtual void d1_00829F70(); virtual void d2_00829F70(); virtual void Reg(unsigned a, unsigned b, G321I_00829F70 **out); };
template <class T> struct AP_00829F70 { T c; AP_00829F70(T x) : c(x) {} };
struct HF_00829F70 {}; struct EQ_00829F70 {}; struct GK_00829F70 {};
struct VB_00829F70 { int *b, *e; AP_00829F70<int*> c; VB_00829F70() : b(0), e(0), c(0) {} };
struct HT_00829F70 { HF_00829F70 h; EQ_00829F70 q; GK_00829F70 k; VB_00829F70 bk_00829F70; AP_00829F70<unsigned> n; void Init(int n); HT_00829F70(int x) : bk_00829F70(), n(0) { Init(x); } };
struct G321Sub_00829F70 { HT_00829F70 ht_00829F70; G321Sub_00829F70() : ht_00829F70(100) {} };
G321S_00829F70 *__cdecl G321GetSvc_00829F70();
struct SZ_00829F70 { int w, h; SZ_00829F70(int a, int b) : w(a), h(b) {} };
struct M3_00829F70 { int a14_00829F70, a18_00829F70, a1c_00829F70; M3_00829F70() : a14_00829F70(0), a18_00829F70(0), a1c_00829F70(0) {} };
struct G321C_00829F70 { virtual void v0_00829F70_00829F70(); int a4_00829F70; SZ_00829F70 s; int a10_00829F70; M3_00829F70 n; G321Sub_00829F70 sub; char pad[0x43c - 0x34]; G321I_00829F70 *p43c; int p440; char p444; G321C_00829F70(); };
#pragma code_seg(".text$00829F70")
G321C_00829F70::G321C_00829F70() : a4_00829F70(0), s(0x100, 0x100), a10_00829F70(0)

{
    p43c = 0; p440 = 0; p444 = 0;
    G321S_00829F70 *s = G321GetSvc_00829F70();
    if (p43c) {
        G321I_00829F70 *o = p43c;
        p43c = 0;
        o->Release();
    }
    s->Reg(0x8CDA30B, 0xA8BC2A75, &p43c);
}
#pragma code_seg()
