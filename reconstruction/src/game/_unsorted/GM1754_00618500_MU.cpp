#include <hash_set>
#include <new>
struct H616_00618500 { size_t operator()(unsigned long k) const { return k; } };
typedef std::hash_set<unsigned long, H616_00618500> HS616_00618500;
#include <vector>
struct Obj_00618500 { char pad[0x20]; std::vector<unsigned long> v1_00618500; std::vector<int> v2_00618500; HS616_00618500 s; long t; __forceinline Obj_00618500() {} };
struct Mgr_00618500 { virtual void v0_00618500(); virtual void v1_00618500(); virtual void v2_00618500(); virtual void v3(); virtual void v4(); virtual void v5_00618500(); virtual void v6_00618500(); virtual void v7_00618500(); virtual void v8_00618500(); virtual void v9_00618500(); virtual void v10_00618500(); virtual void v11_00618500(); virtual void v12_00618500(); virtual void v13_00618500(); virtual void v14_00618500(); virtual void v15_00618500(); virtual void v16_00618500(); virtual void v17_00618500(); virtual void v18_00618500(); virtual void v19_00618500(); virtual void v20_00618500(); virtual void v21_00618500(); virtual void v22_00618500(); virtual void v23_00618500(); virtual void v24_00618500(); virtual void v25_00618500(); virtual void v26_00618500(); virtual void v27_00618500(); virtual void v28_00618500(); virtual void v29_00618500(); virtual void v30_00618500(); virtual void v31_00618500(); virtual void v32_00618500(); virtual void v33_00618500(); virtual void v34_00618500(); virtual void v35_00618500(); virtual void v36_00618500(); virtual void v37_00618500(); virtual void v38_00618500(); virtual void v39_00618500(); virtual void v40_00618500(); virtual void v41_00618500(); virtual void v42_00618500(); virtual void v43_00618500(); virtual void v44_00618500(); virtual void v45_00618500(); virtual void v46_00618500(); virtual void v47_00618500(); virtual void v48_00618500(); virtual void v49_00618500(); virtual void v50_00618500(); virtual void v51_00618500(); virtual void v52_00618500(); virtual void v53_00618500(); virtual void v54_00618500(); virtual void v55_00618500(); virtual void v56_00618500(); virtual void v57_00618500(); virtual void v58_00618500(); virtual void v59_00618500(); virtual void v60_00618500(); virtual void v61_00618500(); virtual void v62_00618500(); virtual void v63_00618500(); virtual void v64_00618500(); virtual void v65_00618500(); virtual void v66_00618500(); virtual void v67_00618500(); virtual void v68_00618500(); virtual void v69(int, void*); };
void* __cdecl Alloc(int);
void __cdecl CB_006167D0_00618500();
extern char g_flagB45249_00618500;
extern Obj_00618500* g_objB45244_00618500;
extern Mgr_00618500* g_mgr_00618500;
#pragma code_seg(".text$00618500")
Obj_00618500* F00618500_00618500()
{
    if (!g_flagB45249_00618500)
    {
        g_flagB45249_00618500 = 1;
        void* m = Alloc(0x50);
        g_objB45244_00618500 = m ? new (m) Obj_00618500 : 0;
        g_mgr_00618500->v69((int)CB_006167D0_00618500, 0);
    }
    Obj_00618500* o = g_objB45244_00618500;
    g_objB45244_00618500 = 0;
    if (!o)
    {
        void* m = Alloc(0x50);
        o = m ? new (m) Obj_00618500 : 0;
    }
    return o;
}
#pragma code_seg()
