//@@block 004E6D20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Key4E_004E6D20 { unsigned t; unsigned g; int i; Key4E_004E6D20(unsigned tt, unsigned gg, int ii) : t(tt), g(gg), i(ii) {} };
extern void* g_vt_a80810_004E6D20[];
void* __cdecl op_new_90cf54_004E6D20(unsigned n);
void __cdecl op_del_90cf63_004E6D20(void* p);
struct RZS4E_004E6D20 {
    void* vt; char* b; char* e; char* c; int rc;
    __forceinline RZS4E_004E6D20() { b = 0; e = 0; c = 0; char* p = (char*)op_new_90cf54_004E6D20(8); b = p; e = p; c = p + 8; *p = 0; vt = g_vt_a80810_004E6D20; rc = 0; }
    __forceinline ~RZS4E_004E6D20() { vt = g_vt_a80810_004E6D20; if (b) op_del_90cf63_004E6D20(b); }
    void __stdcall Sprintf(const char* fmt, ...);
};
struct C4E_004E6D20 { V4 V4 V4 V1 V1 V4 V1 virtual bool Load(Key4E_004E6D20* k); char pad[0x1d0]; unsigned* fb; unsigned* fe; void LoadFreshnessScore(); };
#pragma code_seg(".text$004E6D20")
void C4E_004E6D20::LoadFreshnessScore()
{
    int n = (unsigned)(fe - fb) / 2;
    for (int i = 0; i < n; ++i)
    {
        Key4E_004E6D20 k(0x2026960b, fb[i * 2], fb[i * 2 + 1]);
        if (!Load(&k))
        {
            RZS4E_004E6D20 s;
            s.Sprintf("Error : cSC4AudioAmbienceLayer::_LoadFreshnessScore : Failed to load freshness score %08x:%08x:%08x\n", k.t, k.g, k.i);
        }
    }
}
#pragma code_seg()
