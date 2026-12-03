//@@block 0048A9A0
#include <hash_map>
#include <hash_set>
struct HA_A9A0_0048A9A0 { unsigned operator()(unsigned long k) const { return k; } };
struct HB_A9A0_0048A9A0 { unsigned operator()(unsigned long k) const { return k; } };
struct Auto_A9A0_0048A9A0 { virtual void v0_0048A9A0(); virtual void v1_0048A9A0(); virtual void v2_0048A9A0(); virtual unsigned long GetID(); };
struct Flt_A9A0_0048A9A0 { virtual void v0_0048A9A0(); virtual void v1_0048A9A0(); virtual void v2_0048A9A0(); virtual bool Test(Auto_A9A0_0048A9A0 *a); };
typedef std::hash_map<unsigned long, Auto_A9A0_0048A9A0 *, HA_A9A0_0048A9A0> M_A9A0_0048A9A0;
typedef std::hash_set<unsigned long, HB_A9A0_0048A9A0> S_A9A0_0048A9A0;
extern M_A9A0_0048A9A0 g_autos_A9A0_0048A9A0;
#pragma code_seg(".text$0048A9A0")
int __stdcall Collect_A9A0_0048A9A0(S_A9A0_0048A9A0 *out, Flt_A9A0_0048A9A0 *flt)
{
    int cnt = 0;
    for (M_A9A0_0048A9A0::iterator it = g_autos_A9A0_0048A9A0.begin(); it != g_autos_A9A0_0048A9A0.end(); ++it)
    {
        Auto_A9A0_0048A9A0 *a = (*it).second;
        if (!flt || flt->Test(a))
        {
            out->insert(a->GetID());
            cnt++;
        }
    }
    return cnt;
}
#pragma code_seg()

