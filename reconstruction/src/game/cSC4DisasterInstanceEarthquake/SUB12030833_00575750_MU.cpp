//@@block 00575750
struct cGZPersistResourceKey { unsigned type, group, instance; cGZPersistResourceKey(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {} };
struct cISCPropertyHolder_00575750 { virtual void s0_00575750(); virtual void s1(); virtual void s2(); virtual void s3_00575750(); virtual void s4_00575750(); virtual void s5_00575750(); virtual void s6_00575750(); virtual void s7_00575750(); virtual void s8_00575750(); virtual void *GetProperty(unsigned id); };
struct cIGZPersistResource_00575750 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); virtual void s3_00575750(); virtual void s4_00575750(); virtual void s5_00575750(); virtual void s6_00575750(); virtual cISCPropertyHolder_00575750 *GetPropertyHolder(); };
struct cIGZPersistResourceManager_00575750 { virtual void s0_00575750(); virtual void s1(); virtual void s2(); virtual bool GetResource(const cGZPersistResourceKey &key, unsigned iid, void **out, int a, int b); };
extern cIGZPersistResourceManager_00575750 *g_ResMgr_00575750;
struct PropRef_00575750 { char Set(void *p); char pad[0x10]; };
extern PropRef_00575750 g_Prop0, g_Prop1, g_Prop2, g_Prop3_00575750;
extern float g_f19c, g_f1a0, g_angle, g_f1a4, g_f1ac_00575750;
extern __int64 g_i1a8_00575750;
bool __cdecl GetPropertyValue_00575750(cISCPropertyHolder_00575750 *, unsigned, float *);
bool __cdecl GetPropertyValue_00575750(cISCPropertyHolder_00575750 *, unsigned, __int64 *);
#pragma code_seg(".text$00575750")
void FUN_00575750_00575750()
{
    cIGZPersistResource_00575750 *res;
    if (g_ResMgr_00575750->GetResource(cGZPersistResourceKey(0x6534284a, 0x29b6c670, 2), 0xa52160f5, (void **)&res, 0, 0))
    {
        cISCPropertyHolder_00575750 *p = res->GetPropertyHolder();
        g_Prop0.Set(p->GetProperty(0x4a08c500));
        g_Prop1.Set(p->GetProperty(0x4a08c501));
        g_Prop2.Set(p->GetProperty(0x4a08c502));
        g_Prop3_00575750.Set(p->GetProperty(0x4a08c503));
        GetPropertyValue_00575750(p, 0x4a08c504, &g_f19c);
        GetPropertyValue_00575750(p, 0x4a08c505, &g_f1a0);
        GetPropertyValue_00575750(p, 0x4a08c506, &g_angle);
        g_angle *= (3.14159265f / 180.0);
        GetPropertyValue_00575750(p, 0x4a08c507, &g_f1a4);
        g_f1a4 *= 1e-06f;
        GetPropertyValue_00575750(p, 0x4a08c508, &g_i1a8_00575750);
        GetPropertyValue_00575750(p, 0x4a08c509, &g_f1ac_00575750);
        res->Release();
    }
}
// submitted: wave17-d; model claude-opus-5-5
