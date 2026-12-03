#include <hash_set>
#include <new>
struct H616_00618440 { size_t operator()(unsigned long k) const { return k; } };
typedef std::hash_set<unsigned long, H616_00618440> HS616_00618440;
#include <vector>
struct Obj_00618440 { char pad[0x20]; std::vector<unsigned long> v1_00618440; std::vector<int> v2_00618440; HS616_00618440 s; long t; __forceinline Obj_00618440() {} };
struct Mgr_00618440 { virtual void v0_00618440(); virtual void v1_00618440(); virtual void v2_00618440(); virtual void v3(); virtual void v4(); virtual void v5_00618440(); virtual void v6_00618440(); virtual void v7_00618440(); virtual void v8_00618440(); virtual void v9_00618440(); virtual void v10_00618440(); virtual void v11_00618440(); virtual void v12_00618440(); virtual void v13_00618440(); virtual void v14_00618440(); virtual void v15_00618440(); virtual void v16_00618440(); virtual void v17_00618440(); virtual void v18_00618440(); virtual void v19_00618440(); virtual void v20_00618440(); virtual void v21_00618440(); virtual void v22_00618440(); virtual void v23_00618440(); virtual void v24_00618440(); virtual void v25_00618440(); virtual void v26_00618440(); virtual void v27_00618440(); virtual void v28_00618440(); virtual void v29_00618440(); virtual void v30_00618440(); virtual void v31_00618440(); virtual void v32_00618440(); virtual void v33_00618440(); virtual void v34_00618440(); virtual void v35_00618440(); virtual void v36_00618440(); virtual void v37_00618440(); virtual void v38_00618440(); virtual void v39_00618440(); virtual void v40_00618440(); virtual void v41_00618440(); virtual void v42_00618440(); virtual void v43_00618440(); virtual void v44_00618440(); virtual void v45_00618440(); virtual void v46_00618440(); virtual void v47_00618440(); virtual void v48_00618440(); virtual void v49_00618440(); virtual void v50_00618440(); virtual void v51_00618440(); virtual void v52_00618440(); virtual void v53_00618440(); virtual void v54_00618440(); virtual void v55_00618440(); virtual void v56_00618440(); virtual void v57_00618440(); virtual void v58_00618440(); virtual void v59_00618440(); virtual void v60_00618440(); virtual void v61_00618440(); virtual void v62_00618440(); virtual void v63_00618440(); virtual void v64_00618440(); virtual void v65_00618440(); virtual void v66_00618440(); virtual void v67_00618440(); virtual void v68_00618440(); virtual void v69(int, void*); };
void* __cdecl Alloc(int);
void __cdecl CB_006167A0_00618440();
extern char g_flagB45248_00618440;
extern Obj_00618440* g_objB45240_00618440;
extern Mgr_00618440* g_mgr_00618440;
#pragma code_seg(".text$00618440")
Obj_00618440* F00618440_00618440()
{
    if (!g_flagB45248_00618440)
    {
        g_flagB45248_00618440 = 1;
        void* m = Alloc(0x50);
        g_objB45240_00618440 = m ? new (m) Obj_00618440 : 0;
        g_mgr_00618440->v69((int)CB_006167A0_00618440, 0);
    }
    Obj_00618440* o = g_objB45240_00618440;
    g_objB45240_00618440 = 0;
    if (!o)
    {
        void* m = Alloc(0x50);
        o = m ? new (m) Obj_00618440 : 0;
    }
    return o;
}
#pragma code_seg()
