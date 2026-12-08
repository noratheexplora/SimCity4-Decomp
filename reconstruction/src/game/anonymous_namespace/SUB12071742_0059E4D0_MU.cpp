#include <string>
#include <vector>
struct K_0059E4D0_0059E4D0 { int a, b, c; K_0059E4D0_0059E4D0() {} K_0059E4D0_0059E4D0(const K_0059E4D0_0059E4D0& o) : a(o.a), b(o.b), c(o.c) {} };
struct Sink_0059E4D0_0059E4D0 { virtual void a0_0059E4D0(); virtual void a1_0059E4D0(); virtual void a2(); virtual void a3_0059E4D0(); virtual void a4_0059E4D0(); virtual void a5_0059E4D0(); virtual void a6_0059E4D0(); virtual void a7_0059E4D0(); virtual void a8(); virtual void a9_0059E4D0(); virtual void a10_0059E4D0(); virtual void a11_0059E4D0(); virtual void a12_0059E4D0(); virtual void a13_0059E4D0(); virtual void a14_0059E4D0();
    virtual void Set(const char *, std::vector<K_0059E4D0_0059E4D0> *); };
struct Nm_0059E4D0_0059E4D0 { int a; std::string s; int b; Nm_0059E4D0_0059E4D0(const char* p) : s(p) {} Nm_0059E4D0_0059E4D0& operator=(const Nm_0059E4D0_0059E4D0& o) { s = o.s; return *this; } };
struct cLightEffectCommand_0059E4D0 {
    char pad0[0x90]; Sink_0059E4D0_0059E4D0* m90; char pad94[0x400 - 0x94]; Nm_0059E4D0_0059E4D0 name;
    std::vector<K_0059E4D0_0059E4D0> keys; std::vector<float> vals;
};
extern K_0059E4D0_0059E4D0 g_key_b0a518_0059E4D0;
#pragma code_seg(".text$0059E4D0")
void __stdcall LightEffectEndBlock_0059E4D0(cLightEffectCommand_0059E4D0* c)
{
    if (c->vals.empty()) c->vals.push_back(1.0f);
    if (c->keys.empty()) c->keys.push_back(g_key_b0a518_0059E4D0);
    Sink_0059E4D0_0059E4D0* k = c->m90;
    if (k) k->Set(c->name.s.c_str(), &c->keys);
    c->name = Nm_0059E4D0_0059E4D0("");
}
#pragma code_seg()
// submitted: f2-a; model claude-fable-5-2
