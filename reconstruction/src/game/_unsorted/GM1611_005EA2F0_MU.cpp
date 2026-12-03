//@@block 005EA2F0
#include <vector>
typedef unsigned int u32_005EA2F0;
void __cdecl G97F_Free_0090CF63_005EA2F0(void *p);
struct G97F_Str_005EA2F0 { virtual void d0_005EA2F0(); virtual void d1_005EA2F0(); virtual void d2_005EA2F0(); virtual void d3_005EA2F0(); virtual void d4_005EA2F0(); virtual void d5_005EA2F0(); virtual void d6_005EA2F0(); virtual void d7_005EA2F0(); virtual void d8_005EA2F0(); virtual void d9_005EA2F0(); virtual void d10_005EA2F0(); virtual void d11_005EA2F0(); virtual void d12_005EA2F0(); virtual void d13_005EA2F0(); virtual void d14_005EA2F0(); virtual void d15(); virtual void d16(); virtual void d17_005EA2F0(); virtual void d18_005EA2F0(); virtual void d19_005EA2F0(); virtual void d20_005EA2F0(); virtual void d21_005EA2F0(); virtual void d22_005EA2F0(); virtual void d23_005EA2F0(); virtual void d24_005EA2F0(); virtual void d25_005EA2F0(); virtual void d26_005EA2F0(); virtual void d27_005EA2F0();  virtual void V28_005EA2F0(int x); };
struct G97F_N456AB0_005EA2F0 { G97F_N456AB0_005EA2F0 *next; G97F_N456AB0_005EA2F0 *prev; G97F_Str_005EA2F0 data; };
struct G97F_00456AB0_005EA2F0 { void Erase(G97F_N456AB0_005EA2F0 **out, G97F_N456AB0_005EA2F0 *it); };
struct G97F_Vec_005EA2F0 { u32_005EA2F0 **start; u32_005EA2F0 **finish; u32_005EA2F0 **eos; void Ovf_005EA2F0(u32_005EA2F0 **pos, u32_005EA2F0 *const *a, u32_005EA2F0 *const *b, u32_005EA2F0 n, u32_005EA2F0 m); };
struct G97F_005EA2F0_005EA2F0 { char pad[0xc]; std::vector<u32_005EA2F0*> v; void Add(u32_005EA2F0 *g); };
struct G97F_Prop_005EA2F0 { u32_005EA2F0 pad; int v4; };
struct G97F_Tmp_005EA2F0 { G97F_Prop_005EA2F0 *p; int a, b; };
struct G97F_Obj0_005EA2F0 { virtual void d0_005EA2F0(); virtual void d1_005EA2F0(); virtual void d2_005EA2F0(); virtual void d3_005EA2F0(); virtual void d4_005EA2F0(); virtual void d5_005EA2F0();  virtual void *V6_005EA2F0(u32_005EA2F0 id, void *out, ...); };
typedef void *(__cdecl *G97F_Fn)(u32_005EA2F0, void *);
bool __cdecl G97F_5ff510_005EA2F0(void *a);
struct G97F_Obj_005EA2F0 { G97F_Obj0_005EA2F0 *vt; };
struct G97F_Notify_005EA2F0 { void F752af0_005EA2F0(u32_005EA2F0 x, u32_005EA2F0 z); };
struct G97F_007418F0_005EA2F0 { char p0[0x28]; u32_005EA2F0 w; u32_005EA2F0 h; char p1[0x38-0x30]; u32_005EA2F0 stride; char p2[0x6c-0x3c]; unsigned char *cells; char p3[0xe8-0x70]; G97F_Notify_005EA2F0 *n; unsigned char on;
  void Hide_005EA2F0(u32_005EA2F0 x, u32_005EA2F0 z, bool hide); };
#pragma code_seg(".text$005EA2F0")
void G97F_005EA2F0_005EA2F0::Add(u32_005EA2F0 *g)
{
    if (g) {
        v.push_back(g);
    }
}
#pragma code_seg()



